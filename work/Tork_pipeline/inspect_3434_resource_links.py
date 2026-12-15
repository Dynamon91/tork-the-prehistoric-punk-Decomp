#!/usr/bin/env python3
"""Map the selector arrays stored inside sampled/full type 0x3434 BIG frames."""

import argparse
import csv
import pathlib
import struct
import sys


def archive_directory(path):
    size = path.stat().st_size
    with path.open("rb") as source:
        header = source.read(0x80)
        if len(header) != 0x80:
            raise ValueError(f"{path}: short archive header")
        slot_count = struct.unpack_from("<I", header, 4)[0]
        archive_id = struct.unpack_from("<I", header, 0x0C)[0]
        directory_end = 0x80 + slot_count * 16
        if directory_end > size:
            raise ValueError(f"{path}: directory exceeds file size")
        rows = {}
        for ordinal in range(slot_count):
            source.seek(0x80 + ordinal * 16)
            raw = source.read(16)
            if len(raw) != 16:
                raise ValueError(f"{path}: short directory row {ordinal}")
            _relative, raw_type, _unknown, catalog_key = struct.unpack("<4I", raw)
            rows[ordinal] = (raw_type & 0xFFFF, catalog_key)
        return archive_id, slot_count, rows


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("archive_root", type=pathlib.Path)
    parser.add_argument("sample_root", type=pathlib.Path)
    parser.add_argument("output", type=pathlib.Path)
    args = parser.parse_args()

    archives = sorted(args.archive_root.glob("TORK_*.big"))
    if not archives:
        parser.error(f"no TORK_*.big archives under {args.archive_root}")
    directories = {}
    for path in archives:
        archive_id, slot_count, rows = archive_directory(path)
        if archive_id in directories:
            raise ValueError(f"duplicate archive id 0x{archive_id:X}: {path.name}")
        directories[archive_id] = (path.name, slot_count, rows)

    manifest_path = args.sample_root / "manifest.csv"
    fields = [
        "source_archive", "source_ordinal", "frame_bytes", "selector_count",
        "selector_index", "selector", "target_archive", "target_ordinal",
        "target_type_id", "target_catalog_key", "status",
    ]
    total_resources = 0
    total_selectors = 0
    invalid_frames = 0
    target_types = {}
    statuses = {}
    with manifest_path.open(newline="", encoding="utf-8-sig") as manifest, \
            args.output.open("w", newline="", encoding="utf-8") as output:
        reader = csv.DictReader(manifest)
        writer = csv.DictWriter(output, fieldnames=fields)
        writer.writeheader()
        for item in reader:
            raw_path = args.sample_root / item["raw_file"]
            data = raw_path.read_bytes()
            total_resources += 1
            if len(data) < 8:
                invalid_frames += 1
                continue
            frame_bytes = struct.unpack_from("<I", data, 0)[0]
            selector_count = struct.unpack_from("<I", data, 4)[0]
            selector_end = 8 + selector_count * 4
            if frame_bytes + 4 != len(data) or selector_end > len(data):
                invalid_frames += 1
                continue
            for index in range(selector_count):
                total_selectors += 1
                selector = struct.unpack_from("<I", data, 8 + index * 4)[0]
                target_archive = ""
                target_ordinal = ""
                target_type = ""
                target_catalog = ""
                status = "resolved"
                if selector == 0xFFFFFFFF:
                    status = "sentinel"
                else:
                    archive_id = selector >> 23
                    ordinal = selector & 0x7FFFFF
                    if archive_id not in directories:
                        status = "archive_id_out_of_range"
                    elif ordinal == 0:
                        status = "reserved_row0"
                        target_archive = directories[archive_id][0]
                        target_ordinal = ordinal
                    elif ordinal >= directories[archive_id][1]:
                        status = "row_index_out_of_range"
                        target_archive = directories[archive_id][0]
                        target_ordinal = ordinal
                    elif directories[archive_id][2][ordinal][0] == 0:
                        status = "empty_directory_row"
                        target_archive = directories[archive_id][0]
                        target_ordinal = ordinal
                    else:
                        target_archive = directories[archive_id][0]
                        target_ordinal = ordinal
                        target_type_id, catalog_key = directories[archive_id][2][ordinal]
                        target_type = f"0x{target_type_id:04X}"
                        target_catalog = f"0x{catalog_key:08X}"
                        target_types[target_type] = target_types.get(target_type, 0) + 1
                statuses[status] = statuses.get(status, 0) + 1
                writer.writerow({
                    "source_archive": item["archive"],
                    "source_ordinal": item["ordinal"],
                    "frame_bytes": frame_bytes,
                    "selector_count": selector_count,
                    "selector_index": index,
                    "selector": f"0x{selector:08X}",
                    "target_archive": target_archive,
                    "target_ordinal": target_ordinal,
                    "target_type_id": target_type,
                    "target_catalog_key": target_catalog,
                    "status": status,
                })

    print(f"Resources checked: {total_resources:,}")
    print(f"Selector entries checked: {total_selectors:,}")
    print(f"Frames with invalid selector arrays: {invalid_frames:,}")
    print(f"Selector statuses: {statuses}")
    print(f"Resolved target types: {target_types}")
    print(f"Output: {args.output}")


if __name__ == "__main__":
    try:
        main()
    except (OSError, ValueError) as error:
        print(f"error: {error}", file=sys.stderr)
        raise SystemExit(1)
