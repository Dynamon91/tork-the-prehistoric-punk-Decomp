"""Add boot-observed secondary entries to a disposable function-map copy."""

import json
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_32


PIPE = Path(__file__).resolve().parent
SOURCE = PIPE / "stages" / "disasm" / "functions.json"
DEST = PIPE / "stages" / "disasm" / "functions_runtime_entries.json"
ASM_DIR = PIPE / "stages" / "disasm" / "asm"
RANGES = (
    (0x0013DBDE, 0x0013DC08, ASM_DIR / "text.asm"),
    (0x001FE2BC, 0x001FE3C8, ASM_DIR / "XPP.asm"),
    (0x001FECD6, 0x001FED42, ASM_DIR / "XPP.asm"),
)


def section_bytes(path):
    import re

    data = {}
    for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
        match = re.match(r"\s*(0x[0-9A-Fa-f]{8})\s+([0-9A-Fa-f]+)\s+", line)
        if not match:
            continue
        address = int(match.group(1), 16)
        for offset, byte in enumerate(bytes.fromhex(match.group(2))):
            data[address + offset] = byte
    return data


def main():
    rows = json.loads(SOURCE.read_text(encoding="utf-8"))
    starts = {int(row["start"], 16) for row in rows}
    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    decoder.detail = True

    for start, end, asm in RANGES:
        if start in starts:
            continue
        memory = section_bytes(asm)
        code = bytes(memory.get(address, 0) for address in range(start, end))
        instructions = list(decoder.disasm(code, start))
        if not instructions or instructions[0].address != start:
            raise ValueError(f"cannot decode entrypoint 0x{start:08X}")
        final = instructions[-1]
        if final.address + final.size != end or not final.mnemonic.startswith("ret"):
            raise ValueError(f"range 0x{start:08X}-0x{end:08X} lacks a final ret")
        calls = sorted({f"0x{i.operands[0].imm:08X}" for i in instructions
                        if i.mnemonic == "call" and i.operands
                        and i.operands[0].type == 2})
        rows.append({
            "start": f"0x{start:08X}",
            "end": f"0x{end:08X}",
            "size": end - start,
            "name": f"sub_{start:08X}",
            "section": ".text",
            "confidence": 0.99,
            "detection_method": "boot_observed_indirect_entry",
            "num_instructions": len(instructions),
            "has_prologue": instructions[0].bytes == b"\x55\x8b\xec",
            "calls_to": calls,
            "called_by": [],
        })

    rows.sort(key=lambda row: int(row["start"], 16))
    DEST.write_text(json.dumps(rows, indent=2) + "\n", encoding="utf-8")
    print(f"wrote {DEST}")
    for start, end, _ in RANGES:
        row = next(item for item in rows if int(item["start"], 16) == start)
        print(f"{row['name']} {start:08X}-{end:08X}: "
              f"{row['num_instructions']} instructions, calls {row['calls_to']}")


if __name__ == "__main__":
    main()
