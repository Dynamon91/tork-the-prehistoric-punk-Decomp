#!/usr/bin/env python3
"""Extract type 0x5B03 targets from bounded type 0x48A3 selector lists."""

import argparse
import csv
import pathlib
import sys

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent))
import trace_tork_selector_reachability as graph


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("archive_root", type=pathlib.Path)
    parser.add_argument("output", type=pathlib.Path)
    args = parser.parse_args()
    entries = graph.load_directories(args.archive_root)
    edges, parsed, invalid = graph.load_48a3_edges(args.archive_root, entries)
    fields = [
        "source_archive", "source_ordinal", "selector_role", "selector",
        "target_archive", "target_ordinal", "target_type_id", "target_catalog_key",
    ]
    rows = []
    with args.output.open("w", newline="", encoding="utf-8") as output:
        writer = csv.DictWriter(output, fieldnames=fields)
        writer.writeheader()
        for source, selectors in sorted(edges.items()):
            for selector, role in selectors:
                target = graph.target_node(selector, entries)
                if target is None:
                    continue
                target_record = entries[(selector >> 23, selector & 0x7FFFFF)]
                if int(target_record["type_id"]) != 0x5B03:
                    continue
                row = {
                    "source_archive": source[0],
                    "source_ordinal": source[1],
                    "selector_role": role,
                    "selector": f"0x{selector:08X}",
                    "target_archive": target[0],
                    "target_ordinal": target[1],
                    "target_type_id": "0x5B03",
                    "target_catalog_key": f"0x{int(target_record['catalog_key']):08X}",
                }
                rows.append(row)
                writer.writerow(row)

    print(f"0x48A3 headers parsed: {parsed:,}")
    print(f"Invalid or truncated headers: {invalid:,}")
    print(f"References to 0x5B03: {len(rows):,}")
    source_rows = {(row["source_archive"], row["source_ordinal"]) for row in rows}
    target_rows = {(row["target_archive"], row["target_ordinal"]) for row in rows}
    print(f"Distinct source rows: {len(source_rows):,}")
    print(f"Distinct target rows: {len(target_rows):,}")
    print(f"Output: {args.output}")


if __name__ == "__main__":
    main()
