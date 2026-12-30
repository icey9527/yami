# yami

《ヤミと帽子と本の旅人》工具集（旧版脚本及《コゲとリリスのナハトムジーク》Lilith 变体脚本已归档至 `archive` 分支；引擎 VM 逆向参考见 `opcode` 分支）。

## GswPak (C# / .NET 9)

解包与封包 `GswSys PACK 2.0`，自动识别类型（`.scw` / `.png` / `.grp` / `.ogg` / `.wav` / `.bmp` / `.bin`）。

```bash
dotnet run --project GswPak -c Release -- u <in.pak> <out_dir> [--raw]
dotnet run --project GswPak -c Release -- p <in_dir> <out.pak> [--no-compress]
```

> PNG 转换会统一输出 32bpp GRP；如需无损保留 8/24bpp 与 GRP 头保留字段，请加 `--raw` 解包。

## scw.py (Python 3)

SCW 3.0.0.3 脚本反汇编 / 汇编（`.scw` ↔ `.asm`），无副作用自动重算表偏移与分支跳转。

```bash
python scw.py d <in.scw|dir> <out.asm|dir> [--enc cp932|gbk]
python scw.py e <in.asm|dir> <out.scw|dir> [--enc cp932|gbk] [--no-compress]
```

## text.py (Python 3)

从 `.asm` 提取 / 回写 ParaTranz JSON（文件名自动附带 `(#desc)`，回写时忽略括号内容；说话人分离至 `name.json`，`context` 标注说话人名 / `select`，旁白留空）。

```bash
python text.py d <asm_dir> <json_dir>
python text.py e <asm_dir> <json_dir> <out_asm_dir>
```

## patch_exe.py (Python 3 + keystone + pefile)

对原版 `YAMI.EXE` 进行静态 x86 ASM 补丁（GBK 字符判定、字符集、字体名、`chs.pak` 全资源优先覆盖）。

```bash
python patch_exe.py <YAMI.EXE> <out.exe> [--font 黑体] [--pak chs.pak]
```
