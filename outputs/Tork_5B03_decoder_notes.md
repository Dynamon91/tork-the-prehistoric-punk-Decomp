# Tork resource type `0x5B03`

Updated 2026-12-11. Static analysis only; no game runtime was launched.

## Resource and decoder layout

The registered callback is at `0x00094BA0`. The archive contains 3,300 physical rows. Each frame has a u16 dword count followed by that many four-byte values; for every row, `2 + count*4` consumes the rest of the decoder payload exactly. The decoder allocates backing memory, locks a Direct3D vertex buffer through `D3DVertexBuffer_Lock2`, copies the dwords, and returns a 0x18-byte resource wrapper. The data extent and VB creation path are established; the meaning of each dword and the wrapper's full field contract are not.

## Selector references

Type `0x5B03` rows have no forward-selector lists. The 44 BGL-root type `0x48A3` containers do reference them: the bounded scan found 943 selector references from 30 parent rows, targeting 909 unique `0x5B03` rows. The `0x48A3` completion handler at `0x0010F730` queues each selector through `0x00112C0` with a null output pointer. This establishes a dependency-request path into the `0x5B03` decoder; it does not prove that every request completes or identify which later game function binds a returned buffer for drawing.

The two `0x1E4F` and `0x3434` selector paths inspected so far do not reference `0x5B03`; `0x1E4F` creates its own vertex buffer from its tail payload, and `0x3434` selectors lead to texture resources. The generic render path is now traced from a selected resource object through stream-cache helpers to D3D draw calls, but it does not prove that the selected object is type `0x5B03`. The current bounded BGL-root graph expands the `0x48A3` selector lists but does not expand all 41 resource formats, so other references and consumers may remain. See [the render-path trace](Tork_render_path_notes.md).

See the [943-reference table](Tork_48a3_5b03_references.csv), [3,300-row GPU extent scan](Tork_gpu_resource_headers.csv), [focused Ghidra export](../work/Tork_pipeline/Tork_Ghidra_targets.c), and [reference scanner](../work/Tork_pipeline/inspect_48a3_5b03_references.py).
