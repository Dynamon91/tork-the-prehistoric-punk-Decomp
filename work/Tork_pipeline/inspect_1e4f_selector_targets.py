#!/usr/bin/env python3
"""Join 0x1E4F forward selectors to their BIG directory resource types."""

import argparse
import collections
import csv
import pathlib
import sys

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent))
from trace_tork_selector_reachability import load_directories


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("root", type=pathlib.Path,
                        help="directory containing TORK_*.big archives")
    parser.add_argument("source_csv", type=pathlib.Path,
                        help="0x1E4F cursor-layout CSV")
    parser.add_argument("output", type=pathlib.Path,
                        help="new output CSV path")
    args = parser.parse_args()
    if args.output.exists():
        parser.error(f"output file already exists: {args.output}")

    entries = load_directories(args.root)
    counts = collections.Counter()
    source_rows = collections.Counter()
    fields = [
        "source_archive", "source_ordinal", "selector_index", "selector",
        "target_archive", "target_ordinal", "target_type_id", "target_status",
    ]
    args.output.parent.mkdir(parents=True, exist_ok=True)
    with args.source_csv.open(newline="", encoding="utf-8-sig") as source, \
            args.output.open("w", newline="", encoding="utf-8") as output:
        reader = csv.DictReader(source)
        writer = csv.DictWriter(output, fieldnames=fields)
        writer.writeheader()
        for row in reader:
            archive = row["archive"]
            ordinal = int(row["ordinal"])
            for index, token in enumerate(filter(None, row["forward_selector_words"].split(","))):
                selector = int(token, 16)
                counts["selectors"] += 1
                if selector == 0xFFFFFFFF:
                    status = "sentinel"
                    target = None
                else:
                    target = entries.get((selector >> 23, selector & 0x7FFFFF))
                    if target is None:
                        status = "unresolved"
                    else:
                        status = "resolved"
                if status == "resolved":
                    type_id = int(target["type_id"])
                    counts[f"type_{type_id:04X}"] += 1
                    source_rows[type_id, archive, ordinal] = 1
                    target_archive = target["archive"]
                    target_ordinal = target["ordinal"]
                    target_type = f"0x{type_id:04X}"
                else:
                    counts[status] += 1
                    target_archive = ""
                    target_ordinal = ""
                    target_type = ""
                writer.writerow({
                    "source_archive": archive,
                    "source_ordinal": ordinal,
                    "selector_index": index,
                    "selector": f"0x{selector:08X}",
                    "target_archive": target_archive,
                    "target_ordinal": target_ordinal,
                    "target_type_id": target_type,
                    "target_status": status,
                })

    type_counts = sorted(
        ((key[5:], value) for key, value in counts.items() if key.startswith("type_")),
        key=lambda item: (-item[1], item[0]),
    )
    print(f"Selectors: {counts['selectors']:,}")
    print(f"Sentinels: {counts['sentinel']:,}")
    print(f"Unresolved non-sentinel selectors: {counts['unresolved']:,}")
    print(f"Resolved target types: {', '.join(f'0x{k}:{v:,}' for k, v in type_counts)}")
    for type_id in (0x3434, 0x5B03):
        print(f"Distinct source rows referencing 0x{type_id:04X}: "
              f"{sum(1 for tid, _, _ in source_rows if tid == type_id):,}")
    print(f"CSV: {args.output}")


if __name__ == "__main__":
    main()
