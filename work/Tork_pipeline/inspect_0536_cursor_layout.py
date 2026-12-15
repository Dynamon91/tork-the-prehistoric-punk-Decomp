#!/usr/bin/env python3
"""Check the selector/tail cursor layout used by the 0x0536-linked parser.

This inspects only directory rows and bounded frame bytes. It validates the
outer frame, selector-list extent, and the count plus fixed 8-byte entry
headers read by FUN_0001D120. Variable entry payload extents depend on the
caller-supplied lookup table and are intentionally not guessed here.
"""

from __future__ import annotations

import argparse
import collections
import csv
import pathlib
import struct


TYPE_ID = 0x0536


def u32(data: bytes, offset: int) -> int:
    return struct.unpack_from("<I", data, offset)[0]


def inspect_archive(path: pathlib.Path) -> list[dict[str, object]]:
    data = path.read_bytes()
    if len(data) < 0x80:
        raise ValueError(f"{path}: shorter than the 0x80-byte header")
    slots = u32(data, 4)
    directory_end = 0x80 + slots * 16
    if directory_end > len(data):
        raise ValueError(f"{path}: directory extends beyond EOF")

    rows: list[tuple[int, int]] = []
    all_starts: list[int] = []
    for ordinal in range(1, slots):
        row_offset = 0x80 + ordinal * 16
        relative, type_id = struct.unpack_from("<2I", data, row_offset)
        if (type_id & 0xFFFF) == 0:
            continue
        start = directory_end + relative
        if start + 4 > len(data):
            raise ValueError(f"{path}: resource row {ordinal} points beyond EOF")
        all_starts.append(start)
        if (type_id & 0xFFFF) == TYPE_ID:
            rows.append((ordinal, start))

    starts = sorted(set(all_starts))
    next_start = {
        start: starts[index + 1] if index + 1 < len(starts) else len(data)
        for index, start in enumerate(starts)
    }

    result: list[dict[str, object]] = []
    for ordinal, start in rows:
        frame_bytes = u32(data, start)
        body_start = start + 4
        span = next_start[start] - start
        row: dict[str, object] = {
            "archive": path.name,
            "ordinal": ordinal,
            "disk_offset": f"0x{start:X}",
            "frame_bytes_after_prefix": frame_bytes,
            "stored_span_to_next_start": span,
            "frame_matches_stored_span": frame_bytes != 0 and frame_bytes + 4 == span,
            "selector_count": "unavailable",
            "selector_list_fits_frame": False,
            "tail_offset_in_body": "unavailable",
            "tail_record_count": "unavailable",
            "fixed_record_headers_fit_frame": False,
            "bytes_after_fixed_record_headers": "unavailable",
        }
        if frame_bytes < 4:
            result.append(row)
            continue
        if body_start + frame_bytes > len(data):
            raise ValueError(f"{path}: 0x0536 row {ordinal} frame extends beyond EOF")

        selector_count = u32(data, body_start)
        selector_end = 4 + selector_count * 4
        selector_fits = selector_end <= frame_bytes
        row["selector_count"] = selector_count
        row["selector_list_fits_frame"] = selector_fits
        row["tail_offset_in_body"] = selector_end
        if selector_fits and selector_end + 4 <= frame_bytes:
            tail_count = u32(data, body_start + selector_end)
            fixed_end = selector_end + 4 + tail_count * 8
            row["tail_record_count"] = tail_count
            row["fixed_record_headers_fit_frame"] = fixed_end <= frame_bytes
            if fixed_end <= frame_bytes:
                row["bytes_after_fixed_record_headers"] = frame_bytes - fixed_end
        result.append(row)
    return result


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("root", type=pathlib.Path,
                        help="directory containing TORK_*.big")
    parser.add_argument("--out", type=pathlib.Path, required=True,
                        help="CSV output path")
    args = parser.parse_args()

    archives = sorted(args.root.glob("TORK_*.big"))
    if not archives:
        raise SystemExit(f"No TORK_*.big archives under {args.root}")
    rows = [row for archive in archives for row in inspect_archive(archive)]
    if not rows:
        raise SystemExit("No type 0x0536 directory rows found")

    args.out.parent.mkdir(parents=True, exist_ok=True)
    with args.out.open("w", newline="", encoding="utf-8") as output:
        writer = csv.DictWriter(output, fieldnames=list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)

    framed = [row for row in rows if isinstance(row["selector_count"], int)]
    selector_counts = collections.Counter(int(row["selector_count"]) for row in framed)
    tail_counts = collections.Counter(
        int(row["tail_record_count"])
        for row in framed
        if isinstance(row["tail_record_count"], int)
    )
    frame_matches = sum(bool(row["frame_matches_stored_span"]) for row in rows)
    selector_fits = sum(bool(row["selector_list_fits_frame"]) for row in framed)
    tail_counts_present = sum(isinstance(row["tail_record_count"], int) for row in framed)
    fixed_fits = sum(bool(row["fixed_record_headers_fit_frame"]) for row in framed)
    trailing_bytes = collections.Counter(
        int(row["bytes_after_fixed_record_headers"])
        for row in framed
        if isinstance(row["bytes_after_fixed_record_headers"], int)
    )

    print(f"archives={len(archives)} type_0536_rows={len(rows)}")
    print(f"frame_matches={frame_matches}/{len(rows)}")
    print(f"selector_lists_fit={selector_fits}/{len(framed)}")
    print(f"tail_counts_present={tail_counts_present}/{len(framed)}")
    print(f"fixed_record_headers_fit={fixed_fits}/{tail_counts_present}")
    print(f"common_selector_counts={selector_counts.most_common(8)}")
    print(f"common_tail_record_counts={tail_counts.most_common(8)}")
    print(f"common_bytes_after_fixed_headers={trailing_bytes.most_common(8)}")
    print(f"csv={args.out}")


if __name__ == "__main__":
    main()
