#!/usr/bin/env python3
"""Summarize resource payload prefixes and offset spans in Tork BIG archives.

This reads only archive directory rows and short payload prefixes. It does not
extract or rewrite any game assets. A span is the distance to the next distinct
payload start (or EOF), so it is an upper bound, not a decoded payload length.
"""

import argparse
import collections
import csv
import pathlib
import struct


def inspect_archive(path):
    size = path.stat().st_size
    rows = []
    with path.open("rb") as f:
        header = f.read(0x80)
        if len(header) != 0x80:
            raise ValueError(f"{path}: shorter than the 0x80-byte header")
        slots = struct.unpack_from("<I", header, 4)[0]
        directory_end = 0x80 + slots * 16
        if directory_end > size:
            raise ValueError(f"{path}: directory ends at 0x{directory_end:X}, beyond EOF")

        for ordinal in range(1, slots):
            f.seek(0x80 + ordinal * 16)
            raw = f.read(16)
            if len(raw) != 16:
                raise ValueError(f"{path}: truncated row {ordinal}")
            rel, type_id, unknown, catalog = struct.unpack("<4I", raw)
            if type_id == 0:
                continue
            start = directory_end + rel
            if start < directory_end or start >= size:
                prefix = b""
                valid = False
            else:
                f.seek(start)
                prefix = f.read(16)
                valid = bool(prefix)
            rows.append({
                "archive": path.name,
                "ordinal": ordinal,
                "type_id": type_id & 0xFFFF,
                "relative_offset": rel,
                "payload_offset": start,
                "unknown_word": unknown,
                "catalog_key": catalog,
                "prefix": prefix,
                "valid": valid,
                "file_size": size,
            })

    starts = sorted({r["payload_offset"] for r in rows if r["valid"]})
    next_start = {start: (starts[i + 1] if i + 1 < len(starts) else size)
                  for i, start in enumerate(starts)}
    for row in rows:
        row["span_to_next"] = (next_start[row["payload_offset"]] - row["payload_offset"]
                               if row["valid"] else 0)
    mismatch_rows = [r for r in rows if r["valid"] and len(r["prefix"]) >= 4 and
                     struct.unpack_from("<I", r["prefix"])[0] + 4 != r["span_to_next"]]
    if mismatch_rows:
        with path.open("rb") as f:
            for row in mismatch_rows:
                f.seek(row["payload_offset"])
                remaining = row["span_to_next"]
                all_zero = True
                while remaining:
                    chunk = f.read(min(65536, remaining))
                    if not chunk:
                        all_zero = False
                        break
                    if any(chunk):
                        all_zero = False
                        break
                    remaining -= len(chunk)
                row["span_all_zero"] = all_zero
    return rows


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("root", type=pathlib.Path, help="directory containing TORK_*.big")
    parser.add_argument("--summary", type=pathlib.Path, required=True)
    parser.add_argument("--samples", type=pathlib.Path, required=True)
    parser.add_argument("--mismatches", type=pathlib.Path, required=True,
                        help="rows where the leading u32 plus four differs from the next-start span")
    parser.add_argument("--samples-per-type", type=int, default=24)
    args = parser.parse_args()

    archives = sorted(args.root.glob("TORK_*.big"))
    if not archives:
        raise SystemExit(f"No TORK_*.big files under {args.root}")

    by_type = collections.defaultdict(list)
    all_rows = 0
    for archive in archives:
        for row in inspect_archive(archive):
            all_rows += 1
            by_type[row["type_id"]].append(row)

    args.summary.parent.mkdir(parents=True, exist_ok=True)
    args.samples.parent.mkdir(parents=True, exist_ok=True)
    args.mismatches.parent.mkdir(parents=True, exist_ok=True)
    with args.summary.open("w", newline="", encoding="utf-8") as out:
        writer = csv.writer(out)
        writer.writerow(["type_id", "rows", "archives", "valid_prefixes",
                         "invalid_offsets", "max_span_to_next",
                         "prefix_u32_plus4_matches_span", "prefix_u32_matches_span",
                         "prefix_u32_plus8_matches_span", "common_4byte_prefixes"])
        for type_id, rows in sorted(by_type.items()):
            prefixes = collections.Counter(
                row["prefix"][:4].hex(" ").upper() for row in rows if row["valid"]
            )
            common = "; ".join(f"{key} ({n})" for key, n in prefixes.most_common(5))
            valid_rows = [r for r in rows if r["valid"] and len(r["prefix"]) >= 4]
            plus4 = sum(struct.unpack_from("<I", r["prefix"])[0] + 4 == r["span_to_next"]
                        for r in valid_rows)
            exact = sum(struct.unpack_from("<I", r["prefix"])[0] == r["span_to_next"]
                        for r in valid_rows)
            plus8 = sum(struct.unpack_from("<I", r["prefix"])[0] + 8 == r["span_to_next"]
                        for r in valid_rows)
            writer.writerow([
                f"0x{type_id:04X}", len(rows), len({r["archive"] for r in rows}),
                sum(r["valid"] for r in rows), sum(not r["valid"] for r in rows),
                max((r["span_to_next"] for r in rows), default=0),
                plus4, exact, plus8, common,
            ])

    with args.samples.open("w", newline="", encoding="utf-8") as out:
        writer = csv.writer(out)
        writer.writerow(["type_id", "archive", "ordinal", "payload_offset",
                         "relative_offset", "unknown_word", "catalog_key",
                         "span_to_next_upper_bound", "first_16_bytes_hex"])
        for type_id, rows in sorted(by_type.items()):
            valid_rows = [r for r in rows if r["valid"]]
            limit = max(args.samples_per_type, 1)
            if len(valid_rows) <= limit:
                selected = valid_rows
            elif limit == 1:
                selected = [valid_rows[0]]
            else:
                indices = sorted({round(i * (len(valid_rows) - 1) / (limit - 1))
                                  for i in range(limit)})
                selected = [valid_rows[i] for i in indices]
            for row in selected:
                writer.writerow([
                    f"0x{type_id:04X}", row["archive"], row["ordinal"],
                    f"0x{row['payload_offset']:X}", f"0x{row['relative_offset']:X}",
                    f"0x{row['unknown_word']:08X}", f"0x{row['catalog_key']:08X}",
                    f"0x{row['span_to_next']:X}", row["prefix"].hex(" ").upper(),
                ])

    with args.mismatches.open("w", newline="", encoding="utf-8") as out:
        writer = csv.writer(out)
        writer.writerow(["type_id", "archive", "ordinal", "payload_offset",
                         "leading_u32", "leading_u32_plus4", "span_to_next",
                         "span_minus_candidate", "span_all_zero", "first_16_bytes_hex"])
        for type_id, rows in sorted(by_type.items()):
            for row in rows:
                if not row["valid"] or len(row["prefix"]) < 4:
                    continue
                leading = struct.unpack_from("<I", row["prefix"])[0]
                candidate = leading + 4
                if candidate == row["span_to_next"]:
                    continue
                writer.writerow([
                    f"0x{type_id:04X}", row["archive"], row["ordinal"],
                    f"0x{row['payload_offset']:X}", f"0x{leading:X}",
                    f"0x{candidate:X}", f"0x{row['span_to_next']:X}",
                    f"{row['span_to_next'] - candidate:+d}",
                    row.get("span_all_zero", False),
                    row["prefix"].hex(" ").upper(),
                ])

    print(f"Archives: {len(archives)}")
    print(f"Nonzero resource rows: {all_rows:,}")
    print(f"Distinct type IDs: {len(by_type)}")
    print(f"Summary: {args.summary}")
    print(f"Samples: {args.samples}")
    print(f"Length-candidate mismatches: {args.mismatches}")


if __name__ == "__main__":
    main()
