#!/usr/bin/env python3
"""Extract / apply translatable text between Scw5.x .asm scripts and ParaTranz JSON."""

from __future__ import annotations

import json
import re
import shutil
import sys
from pathlib import Path

from scw5 import esc_str, split_top_level, unesc_str

_BAD_CHARS = re.compile(r'[\\/:*?"<>|]+')


def read_desc(path: Path) -> str:
    for line in path.read_text(encoding="utf-8").splitlines():
        s = line.strip()
        if s.startswith("#desc"):
            return _BAD_CHARS.sub("_", s[5:].strip())
        if s:
            break
    return ""


def json_filename(stem: str, desc: str) -> str:
    return f"{stem}({desc}).json" if desc else f"{stem}.json"


def json_stem(name: str) -> str:
    return name.split("(", 1)[0].strip().upper()


def split_speaker(text: str) -> tuple[str | None, str]:
    if "\n" in text:
        head, body = text.split("\n", 1)
        if head.startswith("#F【") and head.endswith("】#F"):
            return head[3:-3], body
    return None, text


def join_speaker(speaker: str | None, body: str) -> str:
    return f"#F【{speaker}】#F\n{body}" if speaker is not None else body


def text_value(item: dict | None, fallback: str) -> str:
    if not item:
        return fallback
    if item.get("stage", 0):
        return item.get("translation") or fallback
    return item.get("original", fallback)


def parse_cmd(line: str) -> tuple[str, str, str]:
    stripped = line.lstrip()
    indent = line[:len(line) - len(stripped)]
    s = stripped.rstrip()
    if s.startswith("<") and "> " in s:
        k = s.find("> ") + 2
        indent += s[:k]
        s = s[k:]
    if not s or s.startswith(("#", ";")) or (s.endswith(":") and " " not in s):
        return indent, "", ""
    sp = s.find(" ")
    return indent, (s if sp < 0 else s[:sp]), ("" if sp < 0 else s[sp + 1:].strip())


def extract_file(path: Path, out_dir: Path, names: dict[str, dict]) -> None:
    rows: list[dict] = []
    msg_i = 0
    sel_i = 0

    for line in path.read_text(encoding="utf-8").splitlines():
        _, cmd, rest = parse_cmd(line)
        if cmd in ("MSG", "MSG_V") and rest:
            args = split_top_level(rest, ",")
            raw = unesc_str(args[1][1:-1])
            speaker, body = split_speaker(raw)
            rows.append({
                "key": f"MSG_{msg_i:04X}",
                "original": body,
                "translation": "",
                "stage": 0,
                "context": speaker if speaker is not None else "",
            })
            if speaker and speaker not in names:
                names[speaker] = {
                    "key": str(len(names)),
                    "original": speaker,
                    "translation": "",
                    "stage": 0,
                    "context": "name",
                }
            msg_i += 1
        elif cmd == "SEL_ITEM" and rest:
            args = split_top_level(rest, ",")
            rows.append({
                "key": f"SEL_{sel_i:04X}",
                "original": unesc_str(args[0][1:-1]),
                "translation": "",
                "stage": 0,
                "context": "select",
            })
            sel_i += 1

    if rows:
        out_path = out_dir / json_filename(path.stem, read_desc(path))
        out_path.write_text(json.dumps(rows, ensure_ascii=False, indent=2), encoding="utf-8")


def extract_all(src_dir: Path, out_dir: Path) -> None:
    out_dir.mkdir(parents=True, exist_ok=True)
    for p in out_dir.glob("*.json"):
        p.unlink()

    names: dict[str, dict] = {}
    for p in sorted(src_dir.glob("*.asm")):
        extract_file(p, out_dir, names)

    ordered = sorted(names.values(), key=lambda x: int(x["key"]))
    (out_dir / "name.json").write_text(json.dumps(ordered, ensure_ascii=False, indent=2), encoding="utf-8")
    print(f"Extracted -> {out_dir} ({len(ordered)} speakers)")


def load_json_dir(json_dir: Path) -> tuple[dict[str, dict[str, dict]], dict[str, str]]:
    texts: dict[str, dict[str, dict]] = {}
    names: dict[str, str] = {}

    for p in json_dir.glob("*.json"):
        items = json.loads(p.read_text(encoding="utf-8"))
        if p.name == "name.json":
            for item in items:
                names[item["original"]] = text_value(item, item["original"])
        else:
            texts[json_stem(p.stem)] = {item["key"]: item for item in items}

    return texts, names


def rewrite_file(src: Path, dst: Path, items: dict[str, dict], names: dict[str, str]) -> None:
    out: list[str] = []
    msg_i = 0
    sel_i = 0

    for line in src.read_text(encoding="utf-8").splitlines():
        indent, cmd, rest = parse_cmd(line)
        if cmd in ("MSG", "MSG_V") and rest:
            args = split_top_level(rest, ",")
            raw = unesc_str(args[1][1:-1])
            speaker, body = split_speaker(raw)
            if speaker is not None:
                speaker = names.get(speaker, speaker)
            body = text_value(items.get(f"MSG_{msg_i:04X}"), body)
            args[1] = esc_str(join_speaker(speaker, body))
            out.append(f"{indent}{cmd} " + ", ".join(args))
            msg_i += 1
        elif cmd == "SEL_ITEM" and rest:
            args = split_top_level(rest, ",")
            orig = unesc_str(args[0][1:-1])
            args[0] = esc_str(text_value(items.get(f"SEL_{sel_i:04X}"), orig))
            out.append(f"{indent}SEL_ITEM " + ", ".join(args))
            sel_i += 1
        else:
            out.append(line.rstrip())

    dst.write_text("\n".join(out) + "\n", encoding="utf-8")


def apply_all(src_dir: Path, json_dir: Path, out_dir: Path) -> None:
    out_dir.mkdir(parents=True, exist_ok=True)
    texts, names = load_json_dir(json_dir)
    for src in sorted(src_dir.iterdir()):
        if not src.is_file():
            continue
        dst = out_dir / src.name
        if src.suffix.lower() == ".asm":
            rewrite_file(src, dst, texts.get(src.stem.upper(), {}), names)
        else:
            shutil.copy2(src, dst)
    print(f"Applied -> {out_dir}")


def main() -> int:
    args = sys.argv[1:]
    if len(args) == 3 and args[0] == "d":
        extract_all(Path(args[1]), Path(args[2]))
        return 0
    if len(args) == 4 and args[0] == "e":
        apply_all(Path(args[1]), Path(args[2]), Path(args[3]))
        return 0
    print(
        f"Usage:\n"
        f"  {Path(sys.argv[0]).name} d <asm_dir> <json_dir>\n"
        f"  {Path(sys.argv[0]).name} e <asm_dir> <json_dir> <out_asm_dir>"
    )
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
