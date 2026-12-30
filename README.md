# GsWin5 (Scw5.x) Opcode Reference

Decompiled pseudocode & x86 disassembly extracted from `LILITH.EXE` (`ImageBase = 0x400000`, 《コゲとリリスのナハトムジーク》).

## Files

| File | Address | Description |
| --- | --- | --- |
| `dispatch_41D1B5.c` / `.asm` | `0x41D1B5` | Main Scw5.x opcode dispatcher (`size=0x506B`) |
| `update_41BF08.c` / `.asm` | `0x41BF08` | Per-frame update / wait / input loop (`size=0x12AD`) |
| `datapack5_4320E0.asm` | `0x4320E0` | `DataPack5` archive loader (`size=0x37D`) |

## Branches

- `gswin2` — 《ヤミと帽子と本の旅人》（`GswSys PACK 2.0` / `SCW 3.0.0.3`）
- `opcode2` — GsWin2 (`YAMI.EXE`) VM pseudocode & disassembly
- `gswin5` — 《コゲとリリスのナハトムジーク》（`DataPack5` / `Scw5.x`）
- `opcode5` — GsWin5 (`LILITH.EXE`) VM pseudocode & disassembly
- `archive` — Legacy scripts
