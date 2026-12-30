# yami (gswin5)

《**コゲとリリスのナハトムジーク**》工具集（GsWin5：`DataPack5` + `Scw5.x`）。

- `gswin2` 分支：《**ヤミと帽子と本の旅人**》（GsWin2：`GswSys PACK 2.0` + `SCW 3.0.0.3`）
- `gswin5` 分支：《**コゲとリリスのナハトムジーク**》（GsWin5：`DataPack5` + `Scw5.x`）
- `opcode2` 分支：GsWin2 主分发器与状态机反编译参考
- `opcode5` 分支：GsWin5 主分发器与状态机反编译参考
- `archive` 分支：旧版脚本归档

## GswPak (C# / .NET 9)

解包与封包 `DataPack5`，自动识别类型（`.scw` / `.png` / `.grp` / `.ogg` / `.wav` / `.bmp` / `.bin`），兼容索引表在头部后（`0x48`）或数据区末尾（原版 `0x7439C` 等）两种布局。

```bash
GswPak.exe u <in.pak> <out_dir> [--raw]
GswPak.exe p <in_dir> <out.pak> [--no-compress]
```

> PNG 转换统一输出 32bpp IMG5（`0x74` 字节头）；如需无损保留 8/24bpp 请加 `--raw` 解包。

## scw5.py (Python 3)

`Scw5.x` 脚本反汇编 / 汇编（`.scw` ↔ 可读 `.asm`），全部 99 个操作码已命名。

```bash
python scw5.py d <in.scw|dir> <out.asm|dir> [--enc cp932|gbk]
python scw5.py e <in.asm|dir> <out.scw|dir> [--enc cp932|gbk] [--no-compress]
```

## text.py (Python 3)

从 `.asm` 提取 / 回写 ParaTranz JSON（文件名附带 `(#desc)`，回写时忽略括号内容；说话人分离至 `name.json`，`context` 标注说话人名 / `select`，旁白留空）。支持 `MSG`、`MSG_V`（语音对白）和 `SEL_ITEM`（选项）。

```bash
python text.py d <asm_dir> <json_dir>
python text.py e <asm_dir> <json_dir> <out_asm_dir>
```
