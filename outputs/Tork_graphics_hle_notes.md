# Tork graphics HLE gaps

## First-level terrain and HUD on 2026-12-14

The [new tests](Tork_palette_and_audio_2026-12-14.md) isolate two separate faults. Tork emits `NV097_SET_TEXTURE_PALETTE` through the command buffer. The HLE now consumes it, restoring indexed texture colors. The sampler also respects `D3DTEXF_NONE` on a nine-level HUD texture with only its top level populated. See [the corrected view](tork_1214_post_038.bmp) and [movement](tork_1214_post_051.bmp). The shader work below preceded these fixes.

## Pixel shader selection at `0x001C72A0` on 2026-12-14

The XDK sidecar calls this `D3DDevice_SetPixelShader_0__LTCG_eax_handle`. The thunk planner expects a numbered register argument. The [Tork symbol normalizer](../work/Tork_pipeline/normalize_xdk_symbols.py) now adds `D3DDevice_SetPixelShader_0__LTCG_eax1` only for this exact name and address.

- In the [game listing](../work/Tork_pipeline/stages/disasm/asm/text.asm), `0x00083078` loads EAX from ESI before the call at `0x00083081`. The call at `0x0008B432` clears the shader with EAX set to zero.
- In the [XDK listing](../work/Tork_pipeline/stages/disasm/asm/D3D.asm), `0x001C72B4` stores EAX to device offset `0x784`. The nonzero path reads the definition pointer from handle offset 8. The exits at `0x001C7320`, `0x001C7494` and `0x001C74A0` use a plain return. The [generated adapter](../work/Tork_pipeline/generated_norm/recomp_hle.c) supplies one register argument and removes only the return address. The retained XDK routine still runs.
- The [integration script](../work/Tork_pipeline/integrate_create_device_hle.py) used `--pixel-shader` to update only the retained body in chunk 43 and the HLE bindings. Its [generation log](../work/Tork_pipeline/stages/recomp_pixel_shader_thunks.log) records **96 of 168** implemented HLE names wired. This counts host replacements and is separate from the function emission percentage.
- The [earlier run](tork_1214_level.log) recorded zero compiled combiners. In the [new trace](tork_1214_shader.log) the renderer reads the embedded definition at object offset `0x0C`, with combiner count word `0x00011101` and texture modes `0x00021421`. Thousands of draws use the translated combiner. A constant mismatch is logged between the definition and the render state. The trace alone cannot identify its visible effect.
- The vertex declaration expansion limit in [hle_d3d8.c](../work/DirectXbox-Recomp/src/hle/hle_d3d8.c) covers all 16 inputs. Four declarations needed nine during the opening scene. The former limit was eight.

See the [runtime report](Tork_menu_and_heap_2026-12-14.md) for visual evidence and remaining issues. The earlier sections below record previous build stages.

## `D3DDevice_Swap_0` at `0x001C9310`

The XDK symbol sidecar reports this as an unknown `D3D8LTCG` symbol named `D3DDevice_Swap_0`. Its instructions show a register-argument entrypoint:

- The function copies incoming `EAX` to `EBX` before using it as swap flags.
- The observed calls at `0x000AEB38` and `0x000AF00D` load `EAX` with `2` and `4`, respectively, then call the routine without pushing a parameter.
- The function restores `EDI`, `ESI`, and `EBX`, then uses a plain `ret`; it does not pop argument bytes.

The current HLE implementation exports `D3DDevice_Swap` and obtains flags with `HLE_ARG(0)`, which reads the guest stack. The raw XDK symbol name does not record its register argument. The Tork-specific symbol normalizer now adds the ABI-qualified alias `D3DDevice_Swap_0__LTCG_eax1` only when both the raw name and address match this function.

The full lift recognizes that LTCG variant and generated `sub_001C9310` as a register-argument thunk: it passes `g_eax` as HLE argument 1, adds only the return-address size to the guest stack (`ret 0`), and retains the original body as `sub_001C9310_hle_original`. This matches the body and call sites. The earlier D3D trace logs an actual call to the Swap HLE, but that build had no host shadow device. The later CreateDevice-fixed 60-second run creates a shadow device but did not reach Swap before watchdog status 3, so host presentation remains unverified.

## `Direct3D_CreateDevice_4` at `0x001C95F0`

The title's XDK symbol is named `Direct3D_CreateDevice_4`; the body and its call sites show a mixed-register LTCG ABI. Behavior flags arrive in `EAX`, the presentation-parameters pointer is the sole stack argument, and the returned-device pointer arrives in `ECX`. The function returns with `ret 4`. The normalizer adds the ABI-qualified name `Direct3D_CreateDevice_4__LTCG_eax1_ecx3` only when this exact source symbol and address match.

The generated thunk maps those three arguments into the existing `Direct3D_CreateDevice` HLE, pops the return address plus the one stack argument, and retains the guest body as `sub_001C95F0_hle_original`. The HLE calls that original before setting up the host renderer, so the Xbox device state and HRESULT still come from Tork's own XDK code. The [CreateDevice integration script](../work/Tork_pipeline/integrate_create_device_hle.py) generated and integrated only this body and `recomp_hle.c`.

The [60-second runtime capture](runtime_boot_2026-12-12_createdevice_60s.stderr.log) confirms the HLE was entered with presentation parameters at `0x0022DC90`. The XDK reports 640×480, format `0x1E`, one back buffer, swap effect 3, and a 60 Hz refresh. The host D3D device and shadow renderer were both created, the guest back buffer was selected and cleared, and multiple vertex shaders were created. The run did not reach a later draw, stream bind, or Swap before the watchdog, and no host-frame BMP was written.

## `D3DDevice_SetStreamSource_4` at `0x001BE6C0`

The renderer calls this XDK entry with stream index in `EAX`, vertex-buffer pointer in `EBX`, and stride in one stack dword; the body returns with `ret 4`. The host runtime previously exported only the unsuffixed `D3DDevice_SetStreamSource`, so the title's actual `_4` entry remained lifted as XDK code and never synchronized the host renderer's stream-binding table.

The runtime now exports the exact `_4` name. Its handler calls the retained XDK body first, preserving the guest device-state updates and reference-count behavior, then disables the title's push-array binding and mirrors stream, guest buffer pointer, and stride into the host draw state. The fresh lift emits the corresponding wrapper and keeps the original body as `sub_001BE6C0_hle_original`. A focused integration script applies only this reviewed change to the active generated tree, preserving its established chunks. The earlier D3D trace confirms the guest entered the `_4` handler, but it ran before the host shadow device existed; the newer CreateDevice-fixed run did not reach stream binding before its watchdog. The alias-aware name audit resolves 134 of 168 HLE names; the recompiler's checked thunk plan wires 95 implementations.

This closes the statically identified stream-binding bridge gap. It does not prove which asset family supplies each bound buffer, nor that the game renders correctly. The `_4` handler was observed in the earlier guest trace, but that run lacked a host shadow device; its invocation after the CreateDevice fix remains to be captured.

## `D3DDevice_EndPushBuffer` at `0x001C4010`

The title symbol sidecar identifies this address as `D3DDevice_EndPushBuffer`. It is a real XDK graphics routine that updates device/push-buffer state and invokes another state routine. The available HLE export is `D3DDevice_EndPush`; no evidence yet shows that the names or behavior are interchangeable. Keep the title body lifted until the HLE routine's behavior and ABI are compared.

## `D3DDevice_Present`

The current HLE audit cannot resolve a title address for `D3DDevice_Present`; its imported address and kept-original pointer are zero. The audit code also uses this function's body to mirror swap-throttle counters. Determine whether the title has an inlined/renamed implementation or whether this counter mirror should be disabled for Tork before treating it as a rendering blocker.

## Resource texture path (`0x50E1`)

The registered decoder at `0x000A6FC0` parses 7,500 physical rows with the same tail header: `{u16 width, u16 height, u8 mip_count, u8 format, u16 trailing}`. Helper `0x000AE4E0` maps the observed format bytes to D3DFMT codes: `3→7` (X8R8G8B8), `4→6` (A8R8G8B8), `7→12` (DXT1), `9→14` (DXT3), and `12→11` (P8). It sends formats 3 and 4 through `XGSwizzleRect`; formats 7, 9, and 12 use its block-row copy branch. Helper `0x001D9ABE` writes the pixel-container format/size fields, and `0x0008AE70` accumulates per-mip storage through `Get2DSurfaceDesc_0`.

The decoder allocates a 20-byte `X_D3DPixelContainer`-shaped object with the standard Common/Data/Lock/Format/Size fields. This is the object format consumed by the existing [D3D8 texture bridge](../work/DirectXbox-Recomp/src/hle/hle_d3d8_texture.c); the runtime's [resource layer](../work/DirectXbox-Recomp/src/d3d/d3d8_resources.c) has format handling for the five observed D3DFMT values, including DXT1, DXT3, and palette-indexed P8. `XGSwizzleRect` is also present in the XBE as a linked XGRPH body at `0x001DAA47`, and the lift contains it as `sub_001DAA47`. This makes the static path line up with existing runtime code, but Tork-specific texture behavior still needs a game launch. The per-row parse is in [Tork_gpu_resource_headers.csv](Tork_gpu_resource_headers.csv), and the decoder and swizzle routine are in [the focused Ghidra export](../work/Tork_pipeline/Tork_Ghidra_targets.c).

## Evidence files

- [Focused Ghidra C export](../work/Tork_pipeline/Tork_Ghidra_targets.c), including the bodies at `0x001C4010` and `0x001C9310`.
- [XDK listing](../work/Tork_pipeline/stages/disasm/asm/D3D.asm), including the full swap entrypoint and its `ret`.
- [Call sites](../work/Tork_pipeline/stages/disasm/asm/text.asm), at `0x000AEB38` and `0x000AF00D`.
- [HLE implementation](../work/DirectXbox-Recomp/src/hle/hle_d3d8.c), around `D3DDevice_Swap` and `D3DDevice_Present`.
- [Vertex HLE implementation](../work/DirectXbox-Recomp/src/hle/hle_d3d8_vertex.c), including the register-aware `_4` stream-binding bridge.
- [Tork symbol normalizer](../work/Tork_pipeline/normalize_xdk_symbols.py) and [generated HLE thunk](../work/Tork_pipeline/generated_norm/recomp_hle.c).
- [Focused HLE integration scripts](../work/Tork_pipeline/integrate_streamsource_hle.py) and [CreateDevice integration](../work/Tork_pipeline/integrate_create_device_hle.py), plus their candidate generated code.
- [Alias-aware HLE audit refresh](../work/Tork_pipeline/refresh_hle_audit.py) and [current audit](../work/Tork_pipeline/game/hle_audit.json).
- [Normalized symbol map](../work/Tork_pipeline/game/default_xdk_symbols_normalized.json) and [HLE audit](../work/Tork_pipeline/game/hle_audit.json).

The standalone HLE audit now recognizes ABI-decorated LTCG aliases and reports 134 of 168 HLE names for Tork. That is a name-level count; the recompiler's stricter address, boundary, cleanup, and ABI checks wire 95 replacements. `D3DDevice_Present` remains unresolved.
