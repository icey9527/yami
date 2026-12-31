#!/usr/bin/env python3
"""GswSys SCW 3.0.0.3 disassembler / assembler (.scw <-> .asm)."""

from __future__ import annotations

import re
import struct
import sys
from pathlib import Path

SCW_MAGIC = b"SCW for GswSys"
SCW_VERSION = 0x03000003
SCW_HEADER_SIZE = 0xC8
COMP_FLAG = 0xFFFFFFFF

OP_NAME: dict[int, str] = {
    2: "END",
    75: "ONKEY",
    76: "CLR_FLAG",
    77: "TIMER_RST",
    78: "WAIT",
    82: "SKIP_SET",
    83: "BTN_EN",
    85: "AUTO_SET",
    87: "TITLE_RET",
    88: "WAIT_ALT",
    89: "PAUSE",
    91: "FILL",
    96: "SET",
    103: "MSG",
    118: "BG",
    119: "SPRITE",
    120: "MASK",
    126: "EFFECT",
    128: "BG_FADE",
    129: "EFFECT2",
    131: "CHARA",
    132: "WIN_HIDE",
    137: "JUMP_SCR",
    138: "CALL_SCR",
    139: "RET_SCR",
    140: "GOTO",
    141: "GOTO_IF",
    143: "GOSUB",
    144: "RETSUB",
    146: "SEL_START",
    147: "SEL_END",
    148: "SEL_ITEM",
    151: "WIN_CLR",
    152: "IF",
    153: "ELSE",
    154: "ELIF",
    155: "ENDIF",
    156: "BGM_STOP",
    157: "BGM_PLAY",
    158: "SE_STOP",
    159: "SE_WAIT",
    160: "SE_PLAY",
    169: "BGM_FADE",
    171: "SE_FADE",
    172: "MENU_INIT",
    173: "MENU_FREE",
    174: "MENU_RUN",
    175: "MENU_BG",
    177: "MENU_BTN",
    186: "MOVIE",
    208: "TITLE_A",
    210: "TITLE_B",
    212: "BOOK_SEL",
    244: "ANIM",
    245: "THUMB",
}
NAME_OP: dict[str, int] = {v: k for k, v in OP_NAME.items()}

BIN_OP = {
    0x1D: "+", 0x1E: "-", 0x1F: "*", 0x20: "/",
    0x21: "|", 0x22: "&", 0x23: "^", 0x33: "%",
    0x3C: ">>", 0x3D: "<<",
}
BIN_OP_REV = {v: k for k, v in BIN_OP.items()}

CMP_OP = {
    0x34: "<=", 0x35: "<", 0x36: ">=",
    0x37: ">", 0x38: "!=", 0x39: "==",
}
CMP_OP_REV = {v: k for k, v in CMP_OP.items()}

ASSIGN_OP = {
    0x2F: "=", 0x3E: "+=", 0x3F: "-=", 0x40: "*=",
    0x41: "/=", 0x42: ">>=", 0x43: "<<=", 0x44: "&=",
    0x45: "|=", 0x46: "^=",
}
ASSIGN_OP_REV = {v: k for k, v in ASSIGN_OP.items()}

LOGIC_OP = {0x47: "&&", 0x48: "||"}
LOGIC_OP_REV = {v: k for k, v in LOGIC_OP.items()}

VAR_PREFIX = {4: "V", 8: "G", 16: "S"}
VAR_KIND = {v: k for k, v in VAR_PREFIX.items()}


# --- Crypto / LZSS ---

def xor_bytes(data: bytes) -> bytes:
    return bytes(b ^ (i & 0xFF) for i, b in enumerate(data))


def lzss_decompress(data: bytes, expected: int = -1) -> bytes:
    out = bytearray()
    win = bytearray(0x1000)
    wp, pos, flags = 0xFEE, 0, 0
    n = len(data)
    while pos < n:
        flags >>= 1
        if not (flags & 0x100):
            flags = 0xFF00 | data[pos]
            pos += 1
        if flags & 1:
            if pos >= n:
                break
            b = data[pos]
            pos += 1
            out.append(b)
            win[wp] = b
            wp = (wp + 1) & 0xFFF
        else:
            if pos + 1 >= n:
                break
            b1, b2 = data[pos], data[pos + 1]
            pos += 2
            off = b1 | ((b2 & 0xF0) << 4)
            ln = (b2 & 0x0F) + 3
            for k in range(ln):
                b = win[(off + k) & 0xFFF]
                out.append(b)
                win[wp] = b
                wp = (wp + 1) & 0xFFF
    return bytes(out if expected < 0 else out[:expected])


def lzss_compress_raw(data: bytes) -> bytes:
    """Fast literal-only LZSS stream (always valid for GswSys)."""
    out = bytearray()
    n = len(data)
    for i in range(0, n, 8):
        chunk = data[i:i + 8]
        out.append((1 << len(chunk)) - 1)
        out.extend(chunk)
    return bytes(out)


def lzss_compress(data: bytes) -> bytes:
    """Hash-chain LZSS (window=0x1000, init=0xFEE, match=3..18)."""
    if not data:
        return b""
    n = len(data)
    hmask = 0x7FFF
    head = [-1] * (hmask + 1)
    prev = [-1] * n
    out = bytearray()
    blk = bytearray(17)
    bp, mask, cur = 1, 1, 0

    def insert(i: int) -> None:
        if i + 2 < n:
            h = (((data[i] << 5) ^ (data[i + 1] << 2) ^ data[i + 2]) * 2654435761 >> 17) & hmask
            prev[i] = head[h]
            head[h] = i

    while cur < n:
        max_len = min(18, n - cur)
        best_len = best_off = 0
        if max_len >= 3:
            h = (((data[cur] << 5) ^ (data[cur + 1] << 2) ^ data[cur + 2]) * 2654435761 >> 17) & hmask
            cand = head[h]
            min_pos = max(0, cur - 4095)
            steps = 0
            while cand >= min_pos and steps < 64:
                if data[cand + best_len] == data[cur + best_len]:
                    ln = 0
                    while ln < max_len and data[cand + ln] == data[cur + ln]:
                        ln += 1
                    if ln > best_len:
                        best_len = ln
                        best_off = (0xFEE + cand) & 0xFFF
                        if ln == max_len:
                            break
                cand = prev[cand]
                steps += 1
            if best_len < 3 and cur < 0x800:
                z = 0
                while z < max_len and data[cur + z] == 0:
                    z += 1
                if z >= 3:
                    best_len, best_off = z, 0x800

        if best_len >= 3:
            blk[bp] = best_off & 0xFF
            blk[bp + 1] = ((best_off >> 8) & 0x0F) << 4 | ((best_len - 3) & 0x0F)
            bp += 2
            for k in range(best_len):
                insert(cur + k)
            cur += best_len
        else:
            blk[0] |= mask
            blk[bp] = data[cur]
            bp += 1
            insert(cur)
            cur += 1

        mask <<= 1
        if mask == 0x100:
            out.extend(blk[:bp])
            blk[0] = 0
            bp, mask = 1, 1

    if bp > 1:
        out.extend(blk[:bp])
    return bytes(out)


# --- String escaping ---

def esc_str(s: str) -> str:
    out = s.replace("\\", "\\\\").replace('"', '\\"').replace("\r", "\\r").replace("\n", "\\n").replace("\t", "\\t")
    return f'"{out}"'


def unesc_str(s: str) -> str:
    res: list[str] = []
    i = 0
    n = len(s)
    mp = {"n": "\n", "r": "\r", "t": "\t", '"': '"', "\\": "\\"}
    while i < n:
        c = s[i]
        if c == "\\" and i + 1 < n and s[i + 1] in mp:
            res.append(mp[s[i + 1]])
            i += 2
        else:
            res.append(c)
            i += 1
    return "".join(res)


# --- Expression AST ---

def unpack_node(buf: bytes, off: int) -> tuple:
    return struct.unpack_from("<HHiIIIIII", buf, off)


def pack_node(k: int, sk: int, val: int, op: int, z1: int = 0, sub: int = 0, z3: int = 0) -> bytes:
    return struct.pack("<HHiIIIIII", k, sk, val, op, z1, 0, sub, z3, 0)


def fmt_expr_nodes(nodes: list[tuple], strs: list[str]) -> tuple[str, int]:
    """Decode flat SCW node list into readable expression + top comparison op (if any)."""
    i = 0
    n = len(nodes)
    parts: list[tuple[str, int]] = []
    while i < n:
        node_idx = i
        k, sk, val, op, z1, z2, sub, z3, z4 = nodes[i]
        i += 1
        if k == 1:
            txt = f"-{val}" if (node_idx == 0 and op == 0x1E) else str(val)
        elif k == 2:
            txt = esc_str(strs[val]) if 0 <= val < len(strs) else f'str#{val}'
        elif k == 32:
            txt = f"@{strs[val]}" if 0 <= val < len(strs) else f"@{val}"
        elif k in VAR_PREFIX:
            p = VAR_PREFIX[k]
            if sk == 1:
                txt = f"{p}[{val}]"
            elif sk == 32:
                txt = f"{p}[@{strs[val]}]"
            else:
                inner, _ = fmt_expr_nodes(nodes[i:i + sub], strs)
                i += sub
                txt = f"{p}[{inner}]"
        else:
            txt = f"<raw:{k}:{sk}:{val}:{op:#x}:{z1}:{sub}:{z3}>"
        parts.append((txt, op))

    out = parts[0][0]
    cmp_op = 0
    for idx, (txt, op) in enumerate(parts):
        if idx == 0:
            if op in CMP_OP:
                cmp_op = op
            continue
        sym = BIN_OP.get(op)
        if sym is None:
            sym = f"?{op:#x}?"
        out += f" {sym} {txt}"
    return out, cmp_op


def split_top_level(s: str, sep: str) -> list[str]:
    out: list[str] = []
    cur: list[str] = []
    depth = 0
    inq = False
    i = 0
    while i < len(s):
        c = s[i]
        if inq:
            cur.append(c)
            if c == "\\" and i + 1 < len(s):
                cur.append(s[i + 1])
                i += 2
                continue
            if c == '"':
                inq = False
        else:
            if c == '"':
                inq = True
                cur.append(c)
            elif c == "[":
                depth += 1
                cur.append(c)
            elif c == "]":
                depth -= 1
                cur.append(c)
            elif depth == 0 and s.startswith(sep, i):
                out.append("".join(cur).strip())
                cur.clear()
                i += len(sep)
                continue
            else:
                cur.append(c)
        i += 1
    tail = "".join(cur).strip()
    if tail or out:
        out.append(tail)
    return out


_TOKEN_RE = re.compile(
    r'\s*(?:'
    r'(?P<str>"(?:\\.|[^"\\])*")'
    r'|(?P<lbl>@[A-Za-z0-9_.\-$]+)'
    r'|(?P<var>[VGS])\[(?P<idx>(?:[^\[\]]|\[[^\[\]]*\])+)\]'
    r'|(?P<num>-?\d+)'
    r'|(?P<op>>>|<<|[+\-*/|&^%])'
    r')'
)


def parse_expr(s: str, add_str, op_override: int | None = None, base_z1: int = 0) -> list[bytes]:
    s = s.strip()
    pos = 0
    nodes: list[bytes] = []
    pending_op: int | None = None
    term_idx = base_z1

    while pos < len(s):
        m = _TOKEN_RE.match(s, pos)
        if not m:
            raise ValueError(f"Bad expression token at {s[pos:]!r} in {s!r}")
        pos = m.end()

        if m.group("op"):
            pending_op = BIN_OP_REV[m.group("op")]
            continue

        op_val = pending_op if pending_op is not None else (op_override if op_override is not None else 0x1D)
        pending_op = None

        if m.group("str"):
            val = add_str(unesc_str(m.group("str")[1:-1]))
            nodes.append(pack_node(2, 2, val, op_val, term_idx))
        elif m.group("lbl"):
            val = add_str(m.group("lbl")[1:])
            nodes.append(pack_node(32, 32, val, op_val, term_idx))
        elif m.group("var"):
            vk = VAR_KIND[m.group("var")]
            idx_s = m.group("idx").strip()
            if re.fullmatch(r"-?\d+", idx_s):
                nodes.append(pack_node(vk, 1, int(idx_s), op_val, term_idx, sub=1, z3=1))
            elif idx_s.startswith("@"):
                val = add_str(idx_s[1:])
                nodes.append(pack_node(vk, 32, val, op_val, term_idx, sub=1, z3=1))
            else:
                sub_nodes = parse_expr(idx_s, add_str, base_z1=term_idx + 1)
                sk = 4 if idx_s.startswith("V[") else (8 if idx_s.startswith("G[") else 16)
                nodes.append(pack_node(vk, sk, 0, op_val, term_idx, sub=len(sub_nodes), z3=1))
                # Nested index nodes carry outer sub span in `sub` field.
                for j, nb in enumerate(sub_nodes):
                    k2, sk2, v2, o2, z12, _, _, z32, _ = struct.unpack("<HHiIIIIII", nb)
                    nodes.append(pack_node(k2, sk2, v2, o2, z12, sub=len(sub_nodes) + 1, z3=z32))
        elif m.group("num"):
            nv = int(m.group("num"))
            if nv < 0 and term_idx == base_z1 and op_override is None:
                nodes.append(pack_node(1, 1, -nv, 0x1E, term_idx))
            else:
                nodes.append(pack_node(1, 1, nv, op_val, term_idx))

        term_idx += 1

    return nodes


def pack_arg(s: str, add_str) -> bytes:
    s = s.strip()
    if s == "_":
        return struct.pack("<I", 0xFFFFFFFF)
    if s == "0n":
        return struct.pack("<I", 0)
    nodes = parse_expr(s, add_str)
    return struct.pack("<I", len(nodes)) + b"".join(nodes)


# --- Disassemble (.scw -> .asm) ---

def read_scw(path: Path, enc: str = "cp932"):
    data = path.read_bytes()
    if data[:14] != SCW_MAGIC:
        raise ValueError(f"Not a SCW file: {path}")
    comp_flag = struct.unpack_from("<I", data, 0x14)[0]
    comp_sz, raw_sz = struct.unpack_from("<II", data, 0x18)
    _, _, t1c, t2c, t3c, opc_sz, s1_sz, s2_sz = struct.unpack_from("<8I", data, 0x20)
    desc = data[0x88:0xC8].split(b"\x00", 1)[0].decode(enc, errors="replace")

    payload = data[SCW_HEADER_SIZE:]
    raw = lzss_decompress(xor_bytes(payload[:comp_sz]), raw_sz) if comp_flag == COMP_FLAG else payload[:raw_sz]

    p = 0
    t1 = raw[p:p + t1c * 16]; p += t1c * 16
    t2 = raw[p:p + t2c * 16]; p += t2c * 16
    t3 = raw[p:p + t3c * 16]; p += t3c * 16
    opc = raw[p:p + opc_sz]; p += opc_sz
    s1 = raw[p:p + s1_sz]; p += s1_sz
    s2 = raw[p:p + s2_sz]; p += s2_sz

    offs = [struct.unpack_from("<I", t1, i * 16)[0] for i in range(t1c)]
    strs = []
    for i in range(t2c):
        so, _, sl, _ = struct.unpack_from("<4I", t2, i * 16)
        strs.append(s1[so:so + sl].rstrip(b"\x00").decode(enc, errors="replace"))

    labels: dict[int, list[str]] = {}
    off_to_idx = {o: i for i, o in enumerate(offs)}
    for i in range(t3c):
        so, io, _, _ = struct.unpack_from("<4I", t3, i * 16)
        lbl = s2[so:].split(b"\x00", 1)[0].decode(enc, errors="replace")
        if io in off_to_idx:
            labels.setdefault(off_to_idx[io], []).append(lbl)

    return desc, offs, opc, strs, labels


def decode_conds(body: bytes, bp: int, strs: list[str]) -> str:
    nc = struct.unpack_from("<I", body, bp)[0]; bp += 4
    parts: list[str] = []
    for _ in range(nc):
        lc = struct.unpack_from("<I", body, bp)[0]; bp += 4
        lnodes = [unpack_node(body, bp + j * 32) for j in range(lc)]; bp += lc * 32
        rc = struct.unpack_from("<I", body, bp)[0]; bp += 4
        rnodes = [unpack_node(body, bp + j * 32) for j in range(rc)]; bp += rc * 32
        _, lop = struct.unpack_from("<II", body, bp); bp += 8
        ltxt, _ = fmt_expr_nodes(lnodes, strs)
        rtxt, cop = fmt_expr_nodes(rnodes, strs)
        csym = CMP_OP.get(cop, f"?{cop:#x}?")
        parts.append(f"{ltxt} {csym} {rtxt}")
        if lop:
            parts.append(LOGIC_OP.get(lop, f"?{lop:#x}?"))
    return " ".join(parts)


def disasm_scw(src: Path, dst: Path, enc: str = "cp932") -> None:
    desc, offs, opc, strs, labels = read_scw(src, enc)
    lines: list[str] = [f"#desc {desc}", ""]
    indent = 0
    opc_sz = len(opc)

    for i, st in enumerate(offs):
        en = offs[i + 1] if i + 1 < len(offs) else opc_sz
        ins = opc[st:en]
        op = struct.unpack_from("<I", ins, 0)[0]
        body = ins[24:]

        if op in (153, 154, 155):
            indent = max(0, indent - 1)

        if i in labels:
            for lbl in labels[i]:
                lines.append(f"{lbl}:")

        pad = "  " * indent
        name = OP_NAME.get(op, f"OP_{op:02X}")

        if op == 103:  # MSG
            si, vi = struct.unpack("<Ii", body)
            t = esc_str(strs[si])
            if vi >= 0:
                lines.append(f"{pad}MSG {t}, {esc_str(strs[vi])}")
            else:
                lines.append(f"{pad}MSG {t}")
        elif op == 96:  # SET
            bp = 0
            lc = struct.unpack_from("<I", body, bp)[0]; bp += 4
            lnodes = [unpack_node(body, bp + j * 32) for j in range(lc)]; bp += lc * 32
            ao = struct.unpack_from("<I", body, bp)[0]; bp += 4
            rc = struct.unpack_from("<I", body, bp)[0]; bp += 4
            rnodes = [unpack_node(body, bp + j * 32) for j in range(rc)]; bp += rc * 32
            ltxt, _ = fmt_expr_nodes(lnodes, strs)
            rtxt, _ = fmt_expr_nodes(rnodes, strs)
            lines.append(f"{pad}SET {ltxt} {ASSIGN_OP.get(ao, f'?{ao:#x}?')} {rtxt}")
        elif op == 141:  # GOTO_IF lhs <cmp> rhs, @label
            bp = 0
            lc = struct.unpack_from("<I", body, bp)[0]; bp += 4
            lnodes = [unpack_node(body, bp + j * 32) for j in range(lc)]; bp += lc * 32
            rc = struct.unpack_from("<I", body, bp)[0]; bp += 4
            rnodes = [unpack_node(body, bp + j * 32) for j in range(rc)]; bp += rc * 32
            tc = struct.unpack_from("<I", body, bp)[0]; bp += 4
            tnodes = [unpack_node(body, bp + j * 32) for j in range(tc)]; bp += tc * 32
            ltxt, _ = fmt_expr_nodes(lnodes, strs)
            rtxt, cop = fmt_expr_nodes(rnodes, strs)
            ttxt, _ = fmt_expr_nodes(tnodes, strs)
            lines.append(f"{pad}GOTO_IF {ltxt} {CMP_OP.get(cop, f'?{cop:#x}?')} {rtxt}, {ttxt}")
        elif op == 152:  # IF
            lines.append(f"{pad}IF {decode_conds(body, 24, strs)}")
            indent += 1
        elif op == 154:  # ELIF
            lines.append(f"{pad}ELIF {decode_conds(body, 24, strs)}")
            indent += 1
        elif op == 153:  # ELSE
            lines.append(f"{pad}ELSE")
            indent += 1
        elif op == 155:  # ENDIF
            lines.append(f"{pad}ENDIF")
        else:
            args: list[str] = []
            bp = 0
            while bp < len(body):
                cnt = struct.unpack_from("<I", body, bp)[0]; bp += 4
                if cnt == 0xFFFFFFFF:
                    args.append("_")
                elif cnt == 0:
                    args.append("0n")
                else:
                    nodes = [unpack_node(body, bp + j * 32) for j in range(cnt)]
                    bp += cnt * 32
                    txt, _ = fmt_expr_nodes(nodes, strs)
                    args.append(txt)
            if args:
                lines.append(f"{pad}{name} " + ", ".join(args))
            else:
                lines.append(f"{pad}{name}")

    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_text("\n".join(lines) + "\n", encoding="utf-8")


# --- Assemble (.asm -> .scw) ---

_CMP_SPLIT_RE = re.compile(r"\s*(>=|<=|==|!=|>|<)\s*")
_ASSIGN_SPLIT_RE = re.compile(r"\s*(>>=|<<=|\+=|-=|\*=|/=|&=|\|=|\^=|=)\s*")
_LOGIC_SPLIT_RE = re.compile(r"\s*(&&|\|\|)\s*")


def encode_conds(expr: str, add_str) -> bytes:
    parts = _LOGIC_SPLIT_RE.split(expr.strip())
    conds: list[tuple[str, int]] = []
    for i in range(0, len(parts), 2):
        lop = LOGIC_OP_REV[parts[i + 1]] if i + 1 < len(parts) else 0
        conds.append((parts[i].strip(), lop))

    dep = 1 if len(conds) == 1 else 2
    buf = bytearray(struct.pack("<I", len(conds)))
    for cexpr, lop in conds:
        m = _CMP_SPLIT_RE.search(cexpr)
        if not m:
            raise ValueError(f"Bad condition: {cexpr!r}")
        lhs = cexpr[:m.start()].strip()
        csym = m.group(1)
        rhs = cexpr[m.end():].strip()
        lnodes = parse_expr(lhs, add_str)
        rnodes = parse_expr(rhs, add_str, op_override=CMP_OP_REV[csym])
        buf.extend(struct.pack("<I", len(lnodes)))
        for nb in lnodes:
            buf.extend(nb)
        buf.extend(struct.pack("<I", len(rnodes)))
        for nb in rnodes:
            buf.extend(nb)
        buf.extend(struct.pack("<II", dep, lop))
    return bytes(buf)


# Characters missing from GBK mapped cleanly at pack time (keeps JSON/ASM clean!)
# '∮' (GBK A1 D3) is intercepted by patch_exe.py's TextOutA hook and drawn as '♪' (U+266A).
GBK_FALLBACK = {
    "\u266a": "\u222e",  # ♪ -> ∮ (rendered back as ♪ by patch_exe.py)
    "\u226a": "\u300a",  # ≪ -> 《
    "\u226b": "\u300b",  # ≫ -> 》
}


def asm_to_scw(src: Path, dst: Path, enc: str = "cp932", compress: bool = True) -> None:
    text = src.read_text(encoding="utf-8")
    desc = src.stem
    s1_buf = bytearray()
    t2_buf = bytearray()
    str_count = 0

    def add_str(s: str) -> int:
        nonlocal str_count
        if enc.lower() == "gbk":
            for k, v in GBK_FALLBACK.items():
                if k in s:
                    s = s.replace(k, v)
        b = s.encode(enc, errors="replace") + b"\x00"
        t2_buf.extend(struct.pack("<4I", len(s1_buf), 0, len(b), 0))
        s1_buf.extend(b)
        idx = str_count
        str_count += 1
        return idx

    # list of (op, line_no, body_bytes)
    insts: list[tuple[int, int, bytearray]] = []
    label_pos: list[tuple[str, int]] = []
    # stack of (inst_idx_to_patch_target, nest_depth)
    if_stack: list[list[int]] = []

    for lineno, raw_line in enumerate(text.splitlines(), 1):
        line = raw_line.strip()
        if not line or line.startswith(";"):
            continue
        if line.startswith("#desc"):
            desc = line[5:].strip()
            continue
        if line.endswith(":") and " " not in line and not line.startswith('"'):
            label_pos.append((line[:-1], len(insts)))
            continue

        sp = line.find(" ")
        mnem = (line if sp < 0 else line[:sp]).upper()
        rest = "" if sp < 0 else line[sp + 1:].strip()

        if mnem.startswith("OP_"):
            op = int(mnem[3:], 16)
        elif mnem in NAME_OP:
            op = NAME_OP[mnem]
        else:
            raise ValueError(f"{src}:{lineno}: Unknown mnemonic {mnem!r}")

        idx = len(insts)
        body = bytearray()

        if op == 103:  # MSG
            args = split_top_level(rest, ",")
            si = add_str(unesc_str(args[0][1:-1]))
            vi = add_str(unesc_str(args[1][1:-1])) if len(args) > 1 else -1
            body.extend(struct.pack("<Ii", si, vi))
        elif op == 96:  # SET
            m = _ASSIGN_SPLIT_RE.search(rest)
            if not m:
                raise ValueError(f"{src}:{lineno}: Bad SET: {rest!r}")
            lhs, asym, rhs = rest[:m.start()].strip(), m.group(1), rest[m.end():].strip()
            lnodes = parse_expr(lhs, add_str)
            rnodes = parse_expr(rhs, add_str)
            body.extend(struct.pack("<I", len(lnodes)))
            for nb in lnodes:
                body.extend(nb)
            body.extend(struct.pack("<I", ASSIGN_OP_REV[asym]))
            body.extend(struct.pack("<I", len(rnodes)))
            for nb in rnodes:
                body.extend(nb)
        elif op == 141:  # GOTO_IF lhs <cmp> rhs, @label
            parts = split_top_level(rest, ",")
            m = _CMP_SPLIT_RE.search(parts[0])
            if not m:
                raise ValueError(f"{src}:{lineno}: Bad GOTO_IF: {rest!r}")
            lhs = parts[0][:m.start()].strip()
            csym = m.group(1)
            rhs = parts[0][m.end():].strip()
            lnodes = parse_expr(lhs, add_str)
            rnodes = parse_expr(rhs, add_str, op_override=CMP_OP_REV[csym])
            tnodes = parse_expr(parts[1].strip(), add_str)
            for group in (lnodes, rnodes, tnodes):
                body.extend(struct.pack("<I", len(group)))
                for nb in group:
                    body.extend(nb)
        elif op == 152:  # IF
            nest = len(if_stack)
            if_stack.append([idx])
            body.extend(struct.pack("<6I", idx, nest, 0, 0, 0, 0))
            body.extend(encode_conds(rest, add_str))
        elif op == 154:  # ELIF
            prev = if_stack[-1][-1]
            struct.pack_into("<I", insts[prev][2], 8, idx)
            nest = len(if_stack) - 1
            if_stack[-1].append(idx)
            body.extend(struct.pack("<6I", idx, nest, 0, 0, 0, 0))
            body.extend(encode_conds(rest, add_str))
        elif op == 153:  # ELSE
            prev = if_stack[-1][-1]
            struct.pack_into("<I", insts[prev][2], 8, idx)
            nest = len(if_stack) - 1
            if_stack[-1].append(idx)
            body.extend(struct.pack("<6I", idx, nest, 0, 0, 0, 0))
        elif op == 155:  # ENDIF
            frame = if_stack.pop()
            # Previous branch target points to ENDIF.
            prev = frame[-1]
            struct.pack_into("<I", insts[prev][2], 8, idx)
        else:
            if rest:
                for a in split_top_level(rest, ","):
                    body.extend(pack_arg(a, add_str))

        insts.append((op, lineno, body))

    if if_stack:
        raise ValueError(f"{src}: Unclosed IF block(s): {len(if_stack)}")

    # Build opcode stream + table1
    opc_buf = bytearray()
    t1_buf = bytearray()
    inst_offs: list[int] = []
    for i, (op, lineno, body) in enumerate(insts):
        off = len(opc_buf)
        inst_offs.append(off)
        t1_buf.extend(struct.pack("<4I", off, 0, 0, 0))
        sz = 24 + len(body)
        opc_buf.extend(struct.pack("<6I", op, sz, lineno, i, 0, 0))
        opc_buf.extend(body)

    # Build table3 + s2 (labels)
    t3_buf = bytearray()
    s2_buf = bytearray()
    for lbl, target_i in label_pos:
        so = len(s2_buf)
        s2_buf.extend(lbl.encode(enc, errors="replace") + b"\x00")
        off = inst_offs[target_i] if target_i < len(inst_offs) else len(opc_buf)
        t3_buf.extend(struct.pack("<4I", so, off, 0, 0))

    raw = bytes(t1_buf) + bytes(t2_buf) + bytes(t3_buf) + bytes(opc_buf) + bytes(s1_buf) + bytes(s2_buf)
    comp = xor_bytes(lzss_compress(raw) if compress else lzss_compress_raw(raw))

    hdr = bytearray(SCW_HEADER_SIZE)
    hdr[:len(SCW_MAGIC)] = SCW_MAGIC
    struct.pack_into("<II", hdr, 0x10, SCW_VERSION, COMP_FLAG)
    struct.pack_into("<II", hdr, 0x18, len(comp), len(raw))
    struct.pack_into("<8I", hdr, 0x20, 0, 1, len(insts), str_count, len(label_pos), len(opc_buf), len(s1_buf), len(s2_buf))
    db = desc.encode(enc, errors="replace")[:0x40]
    hdr[0x88:0x88 + len(db)] = db

    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_bytes(bytes(hdr) + comp)


def main() -> int:
    args = sys.argv[1:]
    if len(args) < 3 or args[0] not in ("d", "e"):
        print("Usage:\n  scw.py d <in.scw|dir> <out.asm|dir> [--enc cp932|gbk]\n  scw.py e <in.asm|dir> <out.scw|dir> [--enc cp932|gbk] [--no-compress]")
        return 1

    mode, src_p, dst_p = args[0], Path(args[1]), Path(args[2])
    enc = "cp932"
    compress = "--no-compress" not in args[3:]
    if "--enc" in args[3:]:
        enc = args[args.index("--enc") + 1]

    if mode == "d":
        if src_p.is_dir():
            files = sorted(p for p in src_p.rglob("*.scw") if p.is_file())
            for p in files:
                out = dst_p / p.relative_to(src_p).with_suffix(".asm")
                disasm_scw(p, out, enc)
            print(f"Disassembled {len(files)} scripts -> {dst_p}")
        else:
            disasm_scw(src_p, dst_p, enc)
            print(f"Disassembled {src_p} -> {dst_p}")
    else:
        if src_p.is_dir():
            files = sorted(p for p in src_p.rglob("*.asm") if p.is_file())
            for p in files:
                out = dst_p / p.relative_to(src_p).with_suffix(".scw")
                asm_to_scw(p, out, enc, compress)
            print(f"Assembled {len(files)} scripts -> {dst_p}")
        else:
            asm_to_scw(src_p, dst_p, enc, compress)
            print(f"Assembled {src_p} -> {dst_p}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
