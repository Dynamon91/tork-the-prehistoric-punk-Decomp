# Tork BGL and BIG code-path findings

These notes connect the supplied `TORK.bgl` and `.big` files to the functions in `default.xbe`. Addresses are XBE virtual addresses. The source pseudocode is in [Tork_Ghidra_targets.c](../work/Tork_pipeline/Tork_Ghidra_targets.c), generated from the saved Ghidra project.

## BGL path and parser

- `0x000113F0` is an initialization function. It gets Xbox launch information, clears a small global structure, writes `/bgl D:\\TORK.bgl` into a global buffer, calls `0x00011480`, then returns.
- `0x00011480` initializes state and enters the title's startup/event loop. It is not the BGL binary parser.
- `0x0005A730` is the BGL table reader. Ghidra shows a CRT file open, a 16-bit record count, allocation for the record list, and one call to `0x0005AE80` per record.
- `0x0005AE80` reads each variable-length record name, two 16-bit fields, a 16-bit child count, and that many 12-byte child records. Its decompilation hid the arguments for one read; the instruction listing at [Tork_archive_functions.asm](../work/Tork_pipeline/Tork_archive_functions.asm) confirms it reads two bytes into record offset `+0`.

The on-disk record layout is now supported by both code and bytes:

```text
u16 name_length_including_NUL
byte name[name_length_including_NUL]
u16 key_low                     // meaning still unknown
u16 archive_slot_id             // equals high 16 bits of the manifest BGL key
u16 child_count
child_count × {
    u32 catalog_key
    u32 selector
    u32 auxiliary                // meaning still unknown
}
```

The first record in `TORK.bgl` validates this: `TORK_00_C`, name length 10 including its NUL, key-low `4`, archive slot `0`, child count `6`, followed by 12-byte entries. For `TORK_00_M`, the archive slot is `0x000C`, matching the `.big` header word at `0x0C`; together the two 16-bit fields reproduce the manifest's `BglKey` as `(archive_slot_id << 16) | key_low`. The child records' first two words match the manifest's catalog key and selector. The selector decomposes into the archive ID and one-based directory-row ordinal as described in [Tork_asset_notes.md](Tork_asset_notes.md). The auxiliary word remains uninterpreted.

## BIG directory and selector loading

- `0x0005FE30` takes the archive ID from `selector >> 23`, chooses an open archive or cached utility-drive handle, reads the 0x80-byte `.big` header, and loads its directory table.
- `0x00063A40` interprets the header's `u32` at `+0x04` as the directory slot count and uses `0x80` as the table start. The loader reads `slot_count * 16` bytes. Slot 0 is reserved: the first BGL selector has ordinal 1 and maps to file offset `0x80 + 16 * 1 = 0x90`, matching the raw `.big` files and manifest.
- `0x00063A90` converts the 16-byte disk rows into a 12-byte runtime table. It copies the first three words; the fourth word is not retained in this compact table. It trims trailing rows with a zero second word and builds an index.
- `0x0005F620` splits a selector into archive ID (`>> 23`) and row ordinal (`& 0x7FFFFF`). It computes the content address from the directory-table end plus the row's first word. Since the table end is `0x80 + slot_count * 16`, the first word is a relative content offset.
- `0x0005EF70` resolves the selector, calls a registered resource handler, and caches the returned resource pointer in the runtime row. This is the bridge from archive lookup to custom asset decoding.

The fourth disk-row word is the value that joins to the BGL catalog key in the manifest. The second disk-row word is the resource type ID: its values match the title's registered 16-bit handler IDs. The third word remains unresolved. Preserve all four words when extracting archives, even though the runtime compacts them to three.

## Resource handler registry and observed formats

- `0x00078760` allocates and clears the handler table and initializes its critical section. The primary and secondary banks each cover 64 hash buckets with eight `{callback, type ID}` slots per bucket.
- `0x000612C0` registers a primary-bank handler. It hashes a type ID with `((typeId & 0x3E0) >> 4) ^ (typeId & 0x1F)` and scans the eight slots in that bucket. Its observed ABI places the type ID in EDX, with the table and callback on the stack, and cleans eight stack bytes on return.
- `0x00061310` inserts into the second bank, offset by 0x80 buckets. `0x0005BF70` performs primary-bank lookup for the selector resolver at `0x0005EF70`.
- The resolver invokes the callback with the selector and a request metadata value, then updates resource-cache/refcount state and optional completion bookkeeping.
- A comparison of 43 primary-bank registrations with the 95 BGL-linked manifest rows found only type IDs `0x48A3` and `0x5DF2` there. A separate scan of all 44 physical `.big` directory tables found 292,866 nonzero-type rows across 41 IDs; 40 IDs match primary registrations. The `0x4DCB`, `0x0474`, and `0x0462` registrations also have a callback in the second bank. Type `0x5B14` is present in 69 rows of `TORK_00_C.big` with no matching registration identified; three primary registrations are absent from the shipped raw tables. See [Tork_asset_notes.md](Tork_asset_notes.md), [Tork_resource_type_summary.csv](Tork_resource_type_summary.csv), and [Tork_secondary_resource_handlers.csv](Tork_secondary_resource_handlers.csv).
- First-pass decompilation of the three most common resource callbacks shows `0x1C2F` as a transform-bearing state/object record with optional nested references, `0x1E4F` as a graphics/buffer resource with a selector list plus a tail-stream element count and `0x18`-byte element records, and `0x0536` as a linked-entry lookup/resolution structure. A row-level scan confirms that all 126,507 `0x1C2F` rows have a selector list and the 11-byte fixed tail prefix (filter dword, state-flags dword, u16 control word, and one byte); it also records the first ten tail bytes as a scan window. `0x1E4F`'s target element has 16-bit fields at `+0x00`, `+0x02`, `+0x04`, and `+0x08`, a `0xFFFF` field at `+0x0A`, then pointer-sized fields at `+0x0C`, `+0x10`, and `+0x14`. `0x1E4F` copies a variable-size payload through a Direct3D vertex-buffer lock; its exact asset class and the other handlers' game concepts remain unknown. For a 64-bit host, keep these target offsets separate from native pointer-bearing structs. The expanded focused export and helper pseudocode are in [Tork_Ghidra_targets.c](../work/Tork_pipeline/Tork_Ghidra_targets.c).
- The `0x0536` callback `0x0001C850` post-processes a byte-counted array at object offset `+0x38`. Helper `0x0001D120` allocates a count-prefixed list of 8-byte entries: 16-bit lookup index, 16-bit flags, and a 32-bit inline value or data pointer. The index is found by key in a table whose entries are 5 dwords wide; its second dword supplies a size. A flag-byte high bit selects selector-backed payload requests from the cursor at pack offset `+0x2C`; otherwise the helper reads/copies bytes from the tail-data cursor at pack offset `+0x28`. The lookup entry's last three dwords and the consumer-visible meaning remain unknown. Treat the 32-bit value-or-pointer field as tagged and use a host-side handle/variant rather than a native 64-bit pointer overlay. The fixed cursor envelope is validated for all 35,493 raw rows; lookup-dependent variable data remains open.
- The new [0x0536 cursor scan](../work/Tork_pipeline/inspect_0536_cursor_layout.py) checks all 35,493 physical rows. The selector list fits in every body, the tail record count is present in every body, and the count plus fixed 8-byte entry headers fit in all rows. Selector count is zero in 28,219 rows; tail counts 2 and 1 are most common (16,621 and 10,914 rows). After the fixed headers, residual bytes range from 0 to 260, most often 8, 4, or 0; their variable payload sizes still require each caller's five-dword lookup table. `TORK_00_B.big` row 29 has selector count 5 and tail count 4. Per-row results are in [Tork_0536_cursor_layout.csv](Tork_0536_cursor_layout.csv).
- The lookup-table context producer chain is now traced. Under the `0x1C2F` decoder's state-flags `0x1000` branch, `0x0001C400` reads the compact/extended descriptor from the active tail cursor, allocates a context through `0x0001BB50`, writes the table-slot count at byte `+1`, then calls `0x0001C520`. When the descriptor request bit is set, that helper queues per-slot references and table requests with output slots at `context + 0x38`; `0x0001C850` later iterates the counted table slots and passes non-null tables to `0x0001D120`. All 34,555 selected tables resolve to `0x5925` after counting the active state bits independently of the binding count. The [corrected contract](Tork_0536_slot1_contract.md) and [offline replay](../work/Tork_pipeline/verify_0536_overrides.py) cover 32,838 requests and 53 sentinels.
- Caller-path audit: the `0x1C2F` callback has two call sites into `0x00093B00`, which issues selector requests with the same non-null context. `0x0009BE40`, called by the `0x1E4F` decoder, passes a null context to nested requests. The physical scan finds 4,080 `0x1E4F` selector references to `0x0536` in 3,187 rows, but none of those source rows is visited in the 203,207-row bounded BGL-root graph; no live null-context request is established. Of the 501 distinct targets, 466 also occur in the scanned `0x1C2F` context-request set and 35 do not, without proving load order or cache state. Other resource types remain unexpanded. See the [null-context candidate scan](Tork_0536_null_context_candidates.csv) and [scanner](../work/Tork_pipeline/inspect_0536_null_context_candidates.py).
- The `0x1C2F` tail starts with an 11-byte prefix: filter dword, state-flags dword, u16 control word, and one byte. The filter dword is zero in 122,918 of 126,507 rows; common state-flags values include `0x0008830F` and `0x10001307`. The `0x1000` context branch uses the second dword, not the filter mask. Helper `0x0001C8F0` copies a requested byte count from the active parser cursor and advances it. When state-flag bit `0x8` is set, the decoder enters `0x00093B00`, which reads additional flag-controlled values and may issue nested selector requests. Comparison with the non-decoder callers in [Tork_Ghidra_state_callers.c](../work/Tork_pipeline/Tork_Ghidra_state_callers.c) establishes that the shared `+0x10` state data includes a 4×4 identity-matrix path (`0x000E9030`); the decoder also copies vector or matrix-sized data according to flags. This supports a transform-bearing state-record interpretation, but does not identify a specific game class or all field meanings.
- Callback `0x0010F8E0` (`0x48A3`) allocates an 800-byte state object and a 64 KiB buffer and starts an asynchronous read. `0x0010F650` parses a subheader, initializes a resource object, and schedules a second read. `0x0010F730` creates a growable list of 0x38-byte child records, then walks their references through `0x00112C0`. This supports a container/list interpretation, but does not yet identify its asset type or compression.
- Callback `0x000DC4A0` (`0x5DF2`) creates a 0x770-byte object, reads scalar values and a count-dependent array into it, and submits nested requests through `0x00112C0`. The instruction listing confirms that non-sentinel 32-bit values from the handler's current record are passed as selectors. The helper allocates a 20-byte request record and queues it through `0x0005D0C0`; its ABI is a mixed convention, not a normal `__thiscall`: EAX carries the requested body-size token, ECX contributes a low-nibble auxiliary value, and three stack arguments carry the selector, opaque caller context, and optional output pointer. Its `ret 0xC` pops those three stack arguments. The observed 0x5DF2 payload bytes contain repeated 32-bit values and `0xFFFFFFFF` sentinels, consistent with nested selector references, though a complete field schema is not yet established.

For a representative archive check, `TORK_00_C.big` type `0x5DF2` rows 1–3 point to payload offsets `0x40098`, `0x400B8`, and `0x400D8`. Their initial bytes include repeated `0x1C`/`0x05` values, small integers, and `0xFFFFFFFF` sentinels. The callback's call sites confirm that it submits non-sentinel record values as resource selectors; the exact meaning of the accompanying scalar fields and the remaining row word is still open.

The complete 44-archive payload scan establishes a disk-level boundary pattern: for all 292,718 nonzero-backed rows, the leading little-endian word plus four equals the gap to the next distinct payload start. The remaining 148 rows are zero-filled `0x1E4F` intervals. See [Tork_asset_notes.md](Tork_asset_notes.md) for the scan outputs and scripts. Keep the third row word opaque. `0x0005EF70` sets the selector-list cursor at `body + 4` (`pack + 0x2C`) and the tail-data cursor at `body + 4 + 4 * first_u32` (`pack + 0x28`). `0x000DC4A0` (`0x5DF2`) reads a count from the tail cursor while selector values are available through the selector-list cursor; `0x000775B0` copies `size - 4` bytes beginning at the tail cursor into a local stream header. A check over all 51 physical `0x5DF2` rows finds the disk word `0x1C`, then a 28-byte body with selector count 5 and tail count 0 at body offset `0x18` (disk-row offset `0x1C`). `TORK_00_C.big` row 1's selector-list words are `0xA, -1, 0xB, 0xC, -1`; the decoder reads four fixed words, leaving the fifth sentinel unconsumed. All 51 rows have distinct selector sequences but the same framing/count shape. The asynchronous read trace below confirms that the resolver receives the 28-byte body after the outer framing word is stripped. `0x00063A40` computes the per-pack base as `(directory_slot_count + 8) * 16`, which is the directory end; `0x0005D0C0` adds the row offset to that base and queues `BIG_ResolveSelector`. That request points at the disk framing word; the mode-2 worker removes the outer four-byte word before invoking the resolver, as detailed below. The repeatable check is [inspect_5df2_framing.py](../work/Tork_pipeline/inspect_5df2_framing.py), with per-row results in [Tork_5df2_cursor_validation.csv](Tork_5df2_cursor_validation.csv). The same body split is structurally validated against the `0x1E4F` handler for 39,126 nonzero rows: its first dword counts selectors, and that count matches the tail-stream element count in all scanned rows. The handler allocates 24-byte records and copies a variable-size payload into a Direct3D vertex buffer. See [inspect_1e4f_cursor_layout.py](../work/Tork_pipeline/inspect_1e4f_cursor_layout.py) and [Tork_1e4f_cursor_layout.csv](Tork_1e4f_cursor_layout.csv). The `0x0536` family also follows the shared outer-frame convention in all 35,493 rows; its callback consumes a caller-supplied context/lookup table while `0x0001D120` reads that row's tail stream, so the raw row prefix scan does not by itself validate the linked-entry table semantics. A separate path, `0x0005D810`, queues an offset, destination pointer, byte count, and caller-supplied callback; `0x0005D660` separately installs `0x0005F120`, whose body forwards its supplied buffer and count to a handler. That callback belongs to a separate route; it does not change the mode-2 framing behavior in the `0x0005D0C0` to `0x0005EF70` path.

## Asynchronous read and frame normalization

The `0x0005D0C0` selector request queues a 24-byte job record through `0x0005BB10`. Its effective read fields are the file handle, absolute file offset, output buffer, packed byte-count/mode, and a completion object. `0x0005D0C0` computes the file offset as directory-end base plus the row-relative content offset, so the queued read starts at the on-disk frame prefix.

The queue worker is reached through the vtable at `0x00208610`, slot `+0x18`, which contains `0x000593D0`. It calls `0x000590B0` with the job fields beginning at record `+4`. For ordinary requests, `0x00112C0` encodes `(EAX + 4) << 4` plus the low four ECX bits: the extra four bytes include the on-disk frame prefix. The special EAX value `0x0FFFFFFF` bypasses that addition and becomes a maximum request of `0xFFFFFF` bytes. `0x0005D0C0` masks off the low nibble, shifts the encoded size down, and marks the job as mode 2 in the high byte. In the `0x5DF2` handler `0x000DC4A0`, every nested-selector request uses that max-size sentinel, so the worker relies on the frame length to clamp the read. The raw XBE switch table at `0x000593A8` confirms mode 2 targets `0x000591D2`.

Mode 2 reads a `0x200`-byte block from the requested file offset into scratch storage. It compares the outer frame word against the requested size and clamps the size down when the frame word is smaller. It copies output from scratch `+4`, thereby omitting the on-disk four-byte frame-length word. For the `0x5DF2` max-size request, the frame word `0x1C` becomes a 28-byte body read. For outputs larger than `0x1FC`, it copies the first `0x1FC` body bytes and reads the remaining bytes from file offset `+0x200` into output offset `+0x1FC`. The worker therefore delivers a contiguous body buffer without the outer word; this path does not show decompression.

Completion helper `0x00058C80` puts the body length and output-buffer pointer into the completion object and queues APC callback `0x00059050`. That callback invokes `0x0005EF70`. The resolver receives the body pointer and reads its first dword as the selector count. It then sets the selector-list cursor at `body + 4` (`pack + 0x2C`) and the tail-data cursor at `body + 4 + 4 * count` (`pack + 0x28`). These are two different four-byte boundaries: the worker strips the outer disk-frame length, while the resolver skips the body's count and uses it to locate the tail after the selector list.

This explains the row checks. A `0x5DF2` disk frame with outer length `0x1C` contains a 28-byte body; mode 2 supplies those 28 bytes, the resolver reads the body's first dword (`5` for the scanned rows), and the tail-data cursor lands on the tail count at body offset `0x18`. The selector-list cursor begins at body offset `4`. The same cursor split accounts for the validated `0x1E4F` selector lists and tail element counts. For `0x5DF2`, the max-size producer and frame-length clamp are established; size producers for other handlers and other queue modes remain open.

## Portable data model

This is the safe host-side shape implied by the parser and loader. Keep unknown fields as raw values until a resource handler explains them:

```cpp
struct BglEntry {
    std::uint32_t catalogKey;
    std::uint32_t selector;
    std::uint32_t auxiliary;
};

struct BglArchive {
    std::string name;
    std::uint16_t keyLow;
    std::uint16_t archiveSlotId;
    std::vector<BglEntry> entries;
};

struct BigDiskRow {
    std::uint32_t relativeContentOffset;
    std::uint32_t unknown1;
    std::uint32_t unknown2;
    std::uint32_t catalogKey;
};
```

For a selector, `archiveSlotId = selector >> 23` and `rowOrdinal = selector & 0x7FFFFF`. The row is at `0x80 + rowOrdinal * 16`; its content address is `0x80 + slotCount * 16 + row.relativeContentOffset`. Ordinal zero is reserved. Use checked 64-bit arithmetic and validate the resulting ranges against the archive size in a native reader.

## BIG archive manager and utility-drive behavior

- `0x0005BFD0` initializes a large archive-manager object, calls `XMountUtilityDrive`, parses the BGL table, and iterates its records. It forms `.big` filenames, opens them, gets file sizes, reads 0x80-byte headers, and stores header data.
- When the utility drive is available, the manager also checks corresponding files under `Z:\`. It compares a header value with the main archive and drops the overlay file when the values disagree. It later orders up to 256 entries using `_qsort` and the timestamp comparator described below.
- `0x0005C680` is explicitly `__thiscall` in Ghidra. It extracts the base name before `.big` from a path and compares it with names in the parsed BGL table.
- `0x0005C8F0` checks and enumerates the Xbox `Z:\` utility drive, tests entries against the BGL name list, and runs cleanup for entries that do not match. This is Xbox-specific overlay/cleanup behavior, not a graphics API.
- `0x0005C470` is the `_qsort` callback. Its x86 instructions compare the two 32-bit halves of each last-write `FILETIME` as an unsigned 64-bit timestamp; equal timestamps compare equal. The third 32-bit slot, which stores the entry index, is not part of the comparison.
- The observed filesystem calls include Xbox APIs such as `XMountUtilityDrive`, `ReadFile`, `GetFileSize`, `GetFileTime`, `CloseHandle`, and `XFormatUtilityDrive`, plus CRT `_open`, `_read`, and `_qsort`.

Several helper addresses are XAPI-style filesystem wrappers over Xbox kernel `Nt*` imports, rather than Tork asset-format code:

| Address | Observed behavior | Portable replacement |
| --- | --- | --- |
| `0x0012D2C2` | Create/open file; maps access, creation disposition, and flags before `NtCreateFile` | Host file open with the same create/open/truncate modes |
| `0x00133712` | Set file attributes through `NtOpenFile` and `NtSetInformationFile` | `std::filesystem` permissions/attributes policy |
| `0x0013391B` | Delete a file through `NtSetInformationFile` | `std::filesystem::remove` |
| `0x0013FA63` / `0x0013FB70` | Start/continue directory enumeration through `NtQueryDirectoryFile` | `std::filesystem::directory_iterator` |

These wrappers can be replaced at the platform boundary. The behavior that belongs to Tork is the BGL name matching, archive-header check, timestamp ordering, and optional `Z:\` overlay policy.

For a native port, replace the `D:\TORK.bgl`/`Z:\` assumptions with a configured game-data root and an optional override directory. Preserve BGL record order, both 16-bit record fields, and all three raw words of each 12-byte child record. Use the selector-to-row formula and relative content offset above to locate directory entries. The exact meanings of the other directory words, the read size, decompression, and asset formats still require the registered resource handlers.

## Calling-convention notes

Ghidra marks `0x0005C680` as `__thiscall`, so a readable host model should express its first argument as an archive-manager object. The prototypes for `0x0005A730` and `0x0005AE80` are less reliable: both use implicit register state in the decompilation, consistent with Xbox/MSVC register conventions and incomplete analysis. Treat their current C prototypes as clues, not portable signatures.

## Selector-graph follow-up

The focused export now includes dispatch routine `0x000D8690` and the explicitly defined `0x1DEC`/`0x5DE3` decoders at `0x000DC690` and `0x000DC9F0`. The `0x1DEC` body layout is `u32 count`, `count` selectors, an 8-byte fixed tail prefix, and `count` four-byte records; the paired `u16` record type gates requests to `0x1C2F`. The frame equation `body_bytes = 12 + 8*count` matches all 51 physical rows. The `0x5DE3` body has `count = dynamic_count + 9` selectors, a 34-byte fixed tail block, one count byte, and `dynamic_count + 8` dwords; `body_bytes = 0x6B + 8*dynamic_count` matches all 51 rows. `0x48A3`'s initial 64 KiB buffer also exposes a bounded count-plus-selector array at `+4/+8`; all 44 headers parse.

The bounded [BGL graph traversal](../work/Tork_pipeline/trace_tork_selector_reachability.py) visits 203,207 distinct rows from 95 root references. The corrected selector join has zero table-type exceptions. Graph reachability alone cannot establish which levels a player entered.

## Next analysis items

1. Trace the game-level effects of the two missing keys in the [five affected records](Tork_0536_absent_fields.csv) and verify level transitions in a live session.
2. Trace size-field producers for the other resource handlers and interpret the third directory-word meaning; mode 2 is confirmed to strip the outer word without a demonstrated decompression step.
3. Identify the remaining file-helper functions called by `0x0005C8F0` and confirm their XDK names.

## Context table lifecycle

All 34,555 selected tables resolve to `0x5925` after counting the active state bits independently of the binding count. The [corrected contract](Tork_0536_slot1_contract.md) and [offline replay](../work/Tork_pipeline/verify_0536_overrides.py) cover 32,838 requests and 53 sentinels.

The explicit archive request failure route is narrower than a generic decoder null. `0x0005D0C0` writes null immediately only for selector `0xFFFFFFFF`. For ordinary requests, the row state machine returns cached data for state 2, waits/requeues for pending state 1, and queues a read from state 0. `0x0005EF70` stores the decoder return, sets the row state to ready for a non-null pointer or resets it to 0 for null, and writes the result through the request output slot. `0x0005EDD0` requeues while the row is pending; otherwise it reads the cached pointer and writes it through the output slot, including a null pointer. So a decoder/row failure can leave a selected context slot empty. `0x0005F310` retries a failed stream read three times; after that it calls `0x0005BC90` to close/reset the affected archive-file slot, marks the matching `Z:\` utility-drive file for deletion via NT file-information class `0x0D` in `0x0013391B`, resets the retry counters, and re-enters the `0x0005CCF0` file scheduler. This failure branch does not write the selector directory row's state word or call `0x0005EF70`/`0x0005EDD0`; failure of the scheduler's subsequent file operation remains unresolved. `0x0005F1F0` sets manager byte `+0x2840` on a nonzero completion status and clears the outstanding count; archive initialization also sets it on a file-open failure.

Function `0x00012240` registers the `0x00049650` error-byte getter in a 16-bit-ID callback/property table as ID `0x043C`. Its nearby IDs map `0x043A` to per-entry state handling, `0x043B` to a status query using `0x0005ABA0`, `0x0447` to an aggregate count helper, and `0x043D` to the manager dword at `+0x14`. This confirms the error getter is a query callback, but the table dispatcher and caller remain unresolved. The instruction-offset scan finds four direct accesses to `+0x2840`, all in manager initialization, this getter, or the asynchronous error path; none writes a selected `0x6832` slot. The final per-row pending-state behavior after an unrecoverable I/O error remains unresolved, so analysis cannot rule out an empty slot from I/O failure. The inspected `0x6832` body has no content-driven null result on its nominal path, and the five concrete requests show no read/decoder failure. See the [failure-path trace](Tork_0536_slot1_contract.md#archive-request-failure-path), [offset scan](../work/Tork_pipeline/Tork_queue_state_refs.csv), [callback-table bytes](../work/Tork_pipeline/Tork_error_getter_table.txt), [scan script](../work/Tork_pipeline/ghidra_scripts/FindTorkQueueStateRefs.java), and [Ghidra export](../work/Tork_pipeline/Tork_Ghidra_targets.c).
