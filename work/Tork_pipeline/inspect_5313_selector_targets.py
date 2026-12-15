#!/usr/bin/env python3
"""Resolve the selector list stored by type 0x5313 resources."""

import argparse
import collections
import csv
import pathlib
import struct
import sys


def load_directories(root):
    result = {}
    for path in sorted(root.glob("TORK_*.big")):
        data = path.read_bytes()
        if len(data) < 0x80:
            raise ValueError(f"{path}: short BIG header")
        archive_id = struct.unpack_from("<I", data, 0x0C)[0]
        slot_count = struct.unpack_from("<I", data, 4)[0]
        if 0x80 + slot_count * 16 > len(data):
            raise ValueError(f"{path}: directory exceeds file size")
        rows = {}
        for ordinal in range(1, slot_count):
            type_id = struct.unpack_from("<I", data, 0x84 + ordinal * 16)[0] & 0xFFFF
            if type_id:
                rows[ordinal] = type_id
        if archive_id in result:
            raise ValueError(f"duplicate archive id 0x{archive_id:X}")
        result[archive_id] = (path.name, slot_count, rows)
    if not result:
        raise ValueError(f"no TORK_*.big files under {root}")
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("archive_root", type=pathlib.Path)
    parser.add_argument("sample_root", type=pathlib.Path)
    parser.add_argument("output", type=pathlib.Path)
    args = parser.parse_args()
    directories = load_directories(args.archive_root)
    fields = [
        "source_archive", "source_ordinal", "frame_bytes", "selector_count",
        "selector_index", "selector", "target_archive", "target_ordinal",
        "target_type_id", "status",
    ]
    target_types = collections.Counter()
    statuses = collections.Counter()
    invalid_frames = 0
    resources = 0
    selectors = 0
    with (args.sample_root / "manifest.csv").open(newline="", encoding="utf-8-sig") as manifest, \
            args.output.open("w", newline="", encoding="utf-8") as output:
        writer = csv.DictWriter(output, fieldnames=fields)
        writer.writeheader()
        for row in csv.DictReader(manifest):
            resources += 1
            data = (args.sample_root / row["raw_file"]).read_bytes()
            if len(data) < 8:
                invalid_frames += 1
                continue
            frame_bytes, selector_count = struct.unpack_from("<II", data, 0)
            end = 8 + selector_count * 4
            if frame_bytes + 4 != len(data) or end > len(data):
                invalid_frames += 1
                continue
            for index in range(selector_count):
                selectors += 1
                selector = struct.unpack_from("<I", data, 8 + 4 * index)[0]
                target_archive = target_ordinal = target_type = ""
                status = "resolved"
                if selector == 0xFFFFFFFF:
                    status = "sentinel"
                else:
                    archive_id, ordinal = selector >> 23, selector & 0x7FFFFF
                    if archive_id not in directories:
                        status = "archive_id_missing"
                    else:
                        archive_name, slot_count, rows = directories[archive_id]
                        target_archive, target_ordinal = archive_name, ordinal
                        if ordinal == 0:
                            status = "reserved_row0"
                        elif ordinal >= slot_count:
                            status = "row_out_of_range"
                        elif ordinal not in rows:
                            status = "empty_directory_row"
                        else:
                            type_id = rows[ordinal]
                            target_type = f"0x{type_id:04X}"
                            target_types[target_type] += 1
                statuses[status] += 1
                writer.writerow({
                    "source_archive": row["archive"],
                    "source_ordinal": row["ordinal"],
                    "frame_bytes": frame_bytes,
                    "selector_count": selector_count,
                    "selector_index": index,
                    "selector": f"0x{selector:08X}",
                    "target_archive": target_archive,
                    "target_ordinal": target_ordinal,
                    "target_type_id": target_type,
                    "status": status,
                })

    print(f"Resources checked: {resources:,}")
    print(f"Selector entries checked: {selectors:,}")
    print(f"Frames with invalid bounds: {invalid_frames:,}")
    print(f"Statuses: {dict(statuses)}")
    print(f"Resolved target types: {dict(target_types)}")
    print(f"Output: {args.output}")


if __name__ == "__main__":
    try:
        main()
    except (OSError, ValueError, struct.error) as error:
        print(f"error: {error}", file=sys.stderr)
        raise SystemExit(1)
