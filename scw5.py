#!/usr/bin/env python3
"""GsWin5 Scw5.x disassembler / assembler (.scw <-> .asm) with lossless round-trip."""

from __future__ import annotations

import struct
import sys
from pathlib import Path

SCW5_MAGIC = b"Scw5.x"
SCW5_VER = 0x05000000
SCW5_HEADER_SIZE = 0x1C8
COMP_FLAG = 0xFFFFFFFF

OP_MSG = 0x01A8
OP_SEL = 0x01CE
OP_NAME = {
    0x0009: "END",
    0x00C8: "SET",
    0x00DF: "WAIT",
    0x0186: "BG",
    0x01A8: "MSG",
    0x01BD: "GOTO",
    0x01BF: "IF",
    0x01C2: "ENDIF",
    0x01C6: "RET_SCR",
    0x01C9: "TITLE",
    0x01CE: "SEL_ITEM",
    0x01DF: "SE_PLAY",
}
NAME_OP = {v: k for k, v in OP_NAME.items()}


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
        elif c == '"':
            inq = True
            cur.append(c)
        elif s.startswith(sep, i):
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


def disasm_scw(src: Path, dst: Path, enc: str = "cp932") -> None:
    data = src.read_bytes()
    if not data[:6] == SCW5_MAGIC:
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

    # Keep untouched strings & table3 verbatim in header directives for lossless rebuild
    inst_offs = [struct.unpack_from("<I", t1, i * 8)[0] for i in range(t1c)]
    off_to_idx = {o: i for i, o in enumerate(inst_offs)}
    labels: dict[int, list[str]] = {}
    for i in range(t3c):
        so, io = struct.unpack_from("<2I", t3, i * 8)
        lbl = s2[so:].split(b"\x00", 1)[0].decode(enc, errors="replace")
        if io in off_to_idx:
            labels.setdefault(off_to_idx[io], []).append(lbl)

    lines: list[str] = [f"#desc {desc}", f"#u1 {u1}"]
    if s1_sz:
        lines.append(f"#strs {len(strs)}")
        for s in strs:
            lines.append(f"#s {esc_str(s)}")
    lines.append("")

    for i in range(t1c):
        off, sz = struct.unpack_from("<2I", t1, i * 8)
        ins = opc[off:off + sz]
        op = struct.unpack_from("<H", ins, 0)[0]
        if i in labels:
            for lbl in labels[i]:
                lines.append(f"{lbl}:")

        if op == OP_MSG and sz == 52:
            mid = struct.unpack_from("<I", ins, 32)[0]
            sid = struct.unpack_from("<I", ins, 44)[0]
            lines.append(f"MSG {mid}, {sid}, {esc_str(strs[sid])}")
        elif op == OP_SEL and sz == 52:
            sid = struct.unpack_from("<I", ins, 32)[0]
            lid = struct.unpack_from("<I", ins, 44)[0]
            lines.append(f"SEL_ITEM {sid}, {esc_str(strs[sid])}, {lid}")
        else:
            name = OP_NAME.get(op, f"OP_{op:04X}")
            lines.append(f"{name} @{ins[4:].hex()}")

    dst.parent.mkdir(parents=True, exist_ok=True)
    dst.write_text("\n".join(lines) + "\n", encoding="utf-8")


def asm_to_scw(src: Path, dst: Path, enc: str = "cp932", compress: bool = True) -> None:
    desc = src.stem
    u1 = 1
    strs: list[str] = []
    insts: list[tuple[int, bytes]] = []
    label_pos: list[tuple[str, int]] = []

    for raw_line in src.read_text(encoding="utf-8").splitlines():
        line = raw_line.strip()
        if not line or line.startswith(";"):
            continue
        if line.startswith("#desc"):
            desc = raw_line[6:] if raw_line.startswith("#desc ") else ""
            continue
        if line.startswith("#u1 "):
            u1 = int(line[4:].strip())
            continue
        if line.startswith("#strs "):
            continue
        if line.startswith("#s "):
            strs.append(unesc_str(line[3:].strip()[1:-1]))
            continue
        if line.endswith(":") and " " not in line and not line.startswith('"'):
            label_pos.append((line[:-1], len(insts)))
            continue

        sp = line.find(" ")
        mnem = (line if sp < 0 else line[:sp]).upper()
        rest = "" if sp < 0 else line[sp + 1:].strip()

        if mnem == "MSG":
            args = split_top_level(rest, ",")
            mid = int(args[0])
            sid = int(args[1])
            text = unesc_str(args[2][1:-1])
            strs[sid] = text
            body = bytearray(48)
            struct.pack_into("<HH", body, 0, 0, len(insts))
            struct.pack_into("<IIIII", body, 20, 0x0001FF00, 1, mid, 0x0001FF00, 0x10)
            struct.pack_into("<II", body, 40, sid, 0xFFF0)
            insts.append((OP_MSG, bytes(body)))
        elif mnem == "SEL_ITEM":
            args = split_top_level(rest, ",")
            sid = int(args[0])
            text = unesc_str(args[1][1:-1])
            lid = int(args[2])
            strs[sid] = text
            body = bytearray(48)
            struct.pack_into("<HH", body, 0, 0, len(insts))
            struct.pack_into("<IIIII", body, 20, 0x0001FF00, 0x10, sid, 0x0001FF00, 0x100)
            struct.pack_into("<II", body, 40, lid, 0xFFF0)
            insts.append((OP_SEL, bytes(body)))
        else:
            op = int(mnem[3:], 16) if mnem.startswith("OP_") else NAME_OP[mnem]
            raw_hex = rest[1:] if rest.startswith("@") else rest
            insts.append((op, bytes.fromhex(raw_hex)))

    # Rebuild s1 + t2
    s1_buf = bytearray()
    t2_buf = bytearray()
    for s in strs:
        b = s.encode(enc, errors="replace") + b"\x00"
        t2_buf.extend(struct.pack("<2I", len(s1_buf), len(b)))
        s1_buf.extend(b)

    # Rebuild opc + t1
    opc_buf = bytearray()
    t1_buf = bytearray()
    inst_offs: list[int] = []
    for op, rest_b in insts:
        off = len(opc_buf)
        sz = 4 + len(rest_b)
        inst_offs.append(off)
        t1_buf.extend(struct.pack("<2I", off, sz))
        opc_buf.extend(struct.pack("<HH", op, sz))
        opc_buf.extend(rest_b)

    # Rebuild s2 + t3
    s2_buf = bytearray()
    t3_buf = bytearray()
    for lbl, ti in label_pos:
        so = len(s2_buf)
        s2_buf.extend(lbl.encode(enc, errors="replace") + b"\x00")
        io = inst_offs[ti] if ti < len(inst_offs) else len(opc_buf)
        t3_buf.extend(struct.pack("<2I", so, io))

    raw = bytes(t1_buf) + bytes(t2_buf) + bytes(t3_buf) + bytes(opc_buf) + bytes(s1_buf) + bytes(s2_buf)
    comp = xor_bytes(lzss_compress(raw) if compress else lzss_compress_raw(raw))

    hdr = bytearray(SCW5_HEADER_SIZE)
    hdr[:len(SCW5_MAGIC)] = SCW5_MAGIC
    struct.pack_into("<II", hdr, 0x10, SCW5_VER, COMP_FLAG)
    struct.pack_into("<II", hdr, 0x18, len(raw), len(comp))
    struct.pack_into("<7I", hdr, 0x20, u1, len(insts), len(strs), len(label_pos), len(opc_buf), len(s1_buf), len(s2_buf))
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
