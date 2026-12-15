#!/usr/bin/env python3
"""Find references to 0x0536 rows in the three scanned selector lists.

This maps the selector's upper 9 bits to the sorted TORK_*.big archive list
and its low 23 bits to a directory ordinal. It reports only matches whose
target directory type is 0x0536; it does not extract or execute assets.
"""

from __future__ import annotations

import argparse
import csv
import pathlib
import struct


SOURCES = (
    ("0x1C2F", "Tork_1c2f_cursor_layout.csv", "forward_selector_words"),
    ("0x1E4F", "Tork_1e4f_cursor_layout.csv", "forward_selector_words"),
    ("0x5DF2", "Tork_5df2_cursor_validation.csv", "selector_words"),
)
TARGET_TYPE = 0x0536
SENTINEL = 0xFFFFFFFF


def load_type_tables(root: pathlib.Path) -> list[list[int]]:
    archives = sorted(root.glob("TORK_*.big"))
    if not archives:
        raise ValueError(f"No TORK_*.big files under {root}")
    tables: list[list[int]] = []
    for path in archives:
        data = path.read_bytes()
        if len(data) < 0x80:
            raise ValueError(f"{path}: shorter than the 0x80-byte header")
        slots = struct.unpack_from("<I", data, 4)[0]
        if 0x80 + slots * 16 > len(data):
            raise ValueError(f"{path}: directory extends beyond EOF")
        types = [0] * slots
        for ordinal in range(slots):
            types[ordinal] = struct.unpack_from("<I", data, 0x80 + ordinal * 16 + 4)[0] & 0xFFFF
        tables.append(types)
    return tables


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("root", type=pathlib.Path,
                        help="directory containing TORK_*.big")
    parser.add_argument("--outputs", type=pathlib.Path, required=True,
                        help="directory containing the three row-level CSV scans")
    parser.add_argument("--out", type=pathlib.Path, required=True,
                        help="CSV output for selectors targeting 0x0536")
    args = parser.parse_args()

    archives = sorted(args.root.glob("TORK_*.big"))
    type_tables = load_type_tables(args.root)
    matches: list[dict[str, object]] = []
    valid_selectors = 0
    invalid_selectors = 0
    for source_type, filename, selector_column in SOURCES:
        path = args.outputs / filename
        with path.open(newline="", encoding="utf-8-sig") as source_file:
            for source in csv.DictReader(source_file):
                words = source.get(selector_column, "")
                for word in (words.split(",") if words else ()):
                    selector = int(word.strip(), 16)
                    if selector == SENTINEL:
                        continue
                    pack_slot = selector >> 23
                    ordinal = selector & 0x7FFFFF
                    if pack_slot >= len(type_tables) or ordinal >= len(type_tables[pack_slot]):
                        invalid_selectors += 1
                        continue
                    valid_selectors += 1
                    target_type = type_tables[pack_slot][ordinal]
                    if target_type == TARGET_TYPE:
                        archive_name = archives[pack_slot].name
                        matches.append({
                            "source_type": source_type,
                            "source_archive": source["archive"],
                            "source_ordinal": source["ordinal"],
                            "selector": f"0x{selector:08X}",
                            "target_archive": archive_name,
                            "target_ordinal": ordinal,
                            "target_type": f"0x{target_type:04X}",
                        })

    args.out.parent.mkdir(parents=True, exist_ok=True)
    fields = ["source_type", "source_archive", "source_ordinal", "selector",
              "target_archive", "target_ordinal", "target_type"]
    with args.out.open("w", newline="", encoding="utf-8") as output_file:
        writer = csv.DictWriter(output_file, fieldnames=fields)
        writer.writeheader()
        writer.writerows(matches)

    print(f"valid_selectors={valid_selectors} invalid_selectors={invalid_selectors}")
    print(f"references_to_0536={len(matches)}")
    for source_type in ("0x1C2F", "0x1E4F", "0x5DF2"):
        print(f"from_{source_type}={sum(m['source_type'] == source_type for m in matches)}")
    print(f"csv={args.out}")


if __name__ == "__main__":
    main()
