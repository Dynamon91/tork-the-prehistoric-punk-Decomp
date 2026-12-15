#!/usr/bin/env python3
"""Validate the 14 typed fields and optional subobject in type 0x3434 frames."""

import argparse
import collections
import csv
import pathlib
import struct
import sys


class Cursor:
    def __init__(self, data, pos, limit):
        self.data = data
        self.pos = pos
        self.limit = limit

    def take(self, size):
        if size < 0 or self.pos + size > self.limit:
            raise ValueError(f"cursor overrun at 0x{self.pos:X} by {size} bytes")
        start = self.pos
        self.pos += size
        return start

    def u8(self):
        return self.data[self.take(1)]

    def u16(self):
        return struct.unpack_from("<H", self.data, self.take(2))[0]

    def u32(self):
        return struct.unpack_from("<I", self.data, self.take(4))[0]


def parse_resource(data):
    if len(data) < 8:
        raise ValueError("short frame")
    frame_bytes = struct.unpack_from("<I", data, 0)[0]
    if frame_bytes + 4 != len(data):
        raise ValueError(f"frame length {frame_bytes} does not match file bytes {len(data)}")

    selector_count = struct.unpack_from("<I", data, 4)[0]
    tail_start = 8 + selector_count * 4
    if tail_start > len(data):
        raise ValueError("selector list exceeds frame")
    cursor = Cursor(data, tail_start, len(data))

    field_kinds = []
    for _ in range(14):
        kind = cursor.u32()
        field_kinds.append(kind)
        if kind == 0:
            cursor.take(4)
        elif kind == 1:
            cursor.take(20)
        elif kind == 2:
            pair_count = cursor.u16()
            cursor.take(pair_count * 8)
        elif kind == 3:
            record_count = cursor.u32()
            cursor.take(1)  # descriptor mode byte
            second_array_mode = cursor.u8()
            cursor.take(1)  # auxiliary byte
            cursor.take(record_count * 12)
            if second_array_mode == 0:
                cursor.take(record_count * 12)
        else:
            raise ValueError(f"unsupported typed-field kind {kind}")

    cursor.take(4 * 4)  # four scalar/vector dwords
    cursor.take(4)      # value converted by FUN_000BCDE0
    cursor.take(2)      # +0x7A
    cursor.take(1)      # +0x8D
    cursor.take(2)      # +0x76
    flags = cursor.u8()

    optional_kind = ""
    optional_refs = 0
    optional_array_refs = 0
    if flags & 1:
        cursor.take(2)
        optional_kind = cursor.u16()
        if optional_kind in (0, 1):
            optional_refs = 1
            if optional_kind == 1:
                cursor.take(8)
        elif optional_kind == 2:
            cursor.take(8)
            optional_refs = 1
            optional_array_refs = cursor.u8()
            cursor.take(2 + 4 + 4 + 4 + 4)
            optional_refs += optional_array_refs
        else:
            raise ValueError(f"unsupported optional subobject kind {optional_kind}")

    marker = cursor.u32()
    if marker != 0x12345678:
        raise ValueError(
            f"component marker mismatch at 0x{cursor.pos - 4:X}: 0x{marker:08X}; "
            f"flags=0x{flags:02X}; optional_kind={optional_kind}; "
            f"optional_array_refs={optional_array_refs}; kinds={field_kinds}"
        )
    component_count = cursor.u8()
    expected_selectors = 2 * component_count + optional_refs
    if selector_count != expected_selectors:
        raise ValueError(
            f"selector count {selector_count} != 2*{component_count}+{optional_refs}"
        )

    return {
        "frame_bytes": frame_bytes,
        "selector_count": selector_count,
        "tail_start": tail_start,
        "typed_fields_end": cursor.pos,
        "flags": flags,
        "optional_kind": optional_kind,
        "optional_array_refs": optional_array_refs,
        "marker_offset": cursor.pos - 5,
        "component_count": component_count,
        "expected_selectors": expected_selectors,
        "field_kinds": ",".join(str(kind) for kind in field_kinds),
    }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("sample_root", type=pathlib.Path)
    parser.add_argument("output", type=pathlib.Path)
    args = parser.parse_args()
    fields = [
        "archive", "ordinal", "frame_bytes", "selector_count", "component_count",
        "optional_kind", "optional_array_refs", "flags", "field_kinds",
        "tail_start", "marker_offset", "parse_status", "error",
    ]
    kind_counts = collections.Counter()
    optional_counts = collections.Counter()
    selector_shapes = collections.Counter()
    failures = 0
    checked = 0
    with (args.sample_root / "manifest.csv").open(newline="", encoding="utf-8-sig") as manifest, \
            args.output.open("w", newline="", encoding="utf-8") as output:
        reader = csv.DictReader(manifest)
        writer = csv.DictWriter(output, fieldnames=fields)
        writer.writeheader()
        for item in reader:
            checked += 1
            try:
                parsed = parse_resource((args.sample_root / item["raw_file"]).read_bytes())
                kind_counts.update(parsed["field_kinds"].split(","))
                optional_counts[parsed["optional_kind"] or "none"] += 1
                selector_shapes[(parsed["selector_count"], parsed["component_count"])] += 1
                status = "valid"
                error = ""
            except (OSError, ValueError, struct.error) as exc:
                failures += 1
                parsed = {}
                status = "invalid"
                error = str(exc)
            writer.writerow({
                "archive": item["archive"],
                "ordinal": item["ordinal"],
                **{key: parsed.get(key, "") for key in fields[2:10]},
                "marker_offset": parsed.get("marker_offset", ""),
                "parse_status": status,
                "error": error,
            })

    print(f"Resources parsed: {checked:,}")
    print(f"Parse failures: {failures:,}")
    print(f"Typed-field kind counts: {dict(kind_counts)}")
    print(f"Optional subobject kinds: {dict(optional_counts)}")
    print(f"(selector count, component count) shapes: {dict(selector_shapes)}")
    print(f"Output: {args.output}")


if __name__ == "__main__":
    try:
        main()
    except (OSError, ValueError) as error:
        print(f"error: {error}", file=sys.stderr)
        raise SystemExit(1)
