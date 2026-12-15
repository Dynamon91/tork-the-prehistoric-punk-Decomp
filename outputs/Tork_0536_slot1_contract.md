# Tork lookup tables and field overrides

## Context layout

The corrected [context scanner](../work/Tork_pipeline/inspect_1c2f_context_headers.py) counts all active state bits in the low 14 bits of the mask. Each active state contributes two bytes before the table mask. The binding count at context byte 1 controls the later slot loops. Earlier scans clipped the state mask to the binding count, read the table mask at the wrong offset and produced five spurious `0x6832` references.

Across 43,141 parsed descriptors, 54,962 base references select `0x3485`. All 34,555 selected bindings resolve to `0x5925` and match the second selector on the corresponding base. There are 32,838 non-sentinel requests for `0x0536` and 53 requests for `0xFFFFFFFF`. The [exception list](Tork_1c2f_context_selector_exceptions.csv) and [exception paths](Tork_exception_reachability.csv) now have zero data rows.

## Runtime lifecycle

1. `0x1C520` submits each selected table with the base selector and the output address `context + 0x38 + 4*slot`. The archive queue resolves the resource and invokes the counted completion when the selected requests have completed.
2. `0x1C820` submits the override request with the context as its secondary argument and a null output. For a sentinel request there is no decoder callback. The port drops the temporary bindings.
3. `0x1C850` calls `0x1D120` for each selected schema, replaces the slot with the decoded list and returns the slot array. Each list starts with a count. Each record contains a 16-bit field index, 16-bit flags and a 32-bit value or guest pointer. Disk records have a four-byte key and a four-byte flags word. Bit `0x80` selects the reference stream.
4. `0x1C320` initializes defaults then applies overrides through `0x1D380`. The base's byte capacity lives at `+8`, its schema at `+0x1C`. The schema contains a count, rolling search cursor and 20-byte entries with key, length, destination offset, flags and default value or guest pointer.

The first word of the serialized schema body counts reference selectors. Read the field count after skipping those selectors. `TORK_00_C.big` row 588 has 41 selectors and 262 fields. The [crash report](Tork_area_transition_crash_2026-12-14.md) describes the regression and the [offline verifier](../work/Tork_pipeline/verify_0536_overrides.py) checks cursor consumption and output bytes.

The [five missing fields](Tork_0536_absent_fields.csv) are a separate issue. Two key values lack a destination in the shipped lookup tables. Each occurs with flags 1 and one inline dword. Consuming that word preserves both streams and leaves valid records in order.
