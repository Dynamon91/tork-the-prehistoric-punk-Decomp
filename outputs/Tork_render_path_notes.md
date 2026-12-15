# Tork render-path trace: vertex streams

Updated 2026-12-11. This is static XBE analysis; the game and host port were not launched.

## Confirmed path

- `0x000C6F30` assembles a per-draw state record and selects a 24-byte entry at `selected_object + 0x38 + index * 0x18`. It then calls `0x000AD350`. The `0x38` header plus `0x18` stride matches the allocation shape used by the `0x1E4F` decoder, although the pointer's resource type is not established by this caller alone.
- `0x000AD350` checks state flags and selects a pointer from a per-object table at `state[0x18] + 0x54`, indexed by `state[0x23]`. It calls `0x00084F80` with that pointer in EAX and a stack argument `2 * state[0x42] + 1`; the callee uses `ret 4`.
- `0x00084F80` reads the selected object's field at `+0x14`, computes a one-byte vertex stride/format value through `0x00083800` using fields beginning at `+8`, and updates a per-stream cache entry at `0x002382E0 + stream_index * 0x24`. It appends the entry to the dirty queue when needed.
- `0x0007FED0` drains that queue, compares desired and cached fields, and calls the XDK `D3DDevice_SetStreamSource_4` method at `0x001BE6C0` when the state differs. The method body confirms its optimized entry ABI: `EAX` is the stream index, `EBX` is the vertex-buffer pointer, and one stack dword is the stride; it returns with `ret 4`. It increments the buffer reference count, stores the stream binding, and marks device state dirty. Render helpers `0x00083190`, `0x00083240`, `0x000832F0`, and `0x000AE7D0` flush the stream queue before issuing D3D draw operations.

This establishes a custom resource-to-stream-state path and the D3D8 binding/draw boundary. Model `D3DDevice_SetStreamSource_4` with a register-aware thunk; this is not a standard MSVC `__thiscall`, `__stdcall`, `__cdecl`, or ordinary `__fastcall` signature. The cached binding fields resolve to a guest buffer pointer and stride.

The similar helper at `0x0007FE80` updates a per-slot queue record, but the static xref listing has no direct call reference to it. It is excluded from the proven path pending evidence of an indirect caller.

## What this does not prove about type `0x5B03`

The `0x5B03` decoder at `0x00094BA0` returns an 0x18-byte wrapper and creates/locks a D3D vertex buffer. Its wrapper has a pointer field at `+0x14`, which is structurally compatible with the object field read by `0x00084F80`. However, the 943 `0x5B03` selectors found in `0x48A3` containers are queued with null output pointers, and no selector-to-render-object dataflow has been established. The match is a lead, not proof that `0x5B03` is the buffer bound by this render path.

The `0x1E4F` decoder also creates a D3D vertex buffer, and its `0x38 + 0x18*n` allocation shape matches the component stepping in `0x000C6F30`. Meanwhile, its observed selectors lead to `0x3434` records and then textures (`0x50E1`, sometimes through `0x5313`). The renderer's exact relationship to these decoded object types remains unresolved.

## Porting boundary

The host adapter can express the binding as `bindVertexBuffer(stream, resource, stride)`, while preserving guest resource lifetime and translating the draw's vertex/index ranges. The XDK register ABI is now known; the guest vertex declaration semantics, exact resource type selected at `0x000AD350`, and complete mesh/shader format remain open.

See the [focused Ghidra export](../work/Tork_pipeline/Tork_Ghidra_targets.c), [XDK xref listing](../work/Tork_pipeline/stages/disasm/asm/text.asm), [type `0x5B03` decoder notes](Tork_5B03_decoder_notes.md), and [asset notes](Tork_asset_notes.md).
