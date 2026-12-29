# GswSys SCW 3.0.0.3 Opcode Reference

Decompiled pseudocode & x86 disassembly extracted from `YAMI.EXE` (`ImageBase = 0x400000`).

## Files

| File | Address | Description |
| --- | --- | --- |
| `dispatch_403390.c` / `.asm` | `0x403390` | Main VM opcode dispatcher (`switch (opcode)`) |
| `update_4041A0.c` / `.asm` | `0x4041A0` | Per-frame update / wait / input loop |
| `load_scw_401D10.asm` | `0x401D10` | SCW 3.0.0.3 binary loader |

## Core Helper Addresses

| Function | Address | Purpose |
| --- | --- | --- |
| `sub_405390` | `0x405390` | Advance IP (`ip += *(ip + 4)`) |
| `sub_405420` | `0x405420` | Evaluate single int expression arg |
| `sub_405470` | `0x405470` | `SET` (int var assignment `= += -= *= /= >>= <<= &= |= ^=`) |
| `sub_405690` | `0x405690` | Random int assignment |
| `sub_4057A0` | `0x4057A0` | `FILL` (fill range of int vars) |
| `sub_4058F0` | `0x4058F0` | String var assignment |
| `sub_405A00` | `0x405A00` | `GOTO_IF` |
| `sub_405C20` | `0x405C20` | Jump to label (`table3` / `str2`) |
| `sub_405CD0` | `0x405CD0` | `SEL_END` (choice presentation) |
| `sub_4087A0` | `0x4087A0` | Expression list evaluator |
| `sub_408820` | `0x408820` | Expression node evaluator |
| `sub_408A50` | `0x408A50` | Binary/assign op evaluator |
| `sub_408C00` | `0x408C00` | String expression list evaluator |
| `sub_408C80` | `0x408C80` | String expression node evaluator |
| `sub_408ED0` | `0x408ED0` | `IF` |
| `sub_4091A0` | `0x4091A0` | `ELIF` |
| `sub_409490` | `0x409490` | `ELSE` |
| `sub_4094F0` | `0x4094F0` | Integer comparator (`'4'..'9'` → `<= < >= > != ==`) |
| `sub_409860` | `0x409860` | `MSG` (dialogue & voice) |
| `sub_401B20` | `0x401B20` | Load script from PAK |
| `sub_427FC0` | `0x427FC0` | `CGsPackFile::OpenEntry` |
| `sub_42B2D0` | `0x42B2D0` | `CGsSurface::LoadFromPak` (GRP loader) |

> Mnemonic names in `main/scw.py` are human-assigned based on handler behavior (no mnemonic strings exist in `YAMI.EXE`).
