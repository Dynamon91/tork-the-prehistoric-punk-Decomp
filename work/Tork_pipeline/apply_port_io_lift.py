#!/usr/bin/env python3
"""Merge scalar IN/OUT lift lines into Tork's hand-adjusted generated tree.

The full re-lift is emitted separately for review. This merge changes only
scalar IN/OUT instructions and preserves title-specific call-site edits in the
checked-in generated chunks.
"""

from __future__ import annotations

import re
from pathlib import Path


ROOT = Path(__file__).resolve().parent
TARGET = ROOT / "generated_norm"
REFERENCE = ROOT / "generated_portio"
LINE = re.compile(
    r'^(\s*)RECOMP_UNIMPL\("(in|out) ([^"]+)", '
    r'(0x[0-9A-Fa-f]+u)\); /\* TODO: [^\r\n]* \*/$'
)
WBINVD_LINE = re.compile(
    r'^(\s*)RECOMP_UNIMPL\("wbinvd", (0x[0-9A-Fa-f]+u)\); '
    r'/\* TODO: wbinvd \*/$'
)
WIDTH = {"al": 1, "ax": 2, "eax": 4}


def c_imm(value: str) -> str:
    number = int(value, 0)
    if number == 0:
        return "0"
    if number <= 9:
        return str(number)
    if number > 0x7FFFFFFF:
        return f"0x{number:08X}u"
    return f"0x{number:X}"


def port_expr(value: str) -> str:
    if value.lower() == "dx":
        return "edx"
    return c_imm(value)


def replacement(match: re.Match[str]) -> str:
    indent, direction, operands, address = match.groups()
    left, right = (part.strip().lower() for part in operands.split(",", 1))

    if direction == "in":
        register, port = left, right
        width = WIDTH.get(register)
        if width is None:
            raise ValueError(f"unsupported IN data register at {address}: {register}")
        value = f"xbox_PortIn({port_expr(port)}, {width}u)"
        if register == "eax":
            statement = f"eax = {value}; /* in */"
        else:
            setter = "SET_LO8" if register == "al" else "SET_LO16"
            statement = f"{setter}(eax, {value}); /* in */"
    else:
        port, register = left, right
        width = WIDTH.get(register)
        if width is None:
            raise ValueError(f"unsupported OUT data register at {address}: {register}")
        value = {"al": "LO8(eax)", "ax": "LO16(eax)", "eax": "eax"}[register]
        statement = f"xbox_PortOut({port_expr(port)}, {width}u, {value}); /* out */"

    return indent + statement


def main() -> int:
    candidate_counts = {}
    for path in REFERENCE.glob("recomp_*.c"):
        count = len(re.findall(r"\bxbox_Port(?:In|Out)\(",
                               path.read_text(encoding="utf-8")))
        if count:
            candidate_counts[path.name] = count

    total = 0
    changed = []
    pending = []
    for path in sorted(TARGET.glob("recomp_*.c")):
        raw = path.read_bytes()
        text = raw.decode("utf-8")
        lines = text.splitlines(keepends=True)
        patched = []
        count = 0
        for line in lines:
            ending = "\r\n" if line.endswith("\r\n") else "\n" if line.endswith("\n") else ""
            body = line[:-len(ending)] if ending else line
            match = LINE.match(body)
            if match:
                body = replacement(match)
                count += 1
            patched.append(body + ending)

        expected = candidate_counts.get(path.name, 0)
        if count != expected:
            if count or expected:
                raise SystemExit(
                    f"{path.name}: generated-tree port sites={count}, "
                    f"fresh lift port sites={expected}; refusing partial merge"
                )
            continue
        if count:
            out = "".join(patched).encode("utf-8")
            if out != raw:
                changed.append((path.name, count))
                pending.append((path, out))
                total += count

    for path, out in pending:
        path.write_bytes(out)

    wbinvd_count = 0
    for path in sorted(TARGET.glob("recomp_*.c")):
        raw = path.read_bytes()
        text = raw.decode("utf-8")
        lines = text.splitlines(keepends=True)
        patched = []
        count = 0
        for line in lines:
            ending = "\r\n" if line.endswith("\r\n") else "\n" if line.endswith("\n") else ""
            body = line[:-len(ending)] if ending else line
            match = WBINVD_LINE.match(body)
            if match:
                body = match.group(1) + "xbox_CacheWritebackInvalidate(); /* wbinvd */"
                count += 1
            patched.append(body + ending)
        if count:
            path.write_bytes("".join(patched).encode("utf-8"))
            wbinvd_count += count

    from tools.recomp.runtime_headers import refresh_runtime_headers
    refresh_runtime_headers(str(TARGET))

    print(f"Merged {total} scalar port-I/O sites into {len(changed)} chunks.")
    print(f"Translated {wbinvd_count} guest WBINVD site(s) to the host cache barrier.")
    for name, count in changed:
        print(f"  {name}: {count}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
