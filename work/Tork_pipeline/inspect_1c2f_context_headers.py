#!/usr/bin/env python3
"""Trace the 0x1C2F tail cursor up to its 0x1000 context descriptor.

The handler reads a filter dword, a separate state-flags dword, a u16 control
word, and one byte before optional fields. The 0x1000 context descriptor is
selected by the *second* dword. This bounded scan emulates the known 0x4
prefix and 0x93B00 nested parser reads, then decodes the descriptor if its
cursor can be located. It never writes to the input archives.
"""

from __future__ import annotations

import argparse
import collections
import csv
import pathlib
import struct


TYPE_ID = 0x1C2F
CONTEXT_FLAG = 0x1000


def u16(data: bytes, offset: int) -> int:
    return struct.unpack_from("<H", data, offset)[0]


def u32(data: bytes, offset: int) -> int:
    return struct.unpack_from("<I", data, offset)[0]


def decode_93b00(data: bytes, cursor: int, end: int) -> tuple[int, int, int, int]:
    """Return (new cursor, selectors consumed, flags, nested tail bytes).

    Cursor increments mirror 0x93B00/0x94D50. The request selector cursor is
    distinct from the tail cursor, so selector values are bounds-checked later.
    """
    if cursor + 4 > end:
        raise ValueError("truncated_nested_flags")
    start = cursor
    flags = u32(data, cursor)
    cursor += 4
    selectors = 1  # 0x112C0 request issued unconditionally

    if flags & 0x200000:
        cursor += 4
    if flags & 0x400000:
        selectors += 1
    if flags & 0x4:
        cursor += 16  # three dwords and one additional dword
    if flags & 0x800000:
        cursor += 1
    if flags & 0x4000000:
        cursor += 1
    if flags & 0x800:
        cursor += 4
    if flags & 0x10000:
        cursor += 28  # seven dwords copied into the 0x1C-byte subtable

    if flags & 0x8:
        if cursor + 1 > end:
            raise ValueError("truncated_94d50_count")
        count = data[cursor]
        cursor += 1
        selectors += count
        cursor += count * 4  # 0x94D50 skips the count-sized tail array

    if flags & 0x80000000:
        cursor += 1  # final byte is selected by the nested object's sign bit
    if cursor > end:
        raise ValueError("truncated_nested_tail")
    return cursor, selectors, flags, cursor - start


def empty_record(base: dict[str, object], form: str) -> dict[str, object]:
    base.update({
        "descriptor_form": form,
        "descriptor_offset_from_body": "",
        "descriptor_bytes": "",
        "slot_count": "",
        "slot_mask": "",
        "enabled_slot_bits": "",
        "mode_byte": "",
        "request_flag": "",
        "metadata_bytes_before_table_mask": "",
        "slot_metadata_fits_frame": "",
        "table_mask": "",
        "request_selector": "",
        "associated_selectors": "",
        "table_selectors": "",
        "selector_cursor_fits_list": "",
    })
    return base


def scan_archive(path: pathlib.Path) -> list[dict[str, object]]:
    data = path.read_bytes()
    if len(data) < 0x80:
        raise ValueError(f"{path}: shorter than the 0x80-byte BIG header")
    slot_count = u32(data, 4)
    directory_end = 0x80 + slot_count * 16
    if directory_end > len(data):
        raise ValueError(f"{path}: directory extends beyond EOF")

    rows: list[dict[str, object]] = []
    for ordinal in range(1, slot_count):
        row_offset = 0x80 + ordinal * 16
        relative, type_id, _unknown, _catalog = struct.unpack_from("<4I", data, row_offset)
        if (type_id & 0xFFFF) != TYPE_ID:
            continue

        start = directory_end + relative
        if start + 4 > len(data):
            raise ValueError(f"{path}: row {ordinal} points beyond EOF")
        frame_bytes = u32(data, start)
        body_start = start + 4
        body_end = body_start + frame_bytes
        if frame_bytes < 4 or body_end > len(data):
            continue

        selector_count = u32(data, body_start)
        selector_start = body_start + 4
        selector_end = selector_start + selector_count * 4
        tail_start = selector_end
        if selector_end > body_end:
            continue
        selectors = [u32(data, selector_start + i * 4) for i in range(selector_count)]
        if tail_start + 11 > body_end:
            continue

        filter_mask = u32(data, tail_start)
        state_flags = u32(data, tail_start + 4)
        if (state_flags & CONTEXT_FLAG) == 0:
            continue

        control_word = u16(data, tail_start + 8)
        state_byte = data[tail_start + 10]
        cursor = tail_start + 11
        selector_cursor = 0
        nested_flags: int | None = None
        nested_tail_bytes = 0
        nested_selector_count = 0
        precontext_bytes = 11
        status = "ready"

        base: dict[str, object] = {
            "archive": path.name,
            "ordinal": ordinal,
            "disk_offset": f"0x{start:X}",
            "frame_bytes": frame_bytes,
            "selector_count": selector_count,
            "filter_mask": f"0x{filter_mask:08X}",
            "state_flags": f"0x{state_flags:08X}",
            "control_word": f"0x{control_word:04X}",
            "state_byte": f"0x{state_byte:02X}",
            "nested_flags": "",
            "nested_tail_bytes": 0,
            "parent_selector_reads_before_context": 0,
            "context_descriptor_status": "",
            "runtime_gate_0x4000": bool(state_flags & 0x4000),
        }

        if control_word & 0x8000:
            status = "control_word_early_return"
        else:
            if state_flags & 0x4:
                cursor += 0x40 if state_flags & 0x2 else 0x0C
                precontext_bytes = cursor - tail_start
            if cursor > body_end:
                status = "truncated_state_payload"
            elif state_flags & 0x8:
                try:
                    cursor, nested_selector_count, nested_flags, nested_tail_bytes = decode_93b00(
                        data, cursor, body_end
                    )
                    selector_cursor += nested_selector_count
                    precontext_bytes = cursor - tail_start
                    base["nested_flags"] = f"0x{nested_flags:08X}"
                    base["nested_tail_bytes"] = nested_tail_bytes
                except ValueError as exc:
                    status = str(exc)
            if status == "ready" and (state_flags & 0x10):
                selector_cursor += 1  # 0x11B0D0 always advances one selector
                base["parent_selector_reads_before_context"] = 1

        base["precontext_bytes"] = precontext_bytes
        base["context_descriptor_status"] = status
        if status != "ready":
            rows.append(empty_record(base, status))
            continue

        descriptor_start = cursor
        if descriptor_start + 2 > body_end:
            rows.append(empty_record(base, "descriptor_truncated"))
            continue

        first, second = data[descriptor_start:descriptor_start + 2]
        if second == 0xFF:
            descriptor_bytes = 5
            if descriptor_start + descriptor_bytes > body_end:
                rows.append(empty_record(base, "extended_truncated"))
                continue
            count, mode, ext_flags = data[descriptor_start + 2:descriptor_start + 5]
            slot_mask = ((ext_flags & 0xFE) << 7) | first
            request_flag = ext_flags & 1
        else:
            descriptor_bytes = 2
            count = second & 7
            mode = (second >> 5) & 3
            request_flag = second >> 7
            slot_mask = first

        # 1C4CC searches bits 13..1 and defaults to one state entry.
        # 1BB50 stores that length at context[0]. 1C540 reads two bytes
        # per active state. Only the later binding loops use context[1]
        # (count). Clipping the state mask to count misaligns table_mask.
        enabled = (slot_mask & 0x3FFF).bit_count()
        metadata_bytes = enabled * 2
        table_mask_offset = descriptor_start + descriptor_bytes + metadata_bytes
        slot_metadata_fits = table_mask_offset <= body_end
        table_mask: int | None = None
        base["descriptor_offset_from_body"] = descriptor_start - body_start
        base["descriptor_bytes"] = descriptor_bytes
        base["slot_count"] = count
        base["slot_mask"] = f"0x{slot_mask:04X}"
        base["enabled_slot_bits"] = enabled
        base["mode_byte"] = mode
        base["request_flag"] = request_flag
        base["metadata_bytes_before_table_mask"] = metadata_bytes
        base["slot_metadata_fits_frame"] = slot_metadata_fits
        base["request_selector"] = ""

        selector_cursor_before_context = selector_cursor
        request_selector: int | None = None
        if request_flag:
            if table_mask_offset + 4 <= body_end:
                table_mask = u32(data, table_mask_offset)
                selected = [index for index in range(min(count, 32))
                            if table_mask & (1 << index)]
                selector_cursor += count + 1 + len(selected)
                table_selectors: list[int] = []
                selectors_fit = selector_cursor <= len(selectors)
                if selectors_fit:
                    request_selector = selectors[selector_cursor_before_context + count]
                    # The base selectors come first, then one request selector,
                    # then the selected per-slot table selectors.
                    table_selectors = [selectors[selector_cursor_before_context + count + 1 + i]
                                       for i in range(len(selected))]
            else:
                table_selectors = []
                selectors_fit = False
        else:
            selector_cursor += count
            table_selectors = []
            selectors_fit = selector_cursor <= len(selectors)

        associated_start = selector_cursor_before_context
        associated: list[int] = []
        if 0 <= associated_start <= len(selectors) and associated_start + count <= len(selectors):
            associated = selectors[associated_start:associated_start + count]

        base.update({
            "descriptor_form": "extended" if second == 0xFF else "compact",
            "table_mask": f"0x{table_mask:08X}" if table_mask is not None else "",
            "request_selector": f"0x{request_selector:08X}" if request_selector is not None else "",
            "associated_selectors": ",".join(f"0x{x:08X}" for x in associated),
            "table_selectors": ",".join(f"0x{x:08X}" for x in table_selectors),
            "selector_cursor_fits_list": selectors_fit,
            "descriptor_fits_frame": descriptor_start + descriptor_bytes <= body_end,
            "table_mask_fits_frame": (not request_flag) or (slot_metadata_fits and table_mask is not None),
        })
        rows.append(base)
    return rows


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
    rows = [row for archive in archives for row in scan_archive(archive)]
    if not rows:
        raise SystemExit("No candidate 0x1C2F 0x1000 descriptors found")

    args.out.parent.mkdir(parents=True, exist_ok=True)
    fields = list(rows[0])
    with args.out.open("w", newline="", encoding="utf-8") as output:
        writer = csv.DictWriter(output, fieldnames=fields, extrasaction="ignore")
        writer.writeheader()
        writer.writerows(rows)

    forms = collections.Counter(str(row["descriptor_form"]) for row in rows)
    states = collections.Counter(str(row["context_descriptor_status"]) for row in rows)
    slot_counts = collections.Counter(str(row["slot_count"]) for row in rows
                                      if isinstance(row["slot_count"], int))
    request_rows = [row for row in rows if row.get("request_flag") == 1]
    selector_fit = sum(row.get("selector_cursor_fits_list") is True for row in rows)
    descriptor_fit = sum(row.get("descriptor_fits_frame") is True for row in rows)
    print(f"archives={len(archives)} state_flags_0x1000_candidates={len(rows)}")
    print(f"descriptor_status={dict(states)}")
    print(f"descriptor_forms={dict(forms)} descriptor_fit={descriptor_fit}/{len(rows)}")
    print(f"slot_count_distribution={dict(sorted(slot_counts.items()))}")
    print(f"request_flag_rows={len(request_rows)} selector_fit={selector_fit}/{len(rows)}")
    print(f"csv={args.out}")


if __name__ == "__main__":
    main()
