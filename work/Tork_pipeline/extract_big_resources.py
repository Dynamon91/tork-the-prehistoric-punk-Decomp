#!/usr/bin/env python3
"""Extract a bounded set of raw Tork BIG resources for format inspection.

Each output file preserves the on-disk four-byte frame length and payload.
By default, the script writes at most eight evenly spaced examples per type;
use --all only when a complete raw dump is deliberately wanted.
"""

import argparse
import csv
import pathlib
import re
import struct
import sys


def parse_type(value):
    try:
        parsed = int(value, 0)
    except ValueError as exc:
        raise argparse.ArgumentTypeError(f"invalid 16-bit resource type: {value}") from exc
    if not 0 <= parsed <= 0xFFFF:
        raise argparse.ArgumentTypeError(f"resource type is outside the 16-bit range: {value}")
    return parsed


def read_archive(path):
    size = path.stat().st_size
    rows = []
    with path.open("rb") as source:
        header = source.read(0x80)
        if len(header) != 0x80:
            raise ValueError(f"{path}: shorter than the 0x80-byte header")
        slots = struct.unpack_from("<I", header, 4)[0]
        directory_end = 0x80 + slots * 16
        if directory_end > size:
            raise ValueError(f"{path}: directory ends beyond EOF")

        for ordinal in range(1, slots):
            source.seek(0x80 + ordinal * 16)
            raw = source.read(16)
            if len(raw) != 16:
                raise ValueError(f"{path}: truncated directory row {ordinal}")
            relative, type_id, unknown, catalog = struct.unpack("<4I", raw)
            if type_id == 0:
                continue
            offset = directory_end + relative
            if offset < directory_end or offset + 4 > size:
                raise ValueError(f"{path}: row {ordinal} points outside the archive")
            source.seek(offset)
            prefix = source.read(4)
            if len(prefix) != 4:
                raise ValueError(f"{path}: row {ordinal} has a truncated frame prefix")
            frame_size = struct.unpack("<I", prefix)[0]
            rows.append({
                "archive_path": path,
                "archive": path.name,
                "ordinal": ordinal,
                "type_id": type_id & 0xFFFF,
                "relative_offset": relative,
                "payload_offset": offset,
                "unknown_word": unknown,
                "catalog_key": catalog,
                "frame_size": frame_size,
            })

    starts = sorted({row["payload_offset"] for row in rows})
    next_start = {start: starts[i + 1] if i + 1 < len(starts) else size
                  for i, start in enumerate(starts)}
    for row in rows:
        row["span_to_next"] = next_start[row["payload_offset"]] - row["payload_offset"]
        row["file_bytes"] = row["frame_size"] + 4
        if row["frame_size"] and row["file_bytes"] > row["span_to_next"]:
            raise ValueError(
                f"{row['archive']} row {row['ordinal']}: frame exceeds next resource start"
            )
    return rows


def choose_rows(rows, per_type_limit, include_empty):
    by_type = {}
    for row in rows:
        if row["frame_size"] == 0 and not include_empty:
            continue
        by_type.setdefault(row["type_id"], []).append(row)

    chosen = []
    for type_id, items in sorted(by_type.items()):
        if per_type_limit is None or len(items) <= per_type_limit:
            chosen.extend(items)
        elif per_type_limit == 1:
            chosen.append(items[len(items) // 2])
        else:
            indexes = sorted({round(i * (len(items) - 1) / (per_type_limit - 1))
                              for i in range(per_type_limit)})
            chosen.extend(items[index] for index in indexes)
    return chosen


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("root", type=pathlib.Path,
                        help="directory containing TORK_*.big archives")
    parser.add_argument("output", type=pathlib.Path,
                        help="new output directory; must not already exist")
    parser.add_argument("--type", dest="types", action="append", type=parse_type,
                        help="limit extraction to a resource type (repeatable, e.g. 0x1E4F)")
    parser.add_argument("--limit-per-type", type=int, default=8,
                        help="evenly spaced examples per type; default: 8")
    parser.add_argument("--all", action="store_true",
                        help="extract every non-empty row matching --type filters")
    parser.add_argument("--include-empty", action="store_true",
                        help="also emit zero-length framed rows")
    args = parser.parse_args()

    if args.limit_per_type < 1:
        parser.error("--limit-per-type must be at least 1")
    archives = sorted(args.root.glob("TORK_*.big"))
    if not archives:
        parser.error(f"no TORK_*.big archives found in {args.root}")
    if args.output.exists():
        parser.error(f"output directory already exists: {args.output}")

    rows = []
    for archive in archives:
        rows.extend(read_archive(archive))
    if args.types:
        allowed = set(args.types)
        rows = [row for row in rows if row["type_id"] in allowed]

    selected = choose_rows(rows, None if args.all else args.limit_per_type,
                           args.include_empty)
    args.output.mkdir(parents=True)
    manifest_path = args.output / "manifest.csv"
    manifest_fields = [
        "type_id", "archive", "ordinal", "catalog_key", "unknown_word",
        "payload_offset", "relative_offset", "frame_size", "span_to_next",
        "file_bytes", "raw_file", "first_32_bytes_hex",
    ]

    with manifest_path.open("w", newline="", encoding="utf-8") as manifest:
        writer = csv.DictWriter(manifest, fieldnames=manifest_fields)
        writer.writeheader()
        for row in selected:
            safe_archive = re.sub(r"[^A-Za-z0-9_.-]+", "_", row["archive"].removesuffix(".big"))
            raw_name = (f"{safe_archive}__type_{row['type_id']:04X}"
                        f"__row_{row['ordinal']:05d}.bin")
            raw_path = args.output / raw_name
            with row["archive_path"].open("rb") as source:
                source.seek(row["payload_offset"])
                data = source.read(row["file_bytes"])
            if len(data) != row["file_bytes"]:
                raise ValueError(f"short read while extracting {row['archive']} row {row['ordinal']}")
            raw_path.write_bytes(data)
            writer.writerow({
                "type_id": f"0x{row['type_id']:04X}",
                "archive": row["archive"],
                "ordinal": row["ordinal"],
                "catalog_key": f"0x{row['catalog_key']:08X}",
                "unknown_word": f"0x{row['unknown_word']:08X}",
                "payload_offset": f"0x{row['payload_offset']:X}",
                "relative_offset": f"0x{row['relative_offset']:X}",
                "frame_size": row["frame_size"],
                "span_to_next": row["span_to_next"],
                "file_bytes": row["file_bytes"],
                "raw_file": raw_name,
                "first_32_bytes_hex": data[:32].hex(" ").upper(),
            })

    print(f"Archives scanned: {len(archives)}")
    print(f"Directory rows considered: {len(rows):,}")
    print(f"Raw resources extracted: {len(selected):,}")
    print(f"Manifest: {manifest_path}")


if __name__ == "__main__":
    try:
        main()
    except (OSError, ValueError) as error:
        print(f"error: {error}", file=sys.stderr)
        raise SystemExit(1)
