#!/usr/bin/env python3
"""Check the framed cursor layout consumed by the 0x1C2F handler.

For each populated 0x1C2F directory row, inspect the outer frame, forward
    selector count/list, and the first ten tail bytes. The callback's fixed
    prefix is an initial filter dword, a separate state-flags dword, a two-byte
    control word, and one byte (11 bytes total); later tail consumption depends
    on flags. This bounded scan does not extract, rewrite, or execute assets.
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
        if type_id != 0x1C2F:
            continue
        frame_bytes = u32(data, start)
        payload_start = start + 4
        payload_end = payload_start + frame_bytes
        stored_span = next_start[start] - start
        base: dict[str, object] = {
            "archive": path.name,
            "ordinal": ordinal,
            "disk_offset": f"0x{start:X}",
            "frame_bytes_after_prefix": frame_bytes,
            "stored_span_to_next_start": stored_span,
            "frame_matches_stored_span": frame_bytes != 0 and frame_bytes + 4 == stored_span,
        }
        if frame_bytes == 0:
            base.update({
                "forward_selector_count": "empty_frame",
                "forward_selector_words": "",
                "tail_word0": "empty_frame",
                "tail_word1": "empty_frame",
                "tail_u16": "empty_frame",
                "fixed_tail_prefix_fits_frame": False,
                "ten_byte_tail_prefix_present": False,
                "cursor_layout_fits_frame": False,
            })
            result.append(base)
            continue
        if payload_end > len(data):
            raise ValueError(f"{path}: type 0x1C2F row {ordinal} frame extends beyond EOF")
        if frame_bytes < 4:
            base.update({
                "forward_selector_count": "truncated_count",
                "forward_selector_words": "",
                "tail_word0": "truncated_count",
                "tail_word1": "truncated_count",
                "tail_u16": "truncated_count",
                "fixed_tail_prefix_fits_frame": False,
                "ten_byte_tail_prefix_present": False,
                "cursor_layout_fits_frame": False,
            })
            result.append(base)
            continue

        selector_count = u32(data, payload_start)
        tail_offset = 4 + selector_count * 4
        fixed_prefix_fits = tail_offset + 11 <= frame_bytes
        ten_byte_prefix_present = tail_offset + 10 <= frame_bytes
        selectors = []
        for index in range(selector_count):
            word_offset = payload_start + 4 + index * 4
            if word_offset + 4 > payload_end:
                break
            selectors.append(u32(data, word_offset))
        if ten_byte_prefix_present:
            tail_word0 = u32(data, payload_start + tail_offset)
            tail_word1 = u32(data, payload_start + tail_offset + 4)
            tail_u16 = struct.unpack_from("<H", data, payload_start + tail_offset + 8)[0]
            tail_byte0 = data[payload_start + tail_offset + 10] if tail_offset + 11 <= frame_bytes else "out_of_frame"
        else:
            tail_word0 = tail_word1 = tail_u16 = tail_byte0 = "out_of_frame"
        base.update({
            "forward_selector_count": selector_count,
            "forward_selector_words": ",".join(f"0x{word:08X}" for word in selectors),
            "tail_word0": f"0x{tail_word0:08X}" if isinstance(tail_word0, int) else tail_word0,
            "tail_word1": f"0x{tail_word1:08X}" if isinstance(tail_word1, int) else tail_word1,
            "tail_u16": f"0x{tail_u16:04X}" if isinstance(tail_u16, int) else tail_u16,
            "tail_byte0": f"0x{tail_byte0:02X}" if isinstance(tail_byte0, int) else tail_byte0,
            "fixed_tail_prefix_fits_frame": fixed_prefix_fits,
            "ten_byte_tail_prefix_present": ten_byte_prefix_present,
            "cursor_layout_fits_frame": fixed_prefix_fits and len(selectors) == selector_count,
        })
        result.append(base)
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
        raise SystemExit("No type 0x1C2F directory rows found")

    args.out.parent.mkdir(parents=True, exist_ok=True)
    with args.out.open("w", newline="", encoding="utf-8") as output:
        writer = csv.DictWriter(output, fieldnames=list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)

    nonempty = [row for row in rows if isinstance(row["forward_selector_count"], int)]
    frame_ok = sum(bool(row["frame_matches_stored_span"]) for row in rows)
    cursor_ok = sum(bool(row["cursor_layout_fits_frame"]) for row in rows)
    tail_word0_counts = collections.Counter(str(row["tail_word0"]) for row in nonempty)
    selector_counts = collections.Counter(int(row["forward_selector_count"]) for row in nonempty)
    print(f"archives={len(archives)} type_1C2F_rows={len(rows)} nonempty={len(nonempty)}")
    print(f"frame_matches={frame_ok}/{len(nonempty)} cursor_layouts_fit={cursor_ok}/{len(nonempty)}")
    print(f"distinct_selector_counts={len(selector_counts)} most_common={selector_counts.most_common(8)}")
    print(f"distinct_tail_word0_values={len(tail_word0_counts)} "
          f"most_common={tail_word0_counts.most_common(8)}")
    print(f"csv={args.out}")


if __name__ == "__main__":
    main()
