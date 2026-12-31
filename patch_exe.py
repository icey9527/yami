#!/usr/bin/env python3
"""Static x86 ASM patcher for YAMI.EXE (GBK + font + chs.pak priority override)."""

from __future__ import annotations

import ctypes
import struct
import sys
from pathlib import Path

import pefile
from keystone import KS_ARCH_X86, KS_MODE_32, Ks

IMAGE_BASE = 0x400000

# Code cave inside .text trailing zero padding (0x45962E..0x45A000)
CAVE_VA = 0x459640
CAVE_END_VA = 0x45A000

# Original hook bytes for safety verification
ORIG_HOOK_OPEN = bytes.fromhex("57e851feffff85c07506")
ORIG_HOOK_GRP = bytes.fromhex("8bb42484dc0000508bcee8ffcaffff85c00f84f1020000")

# Virgin zero-initialized BSS between .data end (0x50FB04) and .rsrc (0x510000)
CHS_STATE_VA = 0x50FC00  # int: 0=uninit, 1=loaded, -1=absent
CHS_PAK_VA = 0x50FC10    # CGsPackFile (0x230 bytes -> ends 0x50FE40)
TEXTOUTW_VA = 0x50FE50   # cached GDI32!TextOutW function pointer

# Original engine functions
FN_PAK_OPEN = 0x427C30   # int __thiscall Open(const char *pakName, const char *dir)
FN_PAK_FIND = 0x427E20   # BOOL __thiscall FindEntry(const char *name)

# Win32 IAT slots
IAT_TEXTOUTA = 0x45A05C
IAT_GETMODULEHANDLEA = 0x45A13C
IAT_GETPROCADDRESS = 0x45A140

# Hook sites
HOOK_OPEN_ENTRY = 0x427FC9  # inside sub_427FC0 (SCR / BGM / SE / VOICE), 10 bytes
HOOK_GRP_LOAD = 0x42B312    # inside sub_42B2D0 (GRP images), 23 bytes
HOOK_TEXTOUT_SITES = (0x429131, 0x429162, 0x429392)  # call dword ptr [0x45A05C], 6 bytes
ORIG_HOOK_TEXTOUT = bytes.fromhex("ff155ca04500")

# 9 DBCS lead-byte checks (file offsets matching Yami_chs.exe)
DBCS_OFFSETS = [
    (0x00D85A, 0x00D860, 0x00D866, 0x00D86C),
    (0x0107CC, 0x0107D2, 0x0107D8, 0x0107DE),
    (0x0136E6, 0x0136EC, 0x0136F2, 0x0136F8),
    (0x013883, 0x01388B, 0x013891, 0x013897),
    (0x0139E7, 0x0139ED, 0x0139F3, 0x0139F9),
    (0x013A86, 0x013A8C, 0x013A92, 0x013A98),
    (0x0152E9, 0x0152F5, 0x0152FB, 0x015301),
    (0x0265DF, 0x0265E5, 0x0265EB, 0x0265F1),
    (0x02670F, 0x026715, 0x02671B, 0x026721),
]
CHARSET_OFFSET = 0x02C1CD   # 0x80 SHIFTJIS -> 0x86 GB2312
FONT_OFFSET = 0x05FD2C      # 'ＭＳ ゴシック' (13 bytes)
FONT_FIELD_LEN = 13
TITLE_OFFSET = 0x060988     # 'ヤミと帽子と本の旅人' (20 bytes)
TITLE_FIELD_LEN = 20
ORIG_TITLE = "ヤミと帽子と本の旅人".encode("cp932")


def asm(code: str, va: int) -> bytes:
    ks = Ks(KS_ARCH_X86, KS_MODE_32)
    enc, _ = ks.asm(code, va)
    return bytes(enc)


def patch_bytes(buf: bytearray, va: int, pe: pefile.PE, data: bytes) -> None:
    off = pe.get_offset_from_rva(va - IMAGE_BASE)
    buf[off:off + len(data)] = data


def build_cave(pe: pefile.PE, buf: bytearray, pak_name: str = "chs.pak") -> dict[str, int]:
    """Assemble chs.pak priority resolver + two trampolines into .text code cave."""
    cur = CAVE_VA

    # 1. String literal
    str_va = cur
    str_bytes = pak_name.encode("ascii") + b"\x00"
    patch_bytes(buf, str_va, pe, str_bytes)
    cur += (len(str_bytes) + 3) & ~3

    # 2. CGsPackFile* __stdcall resolve_pak(CGsPackFile *orig, const char *name)
    resolve_va = cur
    resolve_asm = f"""
        push ebx
        push esi
        mov  ebx, dword ptr [esp + 0x0C]
        mov  esi, dword ptr [esp + 0x10]

        mov  eax, dword ptr [{CHS_STATE_VA:#x}]
        test eax, eax
        jnz  state_ready

        mov  dword ptr [{CHS_STATE_VA:#x}], -1
        push 0
        push {str_va:#x}
        mov  ecx, {CHS_PAK_VA:#x}
        mov  eax, {FN_PAK_OPEN:#x}
        call eax
        test eax, eax
        jz   try_orig
        mov  dword ptr [{CHS_STATE_VA:#x}], 1

    state_ready:
        cmp  dword ptr [{CHS_STATE_VA:#x}], 1
        jne  try_orig
        push esi
        mov  ecx, {CHS_PAK_VA:#x}
        mov  eax, {FN_PAK_FIND:#x}
        call eax
        test eax, eax
        jz   try_orig
        mov  eax, {CHS_PAK_VA:#x}
        pop  esi
        pop  ebx
        ret  8

    try_orig:
        push esi
        mov  ecx, ebx
        mov  eax, {FN_PAK_FIND:#x}
        call eax
        test eax, eax
        jz   not_found
        mov  eax, ebx
        pop  esi
        pop  ebx
        ret  8

    not_found:
        xor  eax, eax
        pop  esi
        pop  ebx
        ret  8
    """
    resolve_bin = asm(resolve_asm, resolve_va)
    patch_bytes(buf, resolve_va, pe, resolve_bin)
    cur += (len(resolve_bin) + 3) & ~3

    # 3. Trampoline for sub_427FC0 (SCR / BGM / SE / VOICE)
    hook_open_va = cur
    hook_open_asm = f"""
        push edi
        push esi
        call {resolve_va:#x}
        test eax, eax
        jz   0x427FD3
        mov  esi, eax
        jmp  0x427FD9
    """
    hook_open_bin = asm(hook_open_asm, hook_open_va)
    patch_bytes(buf, hook_open_va, pe, hook_open_bin)
    cur += (len(hook_open_bin) + 3) & ~3

    # 4. Trampoline for sub_42B2D0 (GRP images)
    hook_grp_va = cur
    hook_grp_asm = f"""
        mov  esi, dword ptr [esp + 0xDC84]
        push eax
        push esi
        call {resolve_va:#x}
        test eax, eax
        jz   0x42B61A
        mov  esi, eax
        mov  dword ptr [esp + 0xDC84], eax
        jmp  0x42B329
    """
    hook_grp_bin = asm(hook_grp_asm, hook_grp_va)
    patch_bytes(buf, hook_grp_va, pe, hook_grp_bin)
    cur += (len(hook_grp_bin) + 3) & ~3

    # 5. Strings & glyph redirect stub: GBK '∮' (A1 D3) -> TextOutW U+266A ('♪')
    gdi_str_va = cur
    gdi_bytes = b"gdi32.dll\x00"
    patch_bytes(buf, gdi_str_va, pe, gdi_bytes)
    cur += (len(gdi_bytes) + 3) & ~3

    tow_str_va = cur
    tow_bytes = b"TextOutW\x00"
    patch_bytes(buf, tow_str_va, pe, tow_bytes)
    cur += (len(tow_bytes) + 3) & ~3

    note_w_va = cur
    patch_bytes(buf, note_w_va, pe, b"\x6a\x26\x00\x00")  # L"\u266a\0"
    cur += 4

    textout_hook_va = cur
    # BOOL WINAPI textout_hook(HDC hdc, int x, int y, LPCSTR str, int len)
    textout_asm = f"""
        mov  eax, dword ptr [esp + 0x14]
        cmp  eax, 2
        jne  call_orig
        mov  ecx, dword ptr [esp + 0x10]
        cmp  word ptr [ecx], 0xD3A1
        jne  call_orig

        mov  eax, dword ptr [{TEXTOUTW_VA:#x}]
        test eax, eax
        jnz  have_tow
        push {gdi_str_va:#x}
        call dword ptr [{IAT_GETMODULEHANDLEA:#x}]
        test eax, eax
        jz   call_orig
        push {tow_str_va:#x}
        push eax
        call dword ptr [{IAT_GETPROCADDRESS:#x}]
        test eax, eax
        jz   call_orig
        mov  dword ptr [{TEXTOUTW_VA:#x}], eax

    have_tow:
        push 1
        push {note_w_va:#x}
        push dword ptr [esp + 0x14]
        push dword ptr [esp + 0x14]
        push dword ptr [esp + 0x14]
        call eax
        ret  0x14

    call_orig:
        jmp  dword ptr [{IAT_TEXTOUTA:#x}]
    """
    textout_bin = asm(textout_asm, textout_hook_va)
    patch_bytes(buf, textout_hook_va, pe, textout_bin)
    cur += (len(textout_bin) + 3) & ~3

    if cur > CAVE_END_VA:
        raise RuntimeError(f"Code cave overflow: {cur:#x} > {CAVE_END_VA:#x}")

    return {
        "str_va": str_va,
        "resolve_va": resolve_va,
        "hook_open_va": hook_open_va,
        "hook_grp_va": hook_grp_va,
        "textout_hook_va": textout_hook_va,
        "end_va": cur,
    }


def patch_rt_string_title(dst: Path, title: str) -> None:
    """Update RT_STRING bundle 1 (lang=1041) IDs 2/4/6/9 via Win32 UpdateResourceW."""
    if sys.platform != "win32":
        print("Warning: skipping RT_STRING window title patch on non-Windows platform.")
        return

    pe = pefile.PE(str(dst))
    bundle_data = None
    bundle_lang = 1041
    for entry in getattr(pe, "DIRECTORY_ENTRY_RESOURCE", None).entries:
        if entry.id == 6:  # RT_STRING
            for e2 in entry.directory.entries:
                if e2.id == 1:
                    for e3 in e2.directory.entries:
                        bundle_lang = e3.id
                        bundle_data = pe.get_data(
                            e3.data.struct.OffsetToData, e3.data.struct.Size
                        )
    pe.close()
    if bundle_data is None:
        raise RuntimeError("RT_STRING bundle 1 not found in PE resources.")

    # Parse 16 length-prefixed UTF-16LE strings
    strings: list[str] = []
    pos = 0
    for _ in range(16):
        ln = struct.unpack_from("<H", bundle_data, pos)[0]
        pos += 2
        strings.append(bundle_data[pos:pos + ln * 2].decode("utf-16le"))
        pos += ln * 2

    jp = "ヤミと帽子と本の旅人"
    if strings[2] != jp:
        raise RuntimeError(f"Unexpected RT_STRING ID 2: {strings[2]!r}")
    for idx in (2, 4, 6, 9):
        strings[idx] = strings[idx].replace(jp, title)

    rebuilt = bytearray()
    for s in strings:
        enc = s.encode("utf-16le")
        rebuilt += struct.pack("<H", len(enc) // 2) + enc

    k32 = ctypes.WinDLL("kernel32", use_last_error=True)
    k32.BeginUpdateResourceW.argtypes = [ctypes.c_wchar_p, ctypes.c_bool]
    k32.BeginUpdateResourceW.restype = ctypes.c_void_p
    k32.UpdateResourceW.argtypes = [
        ctypes.c_void_p,
        ctypes.c_void_p,
        ctypes.c_void_p,
        ctypes.c_ushort,
        ctypes.c_void_p,
        ctypes.c_ulong,
    ]
    k32.UpdateResourceW.restype = ctypes.c_bool
    k32.EndUpdateResourceW.argtypes = [ctypes.c_void_p, ctypes.c_bool]
    k32.EndUpdateResourceW.restype = ctypes.c_bool

    h = k32.BeginUpdateResourceW(str(dst), False)
    if not h:
        raise OSError(f"BeginUpdateResourceW failed: {ctypes.get_last_error()}")
    raw_buf = bytes(rebuilt)
    ok = k32.UpdateResourceW(
        h,
        ctypes.c_void_p(6),  # RT_STRING
        ctypes.c_void_p(1),  # bundle 1 (IDs 0..15)
        bundle_lang,
        raw_buf,
        len(raw_buf),
    )
    if not ok:
        err = ctypes.get_last_error()
        k32.EndUpdateResourceW(h, True)
        raise OSError(f"UpdateResourceW failed: {err}")
    if not k32.EndUpdateResourceW(h, False):
        raise OSError(f"EndUpdateResourceW failed: {ctypes.get_last_error()}")


def apply_patch(
    src: Path,
    dst: Path,
    font: str = "黑体",
    pak_name: str = "chs.pak",
    title: str = "暗与帽子与书之旅人",
) -> None:
    raw = src.read_bytes()
    pe = pefile.PE(data=raw)
    if pe.OPTIONAL_HEADER.ImageBase != IMAGE_BASE:
        raise RuntimeError(f"Unexpected ImageBase: {pe.OPTIONAL_HEADER.ImageBase:#x}")
    buf = bytearray(raw)

    # Sanity check: ensure .text cave is clean zero padding & hook sites match
    cave_off = pe.get_offset_from_rva(CAVE_VA - IMAGE_BASE)
    if any(buf[cave_off:CAVE_END_VA - IMAGE_BASE]):
        raise RuntimeError("Code cave is not empty.")
    h1_off = pe.get_offset_from_rva(HOOK_OPEN_ENTRY - IMAGE_BASE)
    if bytes(buf[h1_off:h1_off + len(ORIG_HOOK_OPEN)]) != ORIG_HOOK_OPEN:
        raise RuntimeError("Unexpected bytes at HOOK_OPEN_ENTRY.")
    h2_off = pe.get_offset_from_rva(HOOK_GRP_LOAD - IMAGE_BASE)
    if bytes(buf[h2_off:h2_off + len(ORIG_HOOK_GRP)]) != ORIG_HOOK_GRP:
        raise RuntimeError("Unexpected bytes at HOOK_GRP_LOAD.")

    # 1. DBCS lead-byte ranges -> 0x81..0xFE (full GBK)
    for o1, o2, o3, o4 in DBCS_OFFSETS:
        assert (buf[o1], buf[o2], buf[o3], buf[o4]) == (0x80, 0x9F, 0xE0, 0xFF), (
            f"Unexpected DBCS bytes at {o1:#x}"
        )
        buf[o1], buf[o2], buf[o3], buf[o4] = 0x80, 0xFE, 0x80, 0xFE

    # 2. Charset SHIFTJIS (0x80) -> GB2312 (0x86)
    assert buf[CHARSET_OFFSET] == 0x80, f"Unexpected charset byte at {CHARSET_OFFSET:#x}"
    buf[CHARSET_OFFSET] = 0x86

    # 3. Font name
    fb = font.encode("gbk")
    if len(fb) >= FONT_FIELD_LEN:
        raise ValueError(f"Font name too long ({len(fb)} >= {FONT_FIELD_LEN} bytes): {font!r}")
    buf[FONT_OFFSET:FONT_OFFSET + FONT_FIELD_LEN] = fb.ljust(FONT_FIELD_LEN, b"\x00")

    # 3b. Window title (safe length check against original 20-byte JP string)
    if title:
        cur_title = bytes(buf[TITLE_OFFSET:TITLE_OFFSET + TITLE_FIELD_LEN])
        if cur_title != ORIG_TITLE:
            raise RuntimeError(f"Unexpected window title bytes at {TITLE_OFFSET:#x}: {cur_title!r}")
        tb = title.encode("gbk")
        if len(tb) > TITLE_FIELD_LEN:
            raise ValueError(f"Title too long ({len(tb)} > {TITLE_FIELD_LEN} bytes): {title!r}")
        buf[TITLE_OFFSET:TITLE_OFFSET + TITLE_FIELD_LEN] = tb.ljust(TITLE_FIELD_LEN, b"\x00")

    # 4. Static chs.pak priority override
    info = build_cave(pe, buf, pak_name)

    # Patch hook 1 (10 bytes at 0x427FC9)
    jmp1 = asm(f"jmp {info['hook_open_va']:#x}", HOOK_OPEN_ENTRY)
    assert len(jmp1) == 5
    patch_bytes(buf, HOOK_OPEN_ENTRY, pe, jmp1 + b"\x90" * 5)

    # Patch hook 2 (23 bytes at 0x42B312)
    jmp2 = asm(f"jmp {info['hook_grp_va']:#x}", HOOK_GRP_LOAD)
    assert len(jmp2) == 5
    patch_bytes(buf, HOOK_GRP_LOAD, pe, jmp2 + b"\x90" * 18)

    # Patch 3 TextOutA call sites (6 bytes each) -> GBK '∮' draws as '♪'
    for site in HOOK_TEXTOUT_SITES:
        s_off = pe.get_offset_from_rva(site - IMAGE_BASE)
        if bytes(buf[s_off:s_off + len(ORIG_HOOK_TEXTOUT)]) != ORIG_HOOK_TEXTOUT:
            raise RuntimeError(f"Unexpected bytes at TextOutA site {site:#x}.")
        call_hook = asm(f"call {info['textout_hook_va']:#x}", site)
        assert len(call_hook) == 5
        patch_bytes(buf, site, pe, call_hook + b"\x90")

    dst.write_bytes(bytes(buf))
    if title:
        patch_rt_string_title(dst, title)
    size = info["end_va"] - CAVE_VA
    print(f"Patched -> {dst} (cave={size}B @ {CAVE_VA:#x}, pak={pak_name!r}, font={font!r}, title={title!r})")


def main() -> int:
    args = sys.argv[1:]
    if len(args) < 2:
        print("Usage: patch_exe.py <YAMI.EXE> <out.exe> [--font 黑体] [--pak chs.pak] [--title 暗与帽子与书之旅人]")
        return 1

    src, dst = Path(args[0]), Path(args[1])
    font = args[args.index("--font") + 1] if "--font" in args[2:] else "黑体"
    pak = args[args.index("--pak") + 1] if "--pak" in args[2:] else "chs.pak"
    title = args[args.index("--title") + 1] if "--title" in args[2:] else "暗与帽子与书之旅人"
    apply_patch(src, dst, font=font, pak_name=pak, title=title)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
