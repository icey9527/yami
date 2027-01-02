#!/usr/bin/env python3
"""Static x86 ASM patcher for LILITH.EXE (GsWin5: GBK + font + save + title + ♪ hook + chs.pak)."""

from __future__ import annotations

import ctypes
import struct
import sys
from pathlib import Path

import pefile
from keystone import KS_ARCH_X86, KS_MODE_32, Ks

IMAGE_BASE = 0x400000

# Code cave inside .text trailing zero padding (0x47F480..0x480000)
CAVE_VA = 0x47F480
CAVE_END_VA = 0x480000

# Zero-initialized BSS inside .data tail (0x4A6000..0x4EBC00)
TEXTOUTW_VA = 0x4EB000   # cached GDI32!TextOutW function pointer
CHS_STATE_VA = 0x4EB010  # int: 0=uninit, 1=loaded, -1=absent
CHS_PAK_VA = 0x4EB020    # CGsPackFile (0x17C bytes -> ends 0x4EB19C)

# Original engine CGsPackFile functions (MSVC WPO register calling conventions)
FN_PAK_CTOR = 0x431FE0   # CGsPackFile* (esi=this)
FN_PAK_OPEN = 0x4320E0   # int __stdcall (ecx=pakName, stack=this, stack=dir)
FN_PAK_FIND = 0x432460   # BOOL __userpurge (ebx=this, stack=name)

# Hook sites for unified chs.pak override
HOOK_OPEN_ENTRY = 0x4325C0  # sub_4325C0: SCR / BGM / SE / VOICE (9 bytes)
ORIG_HOOK_OPEN_ENTRY = bytes.fromhex("538bd857e897feffff")
HOOK_LOAD_GRP = 0x435F50    # sub_435F50: GRP images (6 bytes)
ORIG_HOOK_LOAD_GRP = bytes.fromhex("558bec83e4f8")

# Base game directory string pointer (global filled at startup)
BASE_DIR_VA = 0x4A51D4

# Win32 IAT slots
IAT_TEXTOUTA = 0x480064
IAT_GETPROCADDRESS = 0x48010C
IAT_GETMODULEHANDLEA = 0x48014C

# 4 TextOutA call sites (6 bytes each: FF 15 64 00 48 00)
HOOK_TEXTOUT_SITES = (0x434394, 0x4343E2, 0x434662, 0x4346A9)
ORIG_HOOK_TEXTOUT = bytes.fromhex("ff1564004800")

# Charset SHIFTJIS (0x80) -> GB2312 (0x86)
CHARSET_OFFSETS = (0x00EADE, 0x03BE7C)

# 7 DBCS lead-byte upper bound checks (0x9F -> 0xFE)
DBCS_OFFSETS = (0x0151AC, 0x015281, 0x01536B, 0x016DA3, 0x027992, 0x027A21, 0x027ABA)

# Relative save dir patch: replace SHGetSpecialFolderPathA(My Documents) in sub_44D0E0
SAVE_OFFSET = 0x04D0E4
ORIG_SAVE = bytes.fromhex("6a006a05506a00ff152402480083e801f7d81bc083c001")
PATCH_SAVE = bytes.fromhex("c6002ec640010090909090909033c09090909090909090")

# .rdata strings
TITLE_OFFSET = 0x08BD98
TITLE_FIELD_LEN = 28
ORIG_TITLE = "コゲとリリスのナハトムジーク".encode("cp932")

FONT_OFFSET = 0x08BDC0
FONT_FIELD_LEN = 13


def asm(code: str, va: int) -> bytes:
    ks = Ks(KS_ARCH_X86, KS_MODE_32)
    enc, _ = ks.asm(code, va)
    return bytes(enc)


def patch_bytes(buf: bytearray, va: int, pe: pefile.PE, data: bytes) -> None:
    off = pe.get_offset_from_rva(va - IMAGE_BASE)
    buf[off:off + len(data)] = data


def build_textout_hook(pe: pefile.PE, buf: bytearray) -> dict[str, int]:
    """Assemble static GBK '∮' (A1 D3) -> TextOutW U+266A ('♪') stub into .text code cave."""
    cur = CAVE_VA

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

    hook_va = cur
    hook_asm = f"""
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
    hook_bin = asm(hook_asm, hook_va)
    patch_bytes(buf, hook_va, pe, hook_bin)
    cur += (len(hook_bin) + 3) & ~3

    if cur > CAVE_END_VA:
        raise RuntimeError(f"Code cave overflow: {cur:#x} > {CAVE_END_VA:#x}")

    return {"hook_va": hook_va, "end_va": cur}


def build_chs_pak_hooks(pe: pefile.PE, buf: bytearray, start_va: int, pak_name: str = "chs.pak") -> dict[str, int]:
    """Assemble lazy chs.pak initializer + OpenEntry/LoadGrp priority override trampolines."""
    cur = start_va

    pak_str_va = cur
    pak_bytes = pak_name.encode("ascii") + b"\x00"
    patch_bytes(buf, pak_str_va, pe, pak_bytes)
    cur += (len(pak_bytes) + 3) & ~3

    # int __cdecl ensure_chs_pak() -> returns 1 if loaded, 0 otherwise; preserves caller regs
    ensure_va = cur
    ensure_asm = f"""
        push ecx
        push edx
        push esi
        mov  eax, dword ptr [{CHS_STATE_VA:#x}]
        test eax, eax
        jnz  done

        mov  dword ptr [{CHS_STATE_VA:#x}], -1
        mov  esi, {CHS_PAK_VA:#x}
        mov  eax, {FN_PAK_CTOR:#x}
        call eax
        push 0
        push {CHS_PAK_VA:#x}
        mov  ecx, {pak_str_va:#x}
        mov  eax, {FN_PAK_OPEN:#x}
        call eax
        test eax, eax
        jz   done
        mov  dword ptr [{CHS_STATE_VA:#x}], 1

    done:
        mov  eax, dword ptr [{CHS_STATE_VA:#x}]
        cmp  eax, 1
        sete al
        movzx eax, al
        pop  esi
        pop  edx
        pop  ecx
        ret
    """
    ensure_bin = asm(ensure_asm, ensure_va)
    patch_bytes(buf, ensure_va, pe, ensure_bin)
    cur += (len(ensure_bin) + 3) & ~3

    # Hook for sub_4325C0 (eax=orig_pak, edi=name, esi=stream_out) -> SCR/BGM/SE/VOICE
    hook_open_va = cur
    hook_open_asm = f"""
        push ebx
        push eax
        call {ensure_va:#x}
        test eax, eax
        jz   use_orig
        push edi
        mov  ebx, {CHS_PAK_VA:#x}
        mov  eax, {FN_PAK_FIND:#x}
        call eax
        test eax, eax
        jz   use_orig
        add  esp, 4
        mov  ebx, {CHS_PAK_VA:#x}
        mov  eax, 1
        jmp  0x4325C9

    use_orig:
        pop  ebx
        push edi
        mov  eax, {FN_PAK_FIND:#x}
        call eax
        jmp  0x4325C9
    """
    hook_open_bin = asm(hook_open_asm, hook_open_va)
    patch_bytes(buf, hook_open_va, pe, hook_open_bin)
    cur += (len(hook_open_bin) + 3) & ~3

    # Hook for sub_435F50 (ecx=orig_pak, [esp+4]=bmp, [esp+8]=name, [esp+12]=bpp) -> GRP
    hook_grp_va = cur
    hook_grp_asm = f"""
        push eax
        push ebx
        call {ensure_va:#x}
        test eax, eax
        jz   grp_orig
        mov  eax, dword ptr [esp + 0x10]
        push eax
        mov  ebx, {CHS_PAK_VA:#x}
        mov  eax, {FN_PAK_FIND:#x}
        call eax
        test eax, eax
        jz   grp_orig
        mov  ecx, {CHS_PAK_VA:#x}

    grp_orig:
        pop  ebx
        pop  eax
        push ebp
        mov  ebp, esp
        and  esp, 0xFFFFFFF8
        jmp  0x435F56
    """
    hook_grp_bin = asm(hook_grp_asm, hook_grp_va)
    patch_bytes(buf, hook_grp_va, pe, hook_grp_bin)
    cur += (len(hook_grp_bin) + 3) & ~3

    if cur > CAVE_END_VA:
        raise RuntimeError(f"Code cave overflow: {cur:#x} > {CAVE_END_VA:#x}")

    return {"hook_open_va": hook_open_va, "hook_grp_va": hook_grp_va, "end_va": cur}


def patch_rt_string_title(dst: Path, title: str) -> None:
    """Update RT_STRING bundle 7 (IDs 103/104) via Win32 UpdateResourceW."""
    if sys.platform != "win32":
        print("Warning: skipping RT_STRING title patch on non-Windows platform.")
        return

    pe = pefile.PE(str(dst))
    bundle_data = None
    bundle_lang = 1041
    for entry in getattr(pe, "DIRECTORY_ENTRY_RESOURCE", None).entries:
        if entry.id == 6:  # RT_STRING
            for e2 in entry.directory.entries:
                if e2.id == 7:
                    for e3 in e2.directory.entries:
                        bundle_lang = e3.id
                        bundle_data = pe.get_data(
                            e3.data.struct.OffsetToData, e3.data.struct.Size
                        )
    pe.close()
    if bundle_data is None:
        raise RuntimeError("RT_STRING bundle 7 not found in PE resources.")

    strings: list[str] = []
    pos = 0
    for _ in range(16):
        ln = struct.unpack_from("<H", bundle_data, pos)[0]
        pos += 2
        strings.append(bundle_data[pos:pos + ln * 2].decode("utf-16le"))
        pos += ln * 2

    jp = "コゲとリリスのナハトムジーク"
    # bundle 7 covers IDs 96..111 -> ID 103 is index 7, ID 104 is index 8
    if strings[7] != jp:
        raise RuntimeError(f"Unexpected RT_STRING ID 103: {strings[7]!r}")
    for idx in (7, 8):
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
        ctypes.c_void_p(6),
        ctypes.c_void_p(7),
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
    title: str = "黑炭与莉莉丝的小夜曲",
    pak_name: str = "chs.pak",
) -> None:
    raw = src.read_bytes()
    pe = pefile.PE(data=raw)
    if pe.OPTIONAL_HEADER.ImageBase != IMAGE_BASE:
        raise RuntimeError(f"Unexpected ImageBase: {pe.OPTIONAL_HEADER.ImageBase:#x}")
    buf = bytearray(raw)

    # Sanity check code cave is all zero
    cave_off = pe.get_offset_from_rva(CAVE_VA - IMAGE_BASE)
    cave_end_off = pe.get_offset_from_rva(CAVE_END_VA - IMAGE_BASE)
    if any(buf[cave_off:cave_end_off]):
        raise RuntimeError("Code cave is not empty.")

    # 1. Charset 0x80 -> 0x86
    for off in CHARSET_OFFSETS:
        assert buf[off] == 0x80, f"Unexpected charset byte at {off:#x}"
        buf[off] = 0x86

    # 2. DBCS lead-byte upper bound 0x9F -> 0xFE
    for off in DBCS_OFFSETS:
        assert buf[off] == 0x9F, f"Unexpected DBCS byte at {off:#x}"
        buf[off] = 0xFE

    # 3. Relative save directory ('.' instead of My Documents)
    assert bytes(buf[SAVE_OFFSET:SAVE_OFFSET + len(ORIG_SAVE)]) == ORIG_SAVE, (
        "Unexpected bytes at save path patch site."
    )
    buf[SAVE_OFFSET:SAVE_OFFSET + len(PATCH_SAVE)] = PATCH_SAVE

    # 4. Font name
    fb = font.encode("gbk")
    if len(fb) >= FONT_FIELD_LEN:
        raise ValueError(f"Font name too long ({len(fb)} >= {FONT_FIELD_LEN}): {font!r}")
    buf[FONT_OFFSET:FONT_OFFSET + FONT_FIELD_LEN] = fb.ljust(FONT_FIELD_LEN, b"\x00")

    # 5. .rdata title string
    if title:
        cur_title = bytes(buf[TITLE_OFFSET:TITLE_OFFSET + TITLE_FIELD_LEN])
        assert cur_title == ORIG_TITLE, f"Unexpected .rdata title bytes: {cur_title!r}"
        tb = title.encode("gbk")
        if len(tb) > TITLE_FIELD_LEN:
            raise ValueError(f"Title too long ({len(tb)} > {TITLE_FIELD_LEN}): {title!r}")
        buf[TITLE_OFFSET:TITLE_OFFSET + TITLE_FIELD_LEN] = tb.ljust(TITLE_FIELD_LEN, b"\x00")

    # 6. Static TextOutA -> TextOutW '♪' hook
    info = build_textout_hook(pe, buf)
    for site in HOOK_TEXTOUT_SITES:
        s_off = pe.get_offset_from_rva(site - IMAGE_BASE)
        if bytes(buf[s_off:s_off + len(ORIG_HOOK_TEXTOUT)]) != ORIG_HOOK_TEXTOUT:
            raise RuntimeError(f"Unexpected bytes at TextOutA site {site:#x}.")
        call_hook = asm(f"call {info['hook_va']:#x}", site)
        assert len(call_hook) == 5
        patch_bytes(buf, site, pe, call_hook + b"\x90")

    # 7. Unified chs.pak priority override (SCR / GRP / BGM / SE / VOICE)
    pinfo = build_chs_pak_hooks(pe, buf, info["end_va"], pak_name=pak_name)
    o_off = pe.get_offset_from_rva(HOOK_OPEN_ENTRY - IMAGE_BASE)
    if bytes(buf[o_off:o_off + len(ORIG_HOOK_OPEN_ENTRY)]) != ORIG_HOOK_OPEN_ENTRY:
        raise RuntimeError("Unexpected bytes at HOOK_OPEN_ENTRY.")
    jmp_open = asm(f"jmp {pinfo['hook_open_va']:#x}", HOOK_OPEN_ENTRY)
    assert len(jmp_open) == 5
    patch_bytes(buf, HOOK_OPEN_ENTRY, pe, jmp_open + b"\x90" * 4)

    g_off = pe.get_offset_from_rva(HOOK_LOAD_GRP - IMAGE_BASE)
    if bytes(buf[g_off:g_off + len(ORIG_HOOK_LOAD_GRP)]) != ORIG_HOOK_LOAD_GRP:
        raise RuntimeError("Unexpected bytes at HOOK_LOAD_GRP.")
    jmp_grp = asm(f"jmp {pinfo['hook_grp_va']:#x}", HOOK_LOAD_GRP)
    assert len(jmp_grp) == 5
    patch_bytes(buf, HOOK_LOAD_GRP, pe, jmp_grp + b"\x90")

    dst.write_bytes(bytes(buf))
    if title:
        patch_rt_string_title(dst, title)
    size = pinfo["end_va"] - CAVE_VA
    print(f"Patched -> {dst} (cave={size}B @ {CAVE_VA:#x}, pak={pak_name!r}, font={font!r}, title={title!r})")


def main() -> int:
    args = sys.argv[1:]
    if len(args) < 2:
        print("Usage: patch_exe.py <LILITH.EXE> <out.exe> [--font 黑体] [--pak chs.pak] [--title 黑炭与莉莉丝的小夜曲]")
        return 1

    src, dst = Path(args[0]), Path(args[1])
    font = args[args.index("--font") + 1] if "--font" in args[2:] else "黑体"
    pak = args[args.index("--pak") + 1] if "--pak" in args[2:] else "chs.pak"
    title = args[args.index("--title") + 1] if "--title" in args[2:] else "黑炭与莉莉丝的小夜曲"
    apply_patch(src, dst, font=font, title=title, pak_name=pak)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
