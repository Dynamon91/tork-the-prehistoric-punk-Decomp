#!/usr/bin/env python3
"""Resolve 0x1C2F lookup-context selectors to their BIG row type IDs.

This joins the selector roles exported by inspect_1c2f_context_headers.py to
the physical BIG directories. It retains type IDs and catalog keys as raw
observations; it does not load or execute any game resource.
"""

from __future__ import annotations

import argparse
import collections
import csv
import pathlib
import struct


def u32(data: bytes, offset: int) -> int:
    return struct.unpack_from("<I", data, offset)[0]


def load_directory_index(root: pathlib.Path) -> tuple[dict[int, str], dict[tuple[int, int], dict[str, object]]]:
    archive_names: dict[int, str] = {}
    entries: dict[tuple[int, int], dict[str, object]] = {}
    for path in sorted(root.glob("TORK_*.big")):
        data = path.read_bytes()
        if len(data) < 0x80:
            raise ValueError(f"{path}: shorter than the 0x80-byte BIG header")
        archive_id = u32(data, 0x0C)
        slot_count = u32(data, 4)
        directory_end = 0x80 + slot_count * 16
        if directory_end > len(data):
            raise ValueError(f"{path}: directory extends beyond EOF")
        if archive_id in archive_names:
            raise ValueError(f"duplicate BIG archive ID 0x{archive_id:X}: {path}")
        archive_names[archive_id] = path.name
        for ordinal in range(1, slot_count):
            row_offset = 0x80 + ordinal * 16
            relative, type_id, _unknown, catalog_key = struct.unpack_from("<4I", data, row_offset)
            entries[(archive_id, ordinal)] = {
                "type_id": type_id & 0xFFFF,
                "catalog_key": catalog_key,
                "row_offset": row_offset,
                "content_offset": directory_end + relative,
            }
    return archive_names, entries


def selector_values(row: dict[str, str], role: str) -> list[str]:
    if role == "request_selector":
        return [row[role]] if row.get(role, "") else []
    field = "associated_selectors" if role == "base_slot_selector" else "table_selectors"
    return [value for value in row.get(field, "").split(",") if value]


def analyze(root: pathlib.Path, contexts_csv: pathlib.Path) -> list[dict[str, object]]:
    archive_names, entries = load_directory_index(root)
    aggregate: dict[tuple[str, int], dict[str, object]] = {}
    with contexts_csv.open(newline="", encoding="utf-8") as source:
        for row in csv.DictReader(source):
            if row.get("context_descriptor_status") != "ready":
                continue
            parent = f"{row['archive']}#{row['ordinal']}"
            for role in ("request_selector", "base_slot_selector", "table_selector"):
                for token in selector_values(row, role):
                    selector = int(token, 16)
                    key = (role, selector)
                    item = aggregate.setdefault(key, {
                        "role": role,
                        "selector": selector,
                        "reference_count": 0,
                        "parents": set(),
                    })
                    item["reference_count"] = int(item["reference_count"]) + 1
                    parents = item["parents"]
                    assert isinstance(parents, set)
                    parents.add(parent)

    result: list[dict[str, object]] = []
    for (role, selector), item in aggregate.items():
        archive_id = selector >> 23
        ordinal = selector & 0x7FFFFF
        target = entries.get((archive_id, ordinal))
        if selector == 0xFFFFFFFF:
            reason = "sentinel"
        elif ordinal == 0:
            reason = "reserved_ordinal_zero"
        elif archive_id not in archive_names:
            reason = "archive_id_not_present"
        elif target is None:
            reason = "ordinal_out_of_directory"
        else:
            reason = ""
        parents = item["parents"]
        assert isinstance(parents, set)
        result.append({
            "role": role,
            "selector": f"0x{selector:08X}",
            "reference_count": item["reference_count"],
            "parent_record_count": len(parents),
            "archive_id": f"0x{archive_id:02X}",
            "target_archive": archive_names.get(archive_id, ""),
            "target_ordinal": ordinal,
            "target_type_id": f"0x{target['type_id']:04X}" if target else "",
            "target_catalog_key": f"0x{target['catalog_key']:08X}" if target else "",
            "directory_row_offset": f"0x{target['row_offset']:X}" if target else "",
            "content_offset": f"0x{target['content_offset']:X}" if target else "",
            "unresolved_reason": reason,
        })
    return sorted(result, key=lambda row: (
        str(row["role"]), str(row["target_type_id"]), str(row["target_archive"]),
        int(str(row["target_ordinal"])) if row["target_ordinal"] != "" else -1,
        str(row["selector"]),
    ))


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("root", type=pathlib.Path,
                        help="directory containing TORK_*.big")
    parser.add_argument("contexts_csv", type=pathlib.Path,
                        help="output from inspect_1c2f_context_headers.py")
    parser.add_argument("--out", type=pathlib.Path, required=True,
                        help="CSV output path")
    args = parser.parse_args()
    rows = analyze(args.root, args.contexts_csv)
    if not rows:
        raise SystemExit("No resolved 0x1C2F context selector references found")

    args.out.parent.mkdir(parents=True, exist_ok=True)
    with args.out.open("w", newline="", encoding="utf-8") as output:
        writer = csv.DictWriter(output, fieldnames=list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)

    totals: collections.Counter[str] = collections.Counter()
    type_counts: collections.Counter[tuple[str, str]] = collections.Counter()
    unresolved: collections.Counter[tuple[str, str]] = collections.Counter()
    for row in rows:
        role = str(row["role"])
        count = int(row["reference_count"])
        totals[role] += count
        if row["target_type_id"]:
            type_counts[(role, str(row["target_type_id"]))] += count
        else:
            unresolved[(role, str(row["unresolved_reason"]))] += count

    for role, count in sorted(totals.items()):
        print(f"{role}: references={count} unique_selectors="
              f"{sum(1 for row in rows if row['role'] == role)}")
    print("target_type_reference_counts=" + repr(dict(type_counts)))
    print("unresolved_reference_counts=" + repr(dict(unresolved)))
    print(f"csv={args.out}")


if __name__ == "__main__":
    main()
