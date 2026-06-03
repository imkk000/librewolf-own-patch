#!/usr/bin/env python3
"""
Injects custom patch references into original/PKGBUILD.

Workflow per version bump:
  1. Extract new source tarball into librewolf-origin/
  2. Run copy.fish        — copies new upstream files into original/
  3. Edit source files in original/ (nsRFPService.cpp, etc.)
  4. Run diff.fish        — generates patch files + prints their sha256sums
  5. Run inject.py        — injects patch refs + auto-computed hashes into PKGBUILD
  6. Run diff.fish again  — regenerates PKGBUILD.patch with the updated PKGBUILD
"""

import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).parent.parent
PKGBUILD = ROOT / "original" / "PKGBUILD"
PATCH_DIR = ROOT / "patch"

PATCHES = [
    "remove-hpkp-preload-json.patch",
    "remove-hpkp-preload-list.patch",
    "set-hardcode-rfp-ua.patch",
    "set-hardcode-ua.patch",
]


def sha256(path: Path) -> str:
    r = subprocess.run(["sha256sum", str(path)], capture_output=True, text=True, check=True)
    return r.stdout.split()[0]


def inject(text: str, hashes: list[str]) -> str:
    # 1. Add filenames to source=()
    anchor = '  "default192x192.png"\n)'
    if anchor not in text:
        sys.exit('Anchor not found in source=(): "default192x192.png"')
    entries = "".join(f"  {p}\n" for p in PATCHES)
    text = text.replace(anchor, f'  "default192x192.png"\n{entries})', 1)

    # 2. Append hashes to sha256sums=()
    hash_block = "\n".join(f"            '{h}'" for h in hashes)
    text, n = re.subn(
        r"(sha256sums=\([^)]+)\)",
        rf"\1\n{hash_block})",
        text,
        flags=re.DOTALL,
    )
    if n != 1:
        sys.exit(f"sha256sums=() substitution matched {n} times (expected 1)")

    # 3. Add patch commands in prepare() after the last upstream patch line
    cmds = "".join(f"  patch -Np2 -i ../{p}\n" for p in PATCHES)
    text, n = re.subn(
        r"(  patch -Np1 -i \.\./\S+\.patch\n)(\s*})",
        rf"\1\n  # My patch\n{cmds}\2",
        text,
    )
    if n != 1:
        sys.exit(f"prepare() patch insertion matched {n} times (expected 1)")

    return text


def main() -> None:
    missing = [p for p in PATCHES if not (PATCH_DIR / p).exists()]
    if missing:
        sys.exit(
            "Missing patch files — run diff.fish first:\n"
            + "\n".join(f"  {PATCH_DIR / p}" for p in missing)
        )

    text = PKGBUILD.read_text()
    if PATCHES[0] in text:
        print("Already injected — skipping.")
        return

    hashes = [sha256(PATCH_DIR / p) for p in PATCHES]
    PKGBUILD.write_text(inject(text, hashes))
    print(f"Injected {len(PATCHES)} patches into {PKGBUILD}")
    for p, h in zip(PATCHES, hashes):
        print(f"  {h}  {p}")


if __name__ == "__main__":
    main()
