#!/usr/bin/env python3
"""Find lifted functions that initialize both a byte at +1 and a pointer at +0x38.

This is a candidate finder for the caller context consumed by BIG_Type0536Decoder.
Register aliases are not tracked, so results are leads for manual instruction review,
not proof that either field belongs to the same object.
"""

from __future__ import annotations

import pathlib
import re


ROOT = pathlib.Path(__file__).resolve().parent
LIFT_DIR = ROOT / "generated_norm"
FUNCTION_START = re.compile(r"\* Original: (0x[0-9A-Fa-f]+) - (0x[0-9A-Fa-f]+)")
BYTE_PLUS_ONE = re.compile(r"MEM8\((\w+) \+ 1\)\s*=")
PTR_PLUS_38 = re.compile(r"MEM32\((\w+) \+ 0x38\)\s*=")


def main() -> None:
    candidates: list[tuple[str, str, str, list[str]]] = []
    for path in sorted(LIFT_DIR.glob("recomp_*.c")):
        text = path.read_text(encoding="utf-8", errors="replace")
        lines = text.splitlines()
        current_start = current_end = None
        current_body: list[str] = []

        def finish() -> None:
            if current_start is None:
                return
            byte_regs = {m.group(1) for line in current_body
                         if (m := BYTE_PLUS_ONE.search(line))}
            ptr_regs = {m.group(1) for line in current_body
                        if (m := PTR_PLUS_38.search(line))}
            if byte_regs and ptr_regs:
                evidence = [line.strip() for line in current_body
                            if BYTE_PLUS_ONE.search(line) or PTR_PLUS_38.search(line)]
                relation = "same-register" if byte_regs & ptr_regs else "different-registers"
                candidates.append((current_start, current_end or "", relation, evidence))

        for line in lines:
            match = FUNCTION_START.search(line)
            if match:
                finish()
                current_start, current_end = match.groups()
                current_body = []
            elif current_start is not None:
                current_body.append(line)
        finish()

    for start, end, relation, evidence in candidates:
        print(f"{start}-{end} [{relation}]")
        for line in evidence:
            print(f"  {line}")
    print(f"candidate_functions={len(candidates)}")


if __name__ == "__main__":
    main()
