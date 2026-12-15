#!/usr/bin/env python3
"""Parse the selector and fixed header fields of two Xbox GPU resources."""

import argparse
import csv
import pathlib
import struct
import sys

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent))
from extract_big_resources import read_archive

XBOX_FORMAT_TO_D3DFMT = {
    0: 0, 1: 5, 2: 3, 3: 7, 4: 6, 5: 4, 6: 2, 7: 12,
    8: 14, 9: 14, 10: 15, 11: 15, 12: 11, 17: 36,
}


def parse_resource(row, type_id):
    with row["archive_path"].open("rb") as source:
        source.seek(row["payload_offset"] + 4)
        raw_count = source.read(4)
        if len(raw_count) != 4:
            raise ValueError(f"short selector count: {row['archive']} row {row['ordinal']}")
        selector_count = struct.unpack("<I", raw_count)[0]
        tail_offset = 4 + selector_count * 4
        if tail_offset > row["frame_size"]:
            raise ValueError(f"selector list exceeds frame: {row['archive']} row {row['ordinal']}")

        if type_id == 0x50E1:
            source.seek(row["payload_offset"] + 4 + tail_offset)
            raw_header = source.read(8)
            if len(raw_header) != 8 or tail_offset + 8 > row["frame_size"]:
                raise ValueError(f"short texture header: {row['archive']} row {row['ordinal']}")
            width, height, mip_count, format_id, trailing = struct.unpack("<HHBBH", raw_header)
            return {
                "type_id": "0x50E1",
                "selector_count": selector_count,
                "tail_offset_in_body": tail_offset,
                "width": width,
                "height": height,
                "mip_count": mip_count,
                "format_id": format_id,
                "d3d_format_code": XBOX_FORMAT_TO_D3DFMT.get(format_id, 0),
                "format_path": "block-copy" if 7 <= format_id <= 12 else "XGSwizzleRect",
                "trailing_u16": f"0x{trailing:04X}",
                "element_count": "",
                "copied_payload_bytes": "",
                "unparsed_frame_bytes_after_header": row["frame_size"] - tail_offset - 8,
            }

        source.seek(row["payload_offset"] + 4 + tail_offset)
        raw_count = source.read(2)
        if len(raw_count) != 2 or tail_offset + 2 > row["frame_size"]:
            raise ValueError(f"short vertex-buffer count: {row['archive']} row {row['ordinal']}")
        element_count = struct.unpack("<H", raw_count)[0]
        copied_bytes = element_count * 4
        consumed = tail_offset + 2 + copied_bytes
        if consumed > row["frame_size"]:
            raise ValueError(
                f"vertex data exceeds frame: {row['archive']} row {row['ordinal']} "
                f"({consumed} > {row['frame_size']})"
            )
        return {
            "type_id": "0x5B03",
            "selector_count": selector_count,
            "tail_offset_in_body": tail_offset,
            "width": "",
            "height": "",
            "mip_count": "",
            "format_id": "",
            "d3d_format_code": "",
            "format_path": "Direct3D vertex-buffer lock",
            "trailing_u16": "",
            "element_count": element_count,
            "copied_payload_bytes": copied_bytes,
            "unparsed_frame_bytes_after_header": row["frame_size"] - consumed,
        }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("root", type=pathlib.Path,
                        help="directory containing TORK_*.big archives")
    parser.add_argument("output", type=pathlib.Path,
                        help="CSV output path; must not already exist")
    args = parser.parse_args()
    archives = sorted(args.root.glob("TORK_*.big"))
    if not archives:
        parser.error(f"no TORK_*.big archives found in {args.root}")
    if args.output.exists():
        parser.error(f"output file already exists: {args.output}")

    rows = []
    for archive in archives:
        rows.extend(read_archive(archive))
    selected = [row for row in rows if row["type_id"] in (0x50E1, 0x5B03)]
    fields = [
        "type_id", "archive", "ordinal", "catalog_key", "unknown_word",
        "payload_offset", "frame_size", "selector_count", "tail_offset_in_body",
        "width", "height", "mip_count", "format_id", "d3d_format_code", "format_path",
        "trailing_u16", "element_count", "copied_payload_bytes",
        "unparsed_frame_bytes_after_header",
    ]

    args.output.parent.mkdir(parents=True, exist_ok=True)
    counts = {0x50E1: 0, 0x5B03: 0}
    with args.output.open("w", newline="", encoding="utf-8") as output:
        writer = csv.DictWriter(output, fieldnames=fields)
        writer.writeheader()
        for row in selected:
            parsed = parse_resource(row, row["type_id"])
            parsed.update({
                "archive": row["archive"],
                "ordinal": row["ordinal"],
                "catalog_key": f"0x{row['catalog_key']:08X}",
                "unknown_word": f"0x{row['unknown_word']:08X}",
                "payload_offset": f"0x{row['payload_offset']:X}",
                "frame_size": row["frame_size"],
            })
            writer.writerow(parsed)
            counts[row["type_id"]] += 1

    print(f"Archives scanned: {len(archives)}")
    print(f"0x50E1 texture headers parsed: {counts[0x50E1]:,}")
    print(f"0x5B03 buffer headers and extents parsed: {counts[0x5B03]:,}")
    print(f"CSV: {args.output}")


if __name__ == "__main__":
    try:
        main()
    except (OSError, ValueError) as error:
        print(f"error: {error}", file=sys.stderr)
        raise SystemExit(1)
