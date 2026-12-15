#!/usr/bin/env python3
"""Resolve selectors emitted by BGL roots and type 0x5DF2 resources.

This is a static archive graph pass over the already bounded 0x5DF2 frames.
It records direct edges only; it does not claim full-game reachability because
other registered resource handlers can add references dynamically.
"""

from __future__ import annotations

import argparse
import collections
import csv
import pathlib
import struct


def u32(data: bytes, offset: int) -> int:
    return struct.unpack_from("<I", data, offset)[0]


def directory_index(root: pathlib.Path) -> tuple[dict[int, str], dict[tuple[int, int], dict[str, int]]]:
    archive_names: dict[int, str] = {}
    entries: dict[tuple[int, int], dict[str, int]] = {}
    for path in sorted(root.glob("TORK_*.big")):
        data = path.read_bytes()
        if len(data) < 0x80:
            raise ValueError(f"{path}: shorter than a BIG header")
        archive_id = u32(data, 0x0C)
        slots = u32(data, 4)
        directory_end = 0x80 + slots * 16
        if directory_end > len(data):
            raise ValueError(f"{path}: directory exceeds file length")
        if archive_id in archive_names:
            raise ValueError(f"duplicate archive ID 0x{archive_id:X}: {path}")
        archive_names[archive_id] = path.name
        for ordinal in range(1, slots):
            offset = 0x80 + ordinal * 16
            relative, type_word, _unknown, catalog_key = struct.unpack_from("<4I", data, offset)
            entries[(archive_id, ordinal)] = {
                "type_id": type_word & 0xFFFF,
                "catalog_key": catalog_key,
                "row_offset": offset,
                "content_offset": directory_end + relative,
            }
    return archive_names, entries


def resolve_edges(root: pathlib.Path, manifest_csv: pathlib.Path,
                  frames_csv: pathlib.Path) -> list[dict[str, object]]:
    archive_names, entries = directory_index(root)
    edge_specs: list[tuple[str, str, int, int]] = []

    with manifest_csv.open(newline="", encoding="utf-8-sig") as source:
        for row in csv.DictReader(source):
            selector = int(row["Selector"], 16)
            edge_specs.append(("BGL", row["Archive"], int(row["Subrecord"]), selector))

    with frames_csv.open(newline="", encoding="utf-8-sig") as source:
        for row in csv.DictReader(source):
            selectors = [int(token, 16) for token in row["selector_words"].split(",") if token]
            if not selectors:
                continue
            count = int(row["resolver_count_word"])
            if count != len(selectors):
                raise ValueError(f"{row['archive']}#{row['ordinal']}: selector count mismatch")
            tail_count = int(row["tail_count_word"])
            dynamic_count = max(count - 4, 0)
            if count < 4:
                raise ValueError(f"{row['archive']}#{row['ordinal']}: fewer than four fixed selectors")
            if tail_count > dynamic_count:
                raise ValueError(
                    f"{row['archive']}#{row['ordinal']}: dynamic references exceed the forward selector list")
            active_selectors = selectors[:4] + selectors[4:4 + tail_count]
            for index, selector in enumerate(active_selectors):
                role = "fixed" if index < 4 else "dynamic"
                edge_specs.append((f"5DF2_{role}_{index}", row["archive"],
                                   int(row["ordinal"]), selector))

    result: list[dict[str, object]] = []
    for role, source_archive, source_ordinal, selector in edge_specs:
        if selector == 0xFFFFFFFF:
            target_id = target_ordinal = None
            target_archive = ""
            target = None
            reason = "sentinel"
        else:
            target_id = selector >> 23
            target_ordinal = selector & 0x7FFFFF
            target_archive = archive_names.get(target_id, "")
            target = entries.get((target_id, target_ordinal))
            if target_id not in archive_names:
                reason = "archive_id_not_present"
            elif target_ordinal == 0:
                reason = "reserved_ordinal_zero"
            elif target is None:
                reason = "ordinal_out_of_directory"
            else:
                reason = ""
        result.append({
            "source_role": role,
            "source_archive": source_archive,
            "source_ordinal": source_ordinal,
            "selector": f"0x{selector:08X}",
            "target_archive": target_archive,
            "target_ordinal": target_ordinal if target_ordinal is not None else "",
            "target_type_id": f"0x{target['type_id']:04X}" if target else "",
            "target_catalog_key": f"0x{target['catalog_key']:08X}" if target else "",
            "unresolved_reason": reason,
        })
    return result


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("root", type=pathlib.Path, help="directory containing TORK_*.big")
    parser.add_argument("manifest", type=pathlib.Path, help="BGL archive manifest CSV")
    parser.add_argument("frames", type=pathlib.Path, help="5DF2 cursor-validation CSV")
    parser.add_argument("--out", type=pathlib.Path, required=True, help="resolved direct-edge CSV")
    args = parser.parse_args()

    rows = resolve_edges(args.root, args.manifest, args.frames)
    args.out.parent.mkdir(parents=True, exist_ok=True)
    with args.out.open("w", newline="", encoding="utf-8") as output:
        writer = csv.DictWriter(output, fieldnames=list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)

    counts = collections.Counter(str(row["target_type_id"]) or str(row["unresolved_reason"])
                                 for row in rows)
    print(f"direct_edges={len(rows)}")
    print(f"target_summary={counts.most_common()}")
    print(f"csv={args.out}")


if __name__ == "__main__":
    main()
