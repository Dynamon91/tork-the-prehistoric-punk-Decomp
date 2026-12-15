#!/usr/bin/env python3
"""Check the 0x5DE3 decoder's variable-count cursor against BIG rows.

This is a static consistency check, not a claim that the decoder is wrong.
It follows the lifted 0x000DC9F0 reads: after the resolver's selector/tail
cursor split, the decoder reads 34 fixed tail bytes, a byte count, then that
many selector/tail pairs, followed by one selector and eight selector/tail
pairs. The output shows whether those reads fit the declared row frame.
"""

from __future__ import annotations

import argparse
import bisect
import csv
import mmap
import struct
from pathlib import Path


PROJECT_ROOT = Path(__file__).resolve().parents[2]
DEFAULT_GAME_DIR = PROJECT_ROOT / "work" / "Tork_pipeline" / "port" / "build-mingw" / "game"
DEFAULT_OUTPUT = PROJECT_ROOT / "outputs" / "Tork_5de3_runtime_cursor.csv"


def u32(data: mmap.mmap, offset: int) -> int:
    return struct.unpack_from("<I", data, offset)[0]


def scan_archive(path: Path) -> list[dict[str, object]]:
    rows: list[dict[str, object]] = []
    with path.open("rb") as stream:
        if path.stat().st_size == 0:
            return rows
        with mmap.mmap(stream.fileno(), 0, access=mmap.ACCESS_READ) as data:
            if len(data) < 0x90:
                return rows
            slot_count = u32(data, 4)
            directory_end = (slot_count + 8) * 16
            if directory_end > len(data):
                return rows

            entries: list[tuple[int, int, int, int]] = []
            starts: list[int] = []
            for ordinal in range(1, slot_count):
                row_off = 0x80 + 16 * ordinal
                if row_off + 16 > len(data):
                    break
                rel, type_word, word2, catalog_key = struct.unpack_from("<4I", data, row_off)
                if rel == 0:
                    continue
                payload_off = directory_end + rel
                if payload_off + 4 > len(data):
                    continue
                entries.append((ordinal, rel, type_word & 0xFFFF, catalog_key))
                starts.append(payload_off)

            starts = sorted(set(starts))
            for ordinal, rel, type_id, catalog_key in entries:
                if type_id != 0x5DE3:
                    continue
                payload_off = directory_end + rel
                frame_bytes = u32(data, payload_off)
                selector_count = u32(data, payload_off + 4) if payload_off + 8 <= len(data) else 0
                tail_rel = 8 + 4 * selector_count
                count_rel = tail_rel + 34
                body_end_rel = frame_bytes + 4
                count_fits = count_rel < body_end_rel and payload_off + count_rel < len(data)
                loop_count = data[payload_off + count_rel] if count_fits else None
                next_index = bisect.bisect_right(starts, payload_off)
                next_off = starts[next_index] if next_index < len(starts) else len(data)
                span = next_off - payload_off
                available_tail_bytes = max(0, body_end_rel - tail_rel)
                available_selector_words = selector_count

                selector_words: list[str] = []
                for i in range(min(selector_count, 12)):
                    at = payload_off + 8 + 4 * i
                    if at + 4 > len(data):
                        break
                    selector_words.append(f"0x{u32(data, at):08X}")

                required_selector_words = None if loop_count is None else loop_count + 9
                required_tail_bytes = None if loop_count is None else 67 + 4 * loop_count
                rows.append({
                    "archive": path.name,
                    "ordinal": ordinal,
                    "selector": f"0x{((u32(data, 0x0C) & 0xFFFF) << 23) | ordinal:08X}",
                    "catalog_key": f"0x{catalog_key:08X}",
                    "payload_offset": f"0x{payload_off:X}",
                    "frame_bytes_after_prefix": frame_bytes,
                    "stored_span_to_next_start": span,
                    "frame_matches_stored_span": span == frame_bytes + 4,
                    "selector_count": selector_count,
                    "selector_words_first_12": ",".join(selector_words),
                    "tail_cursor_offset": f"0x{tail_rel:X}",
                    "loop_count_offset": f"0x{count_rel:X}",
                    "loop_count_byte": loop_count,
                    "count_fits_frame": count_fits,
                    "required_selector_words": required_selector_words,
                    "selector_words_fit": (
                        None if required_selector_words is None
                        else required_selector_words <= available_selector_words
                    ),
                    "required_tail_bytes": required_tail_bytes,
                    "available_tail_bytes": available_tail_bytes,
                    "tail_bytes_fit": (
                        None if required_tail_bytes is None
                        else required_tail_bytes <= available_tail_bytes
                    ),
                })
    return rows


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--game-dir", type=Path, default=DEFAULT_GAME_DIR,
                        help="directory containing TORK_*.big files")
    parser.add_argument("--output", type=Path, default=DEFAULT_OUTPUT,
                        help="CSV output path")
    args = parser.parse_args()

    archives = sorted(args.game_dir.glob("TORK_*.big"))
    if not archives:
        parser.error(f"no TORK_*.big archives found in {args.game_dir}")

    rows = [row for archive in archives for row in scan_archive(archive)]
    args.output.parent.mkdir(parents=True, exist_ok=True)
    fields = list(rows[0]) if rows else []
    with args.output.open("w", newline="", encoding="utf-8") as output:
        writer = csv.DictWriter(output, fieldnames=fields)
        writer.writeheader()
        writer.writerows(rows)

    counts: dict[object, int] = {}
    for row in rows:
        count = row["loop_count_byte"]
        counts[count] = counts.get(count, 0) + 1
    print(f"0x5DE3 rows: {len(rows)}")
    print(f"loop-count bytes: {dict(sorted(counts.items(), key=lambda item: str(item[0])))}")
    print(f"wrote {args.output}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
