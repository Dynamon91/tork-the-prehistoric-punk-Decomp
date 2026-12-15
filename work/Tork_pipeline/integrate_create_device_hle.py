"""Integrate Tork's CreateDevice thunk, or SetPixelShader with --pixel-shader.

This changes only the retained guest body in recomp_0043.c and recomp_hle.c;
the other generated chunks and the dispatch table remain byte-for-byte intact.
"""

from __future__ import annotations

import json
import shutil
import subprocess
import argparse
from pathlib import Path


PIPE = Path(__file__).resolve().parent
ROOT = PIPE.parents[1]
RECOMP = ROOT / "work" / "DirectXbox-Recomp"
PYTHON = ROOT / "work" / "toolchain" / "python313" / "python.exe"
ACTIVE = PIPE / "generated_norm"
STAGES = PIPE / "stages"
XBE = PIPE / "game" / "default.xbe"
SYMBOLS = PIPE / "game" / "default_xdk_symbols_normalized.json"
CHUNK = "recomp_0043.c"


def replace_once(text: str, old: str, new: str, label: str) -> str:
    count = text.count(old)
    if count != 1:
        raise ValueError(f"expected one {label}, found {count}")
    return text.replace(old, new, 1)


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--pixel-shader", action="store_true")
    pixel = parser.parse_args().pixel_shader
    address = 0x001C72A0 if pixel else 0x001C95F0
    target = f"sub_{address:08X}"
    original = target + "_hle_original"
    name = "D3DDevice_SetPixelShader" if pixel else "Direct3D_CreateDevice"
    alias = name + ("_0__LTCG_eax1" if pixel else "_4__LTCG_eax1_ecx3")
    stage = "pixel_shader" if pixel else "create_device"
    candidate = PIPE / f"generated_{stage}_candidate"
    symbols = json.loads(SYMBOLS.read_text(encoding="utf-8"))
    aliases = [s for s in symbols.get("symbols", [])
               if s.get("name") == alias and s.get("address") == address]
    if len(aliases) != 1:
        raise ValueError(f"expected one checked LTCG alias, found {len(aliases)}")
    if not PYTHON.is_file() or not (RECOMP / "tools" / "recomp" / "__main__.py").is_file():
        raise FileNotFoundError("workspace Python or DirectXbox-Recomp CLI is missing")
    if candidate.exists():
        raise FileExistsError(f"candidate already exists; inspect it first: {candidate}")

    shutil.copytree(ACTIVE, candidate)
    chunk = candidate / CHUNK
    source = chunk.read_text(encoding="utf-8")
    source = replace_once(source, f"void {target}(void)",
                          f"void {original}(void)", f"guest {name} body")
    source = replace_once(source, f" * {target}\n", f" * {original}\n",
                          f"guest {name} banner")
    chunk.write_text(source, encoding="utf-8", newline="")

    command = [
        str(PYTHON), "-m", "tools.recomp", str(XBE),
        "--split-cost", "14000",
        "--gen-dir", str(candidate),
        "--output-dir", str(candidate),
        "--disasm-dir", str(STAGES / "disasm"),
        "--func-id-dir", str(STAGES / "func_id"),
        "--abi-dir", str(STAGES / "abi"),
        "--hle-symbols", str(SYMBOLS),
        "--only-hle-thunks",
    ]
    completed = subprocess.run(command, cwd=RECOMP, capture_output=True,
                               text=True, encoding="utf-8", errors="replace")
    log_path = STAGES / f"recomp_{stage}_thunks.log"
    log_path.parent.mkdir(parents=True, exist_ok=True)
    log_path.write_text(completed.stdout + completed.stderr,
                        encoding="utf-8", newline="")
    if completed.returncode:
        print(completed.stdout, end="")
        print(completed.stderr, end="")
        raise SystemExit(completed.returncode)

    candidate_hle = (candidate / "recomp_hle.c").read_text(encoding="utf-8")
    thunk = ("RECOMP_HLE_LTCG_CALL(1, hle_D3DDevice_SetPixelShader, 4) { a[0] = g_eax;"
             if pixel else "RECOMP_HLE_LTCG_CALL(3, hle_Direct3D_CreateDevice, 8)")
    expected = (
        f"void {target}(void) {{ {thunk}",
        f"void (*const hle_original_{name})(void) = {original};",
    )
    missing = [line for line in expected if line not in candidate_hle]
    if missing or f"void {original}(void)" not in source:
        raise RuntimeError(f"generated HLE is missing expected ABI/body pieces: {missing}")
    current = (ACTIVE / "recomp_hle.c").read_text(encoding="utf-8")
    for line in current.splitlines():
        if line.startswith("void sub_") and line not in candidate_hle:
            raise RuntimeError(f"unrelated thunk changed: {line}")

    chunk_backup = STAGES / f"recomp_{stage}_before" / CHUNK
    hle_backup = chunk_backup.with_name("recomp_hle.c")
    chunk_backup.parent.mkdir(parents=True, exist_ok=True)
    shutil.copy2(ACTIVE / CHUNK, chunk_backup)
    shutil.copy2(ACTIVE / "recomp_hle.c", hle_backup)
    shutil.copy2(candidate / CHUNK, ACTIVE / CHUNK)
    shutil.copy2(candidate / "recomp_hle.c", ACTIVE / "recomp_hle.c")

    print(f"integrated {target} -> {original}")
    print(f"generated thunk: {alias}")
    print(f"candidate: {candidate}")
    print(f"recompiler log: {log_path}")
    print(f"backups: {chunk_backup.parent}")


if __name__ == "__main__":
    main()
