#!/usr/bin/env python3
"""Check the framed cursor layout consumed by the 0x1E4F handler.

For each populated 0x1E4F directory row, inspect only its outer length word,
the forward selector count/list, and the first tail-stream byte (element count).
No assets are extracted, rewritten, or executed. Matching the disk frame to
this layout does not by itself prove the runtime callback's exact buffer slice.
"""

from __future__ import annotations

import argparse
import collections
import csv
import pathlib
import struct


def u32(data: bytes, offset: int) -> int:
    return struct.unpack_from("<I", data, offset)[0]


def inspect(path: pathlib.Path) -> list[dict[str, object]]:
    data = path.read_bytes()
    if len(data) < 0x80:
        raise ValueError(f"{path}: shorter than the 0x80-byte header")
    slots = u32(data, 4)
    directory_end = 0x80 + slots * 16
    if directory_end > len(data):
        raise ValueError(f"{path}: directory extends beyond EOF")

    rows: list[tuple[int, int, int]] = []
    for ordinal in range(1, slots):
        row_offset = 0x80 + ordinal * 16
        relative, type_id, _unknown, _catalog = struct.unpack_from("<4I", data, row_offset)
        type_id &= 0xFFFF
        if type_id == 0:
            continue
        start = directory_end + relative
        if start + 4 > len(data):
            raise ValueError(f"{path}: row {ordinal} points beyond EOF")
        rows.append((ordinal, type_id, start))

    starts = sorted({start for _, _, start in rows})
    next_start = {start: starts[i + 1] if i + 1 < len(starts) else len(data)
                  for i, start in enumerate(starts)}
    result: list[dict[str, object]] = []
    for ordinal, type_id, start in rows:
        if type_id != 0x1E4F:
            continue
        frame_bytes = u32(data, start)
        payload_start = start + 4
        payload_end = payload_start + frame_bytes
        stored_span = next_start[start] - start
        if frame_bytes == 0:
            result.append({
                "archive": path.name,
                "ordinal": ordinal,
                "disk_offset": f"0x{start:X}",
                "frame_bytes_after_prefix": 0,
                "stored_span_to_next_start": stored_span,
                "frame_matches_stored_span": False,
                "forward_selector_count": "empty_frame",
                "forward_selector_words": "",
                "tail_element_count": "empty_frame",
                "selector_count_matches_element_count": False,
                "cursor_layout_fits_frame": False,
            })
            continue
        if payload_end > len(data):
            raise ValueError(f"{path}: type 0x1E4F row {ordinal} frame extends beyond EOF")
        if frame_bytes < 4:
            result.append({
                "archive": path.name,
                "ordinal": ordinal,
                "disk_offset": f"0x{start:X}",
                "frame_bytes_after_prefix": frame_bytes,
                "stored_span_to_next_start": stored_span,
                "frame_matches_stored_span": frame_bytes + 4 == stored_span,
                "forward_selector_count": "truncated_count",
                "forward_selector_words": "",
                "tail_element_count": "truncated_count",
                "selector_count_matches_element_count": False,
                "cursor_layout_fits_frame": False,
            })
            continue

        selector_count = u32(data, payload_start)
        tail_offset = 4 + selector_count * 4
        tail_fits = tail_offset < frame_bytes
        selectors = []
        for index in range(selector_count):
            word_offset = payload_start + 4 + index * 4
            if word_offset + 4 > payload_end:
                break
            selectors.append(u32(data, word_offset))
        element_count = data[payload_start + tail_offset] if tail_fits else None
        result.append({
            "archive": path.name,
            "ordinal": ordinal,
            "disk_offset": f"0x{start:X}",
            "frame_bytes_after_prefix": frame_bytes,
            "stored_span_to_next_start": stored_span,
            "frame_matches_stored_span": frame_bytes + 4 == stored_span,
            "forward_selector_count": selector_count,
            "forward_selector_words": ",".join(f"0x{word:08X}" for word in selectors),
            "tail_element_count": element_count if element_count is not None else "out_of_frame",
            "selector_count_matches_element_count": element_count == selector_count,
            "cursor_layout_fits_frame": tail_fits and len(selectors) == selector_count,
        })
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
        raise SystemExit(f"No TORK_*.big archives found under {args.root}")
    rows = [row for archive in archives for row in inspect(archive)]
    if not rows:
        raise SystemExit("No type 0x1E4F directory rows found")

    args.out.parent.mkdir(parents=True, exist_ok=True)
    with args.out.open("w", newline="", encoding="utf-8") as output:
        writer = csv.DictWriter(output, fieldnames=list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)

    frame_ok = sum(bool(row["frame_matches_stored_span"]) for row in rows)
    cursor_ok = sum(bool(row["cursor_layout_fits_frame"]) for row in rows)
    populated = [row for row in rows if isinstance(row["tail_element_count"], int)]
    count_matches = sum(bool(row["selector_count_matches_element_count"]) for row in populated)
    counts = collections.Counter(int(row["tail_element_count"]) for row in populated)
    print(f"archives={len(archives)} type_1E4F_rows={len(rows)} "
          f"with_tail_counts={len(populated)}")
    print(f"frame_matches={frame_ok}/{len(rows)} cursor_layouts_fit={cursor_ok}/{len(rows)}")
    print(f"selector_count_matches_element_count={count_matches}/{len(populated)}")
    print(f"distinct_tail_element_counts={len(counts)} "
          f"most_common={counts.most_common(8)}")
    print(f"csv={args.out}")


if __name__ == "__main__":
    main()
