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

对原版 `YAMI.EXE` 进行**纯静态** x86 ASM 补丁（无 DLL 注入、无动态加载器），并更新 `.rsrc` 窗口标题。

```bash
python patch_exe.py <YAMI.EXE> <out.exe> [--font 黑体] [--pak chs.pak] [--title 暗与帽子与书之旅人]
```

### 补丁内容与原理

- **补丁包模式（`chs.pak` 优先覆盖）**：`chs.pak` 是**独立覆盖补丁包**（非二进制 diff 差异包），只需放入汉化后的 `.scw` / `.grp`。Hook `sub_427FC0`（脚本/音频）与 `sub_42B2D0`（图片），查表时优先检索 `chs.pak`，命中则读取补丁包，未命中自动回落至原版 pak。
- **GBK 中文支持**：修改 9 处双字节前导判定（`0x80..0x9F / 0xE0..0xFF` → `0x80..0xFE`）、字符集 `0x80`（Shift-JIS）→ `0x86`（GB2312）、默认字体名（默认 `黑体`）。
- **窗口标题**：主窗口标题由 `sub_425390` 通过 `LoadStringA(hInstance, 2, ...)` 从 `.rsrc` 的 `RT_STRING` 表读取。脚本调用 Windows `UpdateResourceW` 安全重建 `RT_STRING` bundle 1（ID `2` / `4` / `6` / `9`），自动处理 UTF-16 长度与资源段扩容。
- **`♪` 音符符号显示**：GBK 不包含 `♪`（`U+266A`），`scw.py` 在 `--enc gbk` 封包时将 `♪` 临时映射为正文未出现的 GBK 占位符 `∮`（`A1 D3`），保留 JSON/ASM 文本原样；`patch_exe.py` 静态 Hook 3 处 `TextOutA` 调用（`0x429131` / `0x429162` / `0x429392`），普通字符直通原版 `TextOutA`，遇到 `∮`（`A1 D3`）则通过 `gdi32.dll!TextOutW` 绘制真 `♪`（`U+266A`）。

### 内存与空间布局（零覆写原逻辑）

| 区域 | 地址范围 | 用途 |
| --- | --- | --- |
| `.text` 尾部全零填充区（code cave） | `0x459640`–`0x45A000`（当前使用 `320` 字节） | `chs.pak` 字符串、解析器与跳转跳板、`TextOutW` 音符重定向桩 |
| `.data` 与 `.rsrc` 之间的零空间 | `0x50FC00`–`0x50FE54` | `chs.pak` 状态标志（`0x50FC00`）、`CGsPackFile` 对象（`0x50FC10`）、`TextOutW` 函数指针缓存（`0x50FE50`） |
| `.rsrc` (`RT_STRING`) | 由 `UpdateResourceW` 自动维护 | 中文窗口标题与版本字符串 |

> **不是**使用废弃业务代码，而是使用 PE 节对齐留下的**全零空白填充区**，补丁前会校验全零及所有 Hook 点原始字节，避免破坏原版代码。
