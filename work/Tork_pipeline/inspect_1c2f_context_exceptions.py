#!/usr/bin/env python3
"""Describe 0x6832 targets in the 0x1C2F context-table selector role.

The script joins the existing context scan and selector-target CSVs to BIG
directory rows. For each exceptional table selector it records the context
slot, the 0x6832 record's selector-vector shape, and the child resource types.
It does not modify the XISO or extract resource payloads.
"""

from __future__ import annotations

import argparse
import csv
import pathlib
import struct


def read_u32(data: bytes, offset: int) -> int:
    return struct.unpack_from("<I", data, offset)[0]


def load_archives(root: pathlib.Path) -> dict[int, tuple[pathlib.Path, bytes, int]]:
    archives = {}
    for path in sorted(root.glob("TORK_*.big")):
        data = path.read_bytes()
        if len(data) < 0x80:
            continue
        archive_id = read_u32(data, 0x0C)
        directory_slots = read_u32(data, 4)
        directory_end = 0x80 + directory_slots * 16
        if directory_end > len(data):
            continue
        archives[archive_id] = (path, data, directory_end)
    return archives


def resolve_selector(selector: int, archives):
    archive_id = selector >> 23
    ordinal = selector & 0x7FFFFF
    archive = archives.get(archive_id)
    if archive is None:
        return None
    path, data, directory_end = archive
    row_offset = 0x80 + ordinal * 16
    if row_offset + 16 > directory_end:
        return None
    relative, type_id, _unknown, catalog = struct.unpack_from("<4I", data, row_offset)
    start = directory_end + relative
    if start + 4 > len(data):
        return None
    return {
        "path": path,
        "data": data,
        "ordinal": ordinal,
        "type_id": type_id & 0xFFFF,
        "catalog": catalog,
        "start": start,
    }


def read_record_layout(record):
    data = record["data"]
    start = record["start"]
    frame_bytes = read_u32(data, start)
    body = start + 4
    frame_end = body + frame_bytes
    if frame_end > len(data) or body + 4 > frame_end:
        raise ValueError(f"truncated BIG frame at {record['path']} row {record['ordinal']}")
    selector_count = read_u32(data, body)
    selector_start = body + 4
    selector_end = selector_start + selector_count * 4
    if selector_end > frame_end:
        raise ValueError(f"selector list exceeds frame at {record['path']} row {record['ordinal']}")
    selectors = [read_u32(data, selector_start + i * 4) for i in range(selector_count)]
    return frame_bytes, selectors, selector_end, frame_end


def split_csv_list(value: str) -> list[str]:
    return [part.strip() for part in value.split(",") if part.strip()]


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("root", type=pathlib.Path, help="directory containing TORK_*.big")
    parser.add_argument("--contexts", type=pathlib.Path, required=True)
    parser.add_argument("--targets", type=pathlib.Path, required=True)
    parser.add_argument("--output", type=pathlib.Path, required=True)
    args = parser.parse_args()

    archives = load_archives(args.root)
    with args.contexts.open(newline="", encoding="utf-8-sig") as source:
        contexts = list(csv.DictReader(source))
    with args.targets.open(newline="", encoding="utf-8-sig") as source:
        targets = list(csv.DictReader(source))

    targets_by_selector = {
        row["selector"]: row for row in targets if row["role"] == "request_selector"
    }
    contexts_by_table_selector: dict[str, list[dict[str, str]]] = {}
    for context in contexts:
        for selector in split_csv_list(context["table_selectors"]):
            contexts_by_table_selector.setdefault(selector, []).append(context)

    output_rows = []
    for target in targets:
        if target["role"] != "table_selector" or target["target_type_id"] != "0x6832":
            continue
        selector = target["selector"]
        resolved = resolve_selector(int(selector, 16), archives)
        if resolved is None:
            continue
        frame_bytes, children, tail_start, frame_end = read_record_layout(resolved)
        data = resolved["data"]
        tail_count = data[tail_start] if tail_start < frame_end else None
        final_flag = data[tail_start + 1] if tail_start + 1 < frame_end else None
        child_types = []
        child_catalogs = []
        for child in children:
            child_record = resolve_selector(child, archives)
            child_types.append(
                f"0x{child_record['type_id']:04X}" if child_record else "unresolved"
            )
            child_catalogs.append(
                f"0x{child_record['catalog']:08X}" if child_record else "unresolved"
            )

        for context in contexts_by_table_selector.get(selector, []):
            count = int(context["slot_count"] or 0)
            table_mask = int(context["table_mask"], 16) if context["table_mask"] else 0
            selected_slots = [i for i in range(min(count, 32)) if table_mask & (1 << i)]
            table_selectors = split_csv_list(context["table_selectors"])
            try:
                slot_index = table_selectors.index(selector)
                table_slot = selected_slots[slot_index]
            except (ValueError, IndexError):
                table_slot = "unmatched"

            request_selector = context["request_selector"]
            request_target = targets_by_selector.get(request_selector, {})
            output_rows.append({
                "exception_selector": selector,
                "target_archive": resolved["path"].name,
                "target_ordinal": resolved["ordinal"],
                "target_type_id": f"0x{resolved['type_id']:04X}",
                "target_catalog_key": f"0x{resolved['catalog']:08X}",
                "parent_archive": context["archive"],
                "parent_ordinal": context["ordinal"],
                "table_slot_index": table_slot,
                "table_mask": context["table_mask"],
                "request_selector": request_selector,
                "request_target_type_id": request_target.get("target_type_id", ""),
                "frame_bytes": frame_bytes,
                "child_selector_count": len(children),
                "tail_count": "" if tail_count is None else tail_count,
                "final_flag_byte": "" if final_flag is None else final_flag,
                "child_type_ids": ",".join(child_types),
                "child_catalog_keys": ",".join(child_catalogs),
                "tail_count_matches_child_count": tail_count == len(children),
            })

    args.output.parent.mkdir(parents=True, exist_ok=True)
    columns = [
        "exception_selector", "target_archive", "target_ordinal", "target_type_id",
        "target_catalog_key", "parent_archive", "parent_ordinal", "table_slot_index",
        "table_mask", "request_selector", "request_target_type_id", "frame_bytes",
        "child_selector_count", "tail_count", "final_flag_byte", "child_type_ids",
        "child_catalog_keys", "tail_count_matches_child_count",
    ]
    with args.output.open("w", newline="", encoding="utf-8") as destination:
        writer = csv.DictWriter(destination, fieldnames=columns)
        writer.writeheader()
        writer.writerows(output_rows)

    print(f"Exceptional parent references: {len(output_rows)}")
    print(f"Distinct 0x6832 selectors: {len({r['exception_selector'] for r in output_rows})}")
    print(f"Output: {args.output}")


if __name__ == "__main__":
    main()
