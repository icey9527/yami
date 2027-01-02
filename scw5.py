#!/usr/bin/env python3
"""GsWin5 Scw5.x disassembler / assembler (.scw <-> readable .asm)."""

from __future__ import annotations

import re
import struct
import sys
from pathlib import Path

SCW5_MAGIC = b"Scw5.x"
SCW5_VER = 0x05000000
SCW5_HEADER_SIZE = 0x1C8
COMP_FLAG = 0xFFFFFFFF

OP_MSG = 0x01A8
OP_IF = 0x01BF
OP_ELIF = 0x01C0
OP_ELSE = 0x01C1
OP_ENDIF = 0x01C2
OP_SEL = 0x01CE

OP_NAME = {
    0x0009: "END",
    0x00C8: "SET",
    0x00C9: "FLAG_FILL",
    0x00CC: "STR_FILL",
    0x00CE: "CFG_SET",
    0x00D0: "SYS_SET",
    0x00D2: "CG_FLAG",
    0x00D3: "SYS_RESET",
    0x00D4: "ROOT_SET",
    0x00D5: "SAVE_SLOT",
    0x00D8: "LOAD_SLOT",
    0x00DD: "TITLE_EXIT",
    0x00DE: "CFG_APPLY",
    0x00DF: "WAIT",
    0x00E1: "KEY_WAIT",
    0x00E3: "STAFF_START",
    0x00E4: "STAFF_WAIT",
    0x00EB: "CFG_LAYER",
    0x0130: "SPR_INIT",
    0x0133: "SPR_SIZE",
    0x0134: "SPR_CLIP",
    0x013A: "SPR_RECT",
    0x013F: "SPR_PARAM",
    0x0148: "SPR_POS",
    0x0154: "LAYER_ANIM",
    0x0156: "SPR_HIDE",
    0x0168: "FADE",
    0x0169: "UI_MODE",
    0x016C: "SPR_GRID",
    0x0171: "WARP_DRAW",
    0x0178: "SPR_ALPHA",
    0x017A: "SPR_TIME",
    0x017C: "SPR_MOVE",
    0x017D: "SPR_SHOW",
    0x017F: "SPR_LOAD",
    0x0184: "LOGO_LOAD",
    0x0186: "BG",
    0x0191: "BG_FADE",
    0x019B: "BG_WAIT",
    0x01A1: "CHR_POS",
    0x01A4: "DLG_RECT",
    0x01A8: "MSG",
    0x01A9: "MSG_V",
    0x01AF: "WIN_CLR",
    0x01B0: "WIN_MODE",
    0x01B2: "RESET_CLR",
    0x01B3: "LOAD_CLR",
    0x01B5: "WARP_CLR",
    0x01BD: "GOTO",
    0x01BE: "GOTO_IF",
    0x01BF: "IF",
    0x01C0: "ELIF",
    0x01C1: "ELSE",
    0x01C2: "ENDIF",
    0x01C3: "CALL_SCR",
    0x01C4: "GOTO_LBL",
    0x01C6: "RET_SCR",
    0x01C7: "RET_MAIN",
    0x01C8: "RET_RESET",
    0x01C9: "SCENE",
    0x01CC: "SEL_START",
    0x01CD: "SEL_END",
    0x01CE: "SEL_ITEM",
    0x01D5: "BGM_PLAY",
    0x01D6: "BGM_FADE",
    0x01D9: "SE_LOOP",
    0x01DA: "SE_WAIT",
    0x01DD: "SND_FADE",
    0x01DF: "SE_PLAY",
    0x01E0: "SE_STOP",
    0x01E2: "SE_WAIT_ALL",
    0x01E3: "SND_FADE2",
    0x01E6: "SE_STOP_ALL",
    0x01E9: "SND_FADE3",
    0x01F2: "MENU_INIT",
    0x01F3: "SAVE_INIT",
    0x01F4: "CG_INIT",
    0x01F5: "MENU_ONKEY",
    0x01F6: "MENU_END",
    0x01F7: "MENU_GROUP",
    0x01F8: "MENU_FLAG",
    0x01F9: "MENU_BTN",
    0x01FE: "MENU_BTN_EX",
    0x01FF: "MENU_BTN_IMG",
    0x0202: "MENU_SEL",
    0x0206: "MENU_CANCEL",
    0x0209: "MENU_PARAM",
    0x020B: "TITLE_SE",
    0x0213: "MENU_SCROLL",
    0x0223: "ENTRY_SCR",
    0x0224: "CFG_OPT",
    0x0225: "CFG_VAL",
    0x022A: "TITLE_OPT",
    0x028B: "SAVE_DRAW",
    0x028C: "LOAD_UI",
    0x028D: "CFG_UI",
    0x028E: "LOAD_RUN",
    0x0292: "BGM_UI",
    0x029A: "SND_STOP_FADE",
}
NAME_OP = {v: k for k, v in OP_NAME.items()}

CTRL_OPS = (OP_IF, OP_ELIF, OP_ELSE)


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


def lzss_compress(data: bytes) -> bytes:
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


def lzss_compress_raw(data: bytes) -> bytes:
    out = bytearray()
    for i in range(0, len(data), 8):
        chunk = data[i:i + 8]
        out.append((1 << len(chunk)) - 1)
        out.extend(chunk)
    return bytes(out)


def esc_str(s: str) -> str:
    return '"' + s.replace("\\", "\\\\").replace('"', '\\"').replace("\r", "\\r").replace("\n", "\\n").replace("\t", "\\t") + '"'


def unesc_str(s: str) -> str:
    res: list[str] = []
    mp = {"n": "\n", "r": "\r", "t": "\t", '"': '"', "\\": "\\"}
    i = 0
    while i < len(s):
        c = s[i]
        if c == "\\" and i + 1 < len(s) and s[i + 1] in mp:
            res.append(mp[s[i + 1]])
            i += 2
        else:
            res.append(c)
            i += 1
    return "".join(res)


def split_top_level(s: str, sep: str) -> list[str]:
    out: list[str] = []
    cur: list[str] = []
    inq = False
    depth = 0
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


# --- Token formatting / parsing ---

def fmt_tok(kind: int, val: int, strs: list[str]) -> str:
    if kind == 0x0001:
        return str(val)
    if kind == 0x0010:
        return esc_str(strs[val]) if 0 <= val < len(strs) else f"str#{val}"
    if kind == 0x0100:
        return f"@{strs[val]}" if 0 <= val < len(strs) else f"@#{val}"
    return f"({kind:#x}:{val})"


_TOK_STR_RE = re.compile(r'^"(?:\\.|[^"\\])*"$')
_TOK_PAIR_RE = re.compile(r'^\((0x[0-9a-fA-F]+|\d+):(-?\d+)\)$')


def parse_tok(s: str, add_str) -> tuple[int, int]:
    s = s.strip()
    if _TOK_STR_RE.match(s):
        return 0x0010, add_str(unesc_str(s[1:-1]))
    if s.startswith("@#"):
        return 0x0100, int(s[2:])
    if s.startswith("@"):
        return 0x0100, add_str(s[1:])
    m = _TOK_PAIR_RE.match(s)
    if m:
        return int(m.group(1), 0), int(m.group(2))
    return 0x0001, int(s)


def fmt_arg(toks: list[tuple[int, int]], strs: list[str]) -> str:
    if len(toks) == 1:
        return fmt_tok(toks[0][0], toks[0][1], strs)
    return "[" + " ".join(fmt_tok(k, v, strs) for k, v in toks) + "]"


def split_bracket_toks(s: str) -> list[str]:
    out: list[str] = []
    i = 0
    n = len(s)
    while i < n:
        while i < n and s[i].isspace():
            i += 1
        if i >= n:
            break
        if s[i] == '"':
            j = i + 1
            while j < n:
                if s[j] == "\\" and j + 1 < n:
                    j += 2
                    continue
                if s[j] == '"':
                    j += 1
                    break
                j += 1
            out.append(s[i:j])
            i = j
        else:
            j = i
            while j < n and not s[j].isspace():
                j += 1
            out.append(s[i:j])
            i = j
    return out


def encode_arg(s: str, add_str) -> bytes:
    s = s.strip()
    if s == "~":
        return struct.pack("<HH", 0xFFF0, 0)
    if s.startswith("[") and s.endswith("]"):
        parts = split_bracket_toks(s[1:-1])
        toks = [parse_tok(p, add_str) for p in parts]
    else:
        toks = [parse_tok(s, add_str)]
    buf = bytearray(struct.pack("<HH", 0xFF00, len(toks)))
    for k, v in toks:
        buf.extend(struct.pack("<Ii", k, v))
    return bytes(buf)


def decode_args(body: bytes, start: int) -> list[tuple[str, list[tuple[int, int]]]]:
    pos = start
    n = len(body)
    out: list[tuple[str, list[tuple[int, int]]]] = []
    while pos < n:
        tag, cnt = struct.unpack_from("<HH", body, pos)
        pos += 4
        if tag == 0xFFF0 and cnt == 0:
            out.append(("END", []))
        elif tag == 0xFF00:
            toks = [struct.unpack_from("<Ii", body, pos + j * 8) for j in range(cnt)]
            pos += cnt * 8
            out.append(("ARG", toks))
        else:
            raise ValueError(f"Unexpected tag {tag:#x}:{cnt} at +{pos-4}")
    return out


# --- Disassemble ---

def disasm_scw(src: Path, dst: Path, enc: str = "cp932") -> None:
    data = src.read_bytes()
    if data[:6] != SCW5_MAGIC:
        raise ValueError(f"Not a Scw5.x file: {src}")

    cflag, raw_sz, comp_sz, u1, t1c, t2c, t3c, opc_sz, s1_sz, s2_sz = struct.unpack_from("<10I", data, 0x14)
    desc = data[0xC8:0x1C8].split(b"\x00", 1)[0].decode(enc, errors="replace")
    raw = lzss_decompress(xor_bytes(data[SCW5_HEADER_SIZE:SCW5_HEADER_SIZE + comp_sz]), raw_sz) if cflag == COMP_FLAG else data[SCW5_HEADER_SIZE:SCW5_HEADER_SIZE + raw_sz]

    p = 0
    t1 = raw[p:p + t1c * 8]; p += t1c * 8
    t2 = raw[p:p + t2c * 8]; p += t2c * 8
    t3 = raw[p:p + t3c * 8]; p += t3c * 8
    opc = raw[p:p + opc_sz]; p += opc_sz
    s1 = raw[p:p + s1_sz]; p += s1_sz
    s2 = raw[p:p + s2_sz]; p += s2_sz

    strs = [s1[o:o + l].rstrip(b"\x00").decode(enc, errors="replace")
            for o, l in (struct.unpack_from("<2I", t2, i * 8) for i in range(t2c))]

    inst_offs = [struct.unpack_from("<I", t1, i * 8)[0] for i in range(t1c)]
    off_to_idx = {o: i for i, o in enumerate(inst_offs)}
    lbl_names: list[str] = []
    labels: dict[int, list[str]] = {}
    for i in range(t3c):
        so, io = struct.unpack_from("<2I", t3, i * 8)
        lbl = s2[so:].split(b"\x00", 1)[0].decode(enc, errors="replace")
        lbl_names.append(lbl)
        if io in off_to_idx:
            labels.setdefault(off_to_idx[io], []).append(lbl)

    lines: list[str] = [f"#desc {desc}", ""]
    indent = 0

    for i in range(t1c):
        off, sz = struct.unpack_from("<2I", t1, i * 8)
        ins = opc[off:off + sz]
        op = struct.unpack_from("<H", ins, 0)[0]
        hdr_extra = struct.unpack_from("<4I", ins, 8)
        body = ins[24:]

        if op in (OP_ELIF, OP_ELSE, OP_ENDIF):
            indent = max(0, indent - 1)

        if i in labels:
            for lbl in labels[i]:
                lines.append(f"{lbl}:")

        pad = "  " * indent
        name = OP_NAME.get(op, f"OP_{op:04X}")
        start = 16 if op in CTRL_OPS else 0
        args = decode_args(body, start)
        fargs = ["~" if kind == "END" else fmt_arg(toks, strs) for kind, toks in args]

        # Preserve rare non-zero extra header words cleanly if present
        prefix = ""
        if any(hdr_extra):
            prefix = f"<{','.join(str(x) for x in hdr_extra)}> "

        if fargs:
            lines.append(f"{pad}{prefix}{name} " + ", ".join(fargs))
        else:
            lines.append(f"{pad}{prefix}{name}")

        if op in CTRL_OPS:
            indent += 1

    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_text("\n".join(lines) + "\n", encoding="utf-8")


# --- Assemble ---

_HDR_RE = re.compile(r'^<(\d+,\d+,\d+,\d+)>\s+(.*)$')


def asm_to_scw(src: Path, dst: Path, enc: str = "cp932", compress: bool = True) -> None:
    desc = src.stem
    raw_lines = src.read_text(encoding="utf-8").splitlines()

    # Pass 1: collect labels in order
    lbl_list: list[tuple[str, int]] = []
    lbl_to_idx: dict[str, int] = {}
    inst_count = 0
    for raw_line in raw_lines:
        s = raw_line.strip()
        if not s or s.startswith((";", "#")):
            continue
        if s.endswith(":") and " " not in s and not s.startswith('"'):
            name = s[:-1]
            lbl_to_idx[name] = len(lbl_list)
            lbl_list.append((name, inst_count))
            continue
        inst_count += 1

    # Pass 2: assemble instructions + strings + IF targets
    strs: list[str] = []
    gbk_fallback = {"\u266a": "\u222e"} if enc.lower() == "gbk" else {}  # ♪ -> ∮ (A1 D3)

    def add_str(val: str) -> int:
        for k, v in gbk_fallback.items():
            if k in val:
                val = val.replace(k, v)
        idx = len(strs)
        strs.append(val)
        return idx

    # list of (op, hdr_extra_4u32, ctrl_hdr_bytearray_or_None, args_bytes)
    insts: list[tuple[int, tuple[int, ...], bytearray | None, bytes]] = []
    if_stack: list[list[int]] = []

    for lineno, raw_line in enumerate(raw_lines, 1):
        s = raw_line.strip()
        if not s or s.startswith(";"):
            continue
        if s.startswith("#desc"):
            desc = raw_line[6:] if raw_line.startswith("#desc ") else ""
            continue
        if s.startswith("#"):
            continue
        if s.endswith(":") and " " not in s and not s.startswith('"'):
            continue

        hdr_extra = (0, 0, 0, 0)
        mh = _HDR_RE.match(s)
        if mh:
            hdr_extra = tuple(int(x) for x in mh.group(1).split(","))
            s = mh.group(2)

        sp = s.find(" ")
        mnem = (s if sp < 0 else s[:sp]).upper()
        rest = "" if sp < 0 else s[sp + 1:].strip()

        op = int(mnem[3:], 16) if mnem.startswith("OP_") else NAME_OP[mnem]
        idx = len(insts)
        ctrl: bytearray | None = None

        if op == OP_IF:
            nest = len(if_stack)
            if_stack.append([idx])
            ctrl = bytearray(struct.pack("<4I", idx, nest, 0, 0))
        elif op in (OP_ELIF, OP_ELSE):
            prev = if_stack[-1][-1]
            struct.pack_into("<I", insts[prev][2], 8, idx)  # type: ignore[arg-type]
            nest = len(if_stack) - 1
            if_stack[-1].append(idx)
            ctrl = bytearray(struct.pack("<4I", idx, nest, 0, 0))
        elif op == OP_ENDIF:
            frame = if_stack.pop()
            prev = frame[-1]
            struct.pack_into("<I", insts[prev][2], 8, idx)  # type: ignore[arg-type]

        arg_buf = bytearray()
        if rest:
            for a in split_top_level(rest, ","):
                arg_buf.extend(encode_arg(a, add_str))

        insts.append((op, hdr_extra, ctrl, bytes(arg_buf)))

    if if_stack:
        raise ValueError(f"{src}: Unclosed IF block(s): {len(if_stack)}")

    # Rebuild s1 + t2
    s1_buf = bytearray()
    t2_buf = bytearray()
    for val in strs:
        b = val.encode(enc, errors="replace") + b"\x00"
        t2_buf.extend(struct.pack("<2I", len(s1_buf), len(b)))
        s1_buf.extend(b)

    # Rebuild opc + t1
    opc_buf = bytearray()
    t1_buf = bytearray()
    inst_offs: list[int] = []
    for i, (op, hdr_extra, ctrl, arg_b) in enumerate(insts):
        off = len(opc_buf)
        inst_offs.append(off)
        body = (bytes(ctrl) if ctrl is not None else b"") + arg_b
        sz = 24 + len(body)
        t1_buf.extend(struct.pack("<2I", off, sz))
        opc_buf.extend(struct.pack("<HHHH4I", op, sz, 0, i, *hdr_extra))
        opc_buf.extend(body)

    # Rebuild s2 + t3
    s2_buf = bytearray()
    t3_buf = bytearray()
    for name, ti in lbl_list:
        so = len(s2_buf)
        s2_buf.extend(name.encode(enc, errors="replace") + b"\x00")
        io = inst_offs[ti] if ti < len(inst_offs) else len(opc_buf)
        t3_buf.extend(struct.pack("<2I", so, io))

    raw = bytes(t1_buf) + bytes(t2_buf) + bytes(t3_buf) + bytes(opc_buf) + bytes(s1_buf) + bytes(s2_buf)
    comp = xor_bytes(lzss_compress(raw) if compress else lzss_compress_raw(raw))

    hdr = bytearray(SCW5_HEADER_SIZE)
    hdr[:len(SCW5_MAGIC)] = SCW5_MAGIC
    struct.pack_into("<II", hdr, 0x10, SCW5_VER, COMP_FLAG)
    struct.pack_into("<II", hdr, 0x18, len(raw), len(comp))
    struct.pack_into("<7I", hdr, 0x20, 1, len(insts), len(strs), len(lbl_list), len(opc_buf), len(s1_buf), len(s2_buf))
    db = desc.encode(enc, errors="replace")[:0x100]
    hdr[0xC8:0xC8 + len(db)] = db

    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_bytes(bytes(hdr) + comp)


def main() -> int:
    args = sys.argv[1:]
    if len(args) < 3 or args[0] not in ("d", "e"):
        print("Usage:\n  scw5.py d <in.scw|dir> <out.asm|dir> [--enc cp932|gbk]\n  scw5.py e <in.asm|dir> <out.scw|dir> [--enc cp932|gbk] [--no-compress]")
        return 1

    mode, src_p, dst_p = args[0], Path(args[1]), Path(args[2])
    enc = args[args.index("--enc") + 1] if "--enc" in args[3:] else "cp932"
    compress = "--no-compress" not in args[3:]

    if mode == "d":
        if src_p.is_dir():
            files = sorted(p for p in src_p.rglob("*.scw") if p.is_file())
            for p in files:
                disasm_scw(p, dst_p / p.relative_to(src_p).with_suffix(".asm"), enc)
            print(f"Disassembled {len(files)} scripts -> {dst_p}")
        else:
            disasm_scw(src_p, dst_p, enc)
            print(f"Disassembled {src_p} -> {dst_p}")
    else:
        if src_p.is_dir():
            files = sorted(p for p in src_p.rglob("*.asm") if p.is_file())
            for p in files:
                asm_to_scw(p, dst_p / p.relative_to(src_p).with_suffix(".scw"), enc, compress)
            print(f"Assembled {len(files)} scripts -> {dst_p}")
        else:
            asm_to_scw(src_p, dst_p, enc, compress)
            print(f"Assembled {src_p} -> {dst_p}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
