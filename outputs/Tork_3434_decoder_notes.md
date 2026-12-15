# Tork resource type `0x3434`

Updated 2026-12-11. Static analysis only; no game runtime was launched.

## Role in the observed archive graph

The registered decoder is at `0x000BD2C0`. The bounded `0x1E4F` scan has 58,410 non-sentinel selectors that all resolve to type `0x3434`, across 38,990 distinct source rows. The decoder then requests child resources from the `0x3434` record's own selector stream. This is a concrete route from the `0x1E4F` render/buffer records into the game's texture resources, although the exact engine class name is not established.

The full physical `0x3434` family contains 7,987 rows across 36 archives. All rows were extracted with their original four-byte frame prefix. Each frame has a bounded leading selector-count/list, and exactly one `0x12345678` marker occurs in the body. The byte after that marker is the component count used by the decoder.

## Decoder shape

`BIG_Type3434Decoder` allocates and zero-initializes a 0x158-byte record through `0x000BCF40`. That initializer sets several observed defaults, including three `0.5f` values and fields at offsets `+0x76`, `+0x7A`, `+0x8D`, and `+0x75`. The exact meanings of these fields are unknown.

Before the marker, the decoder makes 14 calls to `0x000760E0` to parse typed field slots, then reads four dwords and several scalar values into the record. The slot parser has four observed cases: type 0 reads one dword; type 1 reads five dwords; type 2 reads a u16 count followed by that many pairs of dwords; and type 3 builds arrays of 12-byte records, with one or two arrays depending on flags. The precise source and meanings of each slot type still need to be established. A flags byte can select an optional subobject parser at `0x000D7270`, with separate handling for subobject kinds 0, 1, and 2. Some of those paths issue additional selector requests.

After the marker, the decoder reads a component count and calls `0x000D1310` once per component. Each component begins with three bytes, consumes two child selectors, and conditionally requests those children through `0x000112C0`. The common path therefore consumes two selector words per component. The component parser also has optional per-entry data paths. `0x000B5030` derives a numeric classification/state from fields across the object; those numeric meanings remain open.

## Corpus-wide child-reference results

The internal selector list has 32,793 words:

- 23,213 are the `0xFFFFFFFF` no-reference sentinel.
- 9,554 resolve to type `0x50E1`, the Xbox texture-resource decoder.
- 26 resolve to type `0x5313`.
- No non-sentinel selector is unresolved, and every declared list fits its frame.

The component count agrees with twice the selector count in 7,975 rows. Twelve rows contain additional selector words; the decoder has an optional typed-subobject path that can issue extra requests, but the subtype-to-row correlation still needs a dedicated pass. The most common shapes are four selectors/two components (6,800 rows), six selectors/three components (770 rows), and two selectors/one component (382 rows). Ten rows have zero selectors and zero components.

The `0x5313` callback at `0x000A83A0` derives a count from its frame length, allocates a small root plus a pointer array, and resolves a selector for each fixed-size metadata entry. All 16 physical `0x5313` rows contain 450 selector entries total, and every entry resolves to type `0x50E1`; it is therefore a texture-reference array, though its exact use by the renderer remains unconfirmed. See the [per-entry map](Tork_5313_selector_targets.csv), [scanner](../work/Tork_pipeline/inspect_5313_selector_targets.py), and [raw corpus](type_5313_samples/).

## The 12 extended rows

The initial 14-field cursor model reaches the marker and validates the expected component selector count in 7,975 rows. In those rows, the scan observed 111,196 type-0 fields and 454 type-1 fields; the code has parsers for types 2 and 3, but those were not observed in the marker-aligned subset. Twelve rows have a consistent 21-byte block between the model's predicted marker position and the actual `0x12345678` marker. The model tentatively reads flag bit 0 and optional-subobject kind 0 at the predicted position, but that does not explain the extra block, so those fields remain provisional for this variant. The row-by-row parser output is [Tork_3434_subobject_layout.csv](Tork_3434_subobject_layout.csv); its [scanner](../work/Tork_pipeline/inspect_3434_subobjects.py) marks these 12 rows as unresolved instead of treating them as malformed archive frames.

## Porting guidance and remaining work

Represent the guest record as a host-owned object with explicit component vectors and resource handles. Do not copy the 32-bit pointer-bearing guest structure directly into a native 64-bit C++ struct. Resolve each child selector asynchronously through the archive layer, retain null/sentinel behavior, and bind `0x50E1` results through the existing D3D8 texture-resource bridge. Keep the optional subobject and per-component metadata opaque until their field enums and lifetime rules are traced.

Runtime confirmation is still required to verify draw behavior, texture-slot interpretation, object lifetime, and the relationship between `0x3434` components and the `0x1E4F` vertex-buffer payload.

Reproducible outputs: [full selector-target table](Tork_3434_selector_targets.csv), [full type corpus and manifest](type_3434_samples/), [scanner](../work/Tork_pipeline/inspect_3434_resource_links.py), and [focused Ghidra export](../work/Tork_pipeline/Tork_Ghidra_targets.c).
