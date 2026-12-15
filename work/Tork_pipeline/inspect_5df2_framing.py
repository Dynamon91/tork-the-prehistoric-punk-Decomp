#!/usr/bin/env python3
"""Validate the disk frame and resolver cursor layout for type 0x5DF2 rows.

This inspects directory rows and bounded payload bytes only. It does not extract,
rewrite, or execute game content. The resolver-buffer slice beginning after the
outer framing word is a structural fit; proving the exact runtime slice still
requires tracing the asynchronous read path.
"""

from __future__ import annotations

import argparse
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

    rows = []
    for ordinal in range(1, slots):
        row_offset = 0x80 + ordinal * 16
        relative, type_id, _unknown, _catalog = struct.unpack_from("<4I", data, row_offset)
        if (type_id & 0xFFFF) == 0:
            continue
        start = directory_end + relative
        if start + 4 > len(data):
            raise ValueError(f"{path}: row {ordinal} points beyond EOF")
        rows.append((ordinal, type_id & 0xFFFF, start))

    starts = sorted({start for _, _, start in rows})
    next_start = {start: starts[i + 1] if i + 1 < len(starts) else len(data)
                  for i, start in enumerate(starts)}

    result: list[dict[str, object]] = []
    for ordinal, type_id, start in rows:
        if type_id != 0x5DF2:
            continue
        frame_bytes = u32(data, start)
        payload_start = start + 4
        payload_end = payload_start + frame_bytes
        if payload_end > len(data):
            raise ValueError(f"{path}: type 0x5DF2 row {ordinal} frame extends beyond EOF")
        if frame_bytes < 4:
            raise ValueError(f"{path}: type 0x5DF2 row {ordinal} frame lacks a count word")

        selector_count = u32(data, payload_start)
        tail_offset = 4 + selector_count * 4
        has_tail_count = tail_offset + 4 <= frame_bytes
        tail_count = u32(data, payload_start + tail_offset) if has_tail_count else None
        selector_words = []
        for index in range(selector_count):
            word_offset = payload_start + 4 + index * 4
            if word_offset + 4 > payload_end:
                break
            selector_words.append(u32(data, word_offset))
        dynamic_refs_fit = (tail_count is not None and
                            tail_count <= max(selector_count - 4, 0))
        stored_span = next_start[start] - start
        result.append({
            "archive": path.name,
            "ordinal": ordinal,
            "disk_offset": f"0x{start:X}",
            "frame_bytes_after_prefix": frame_bytes,
            "stored_span_to_next_start": stored_span,
            "frame_matches_stored_span": frame_bytes + 4 == stored_span,
            "resolver_count_word": selector_count,
            "selector_words": ",".join(f"0x{word:08X}" for word in selector_words),
            "fixed_selector_words_read_by_decoder": ",".join(
                f"0x{word:08X}" for word in selector_words[:4]),
            "forward_words_left_after_four_fixed_reads": ",".join(
                f"0x{word:08X}" for word in selector_words[4:]),
            "tail_count_offset_in_payload": tail_offset,
            "tail_count_word": tail_count if tail_count is not None else "out_of_frame",
            "tail_count_in_frame": has_tail_count,
            "forward_words_after_four_fixed_refs": max(selector_count - 4, 0),
            "decoder_dynamic_refs_fit_forward_words": dynamic_refs_fit,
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
    args.out.parent.mkdir(parents=True, exist_ok=True)
    with args.out.open("w", newline="", encoding="utf-8") as output:
        writer = csv.DictWriter(output, fieldnames=list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)

    frame_ok = sum(bool(row["frame_matches_stored_span"]) for row in rows)
    tail_ok = sum(bool(row["tail_count_in_frame"]) for row in rows)
    dynamic_ok = sum(bool(row["decoder_dynamic_refs_fit_forward_words"]) for row in rows)
    print(f"archives={len(archives)} type_5DF2_rows={len(rows)}")
    print(f"frame_matches={frame_ok}/{len(rows)} tail_in_frame={tail_ok}/{len(rows)} "
          f"dynamic_refs_fit={dynamic_ok}/{len(rows)}")
    print(f"unique_selector_sequences={len({row['selector_words'] for row in rows})}")
    print(f"csv={args.out}")


if __name__ == "__main__":
    main()
