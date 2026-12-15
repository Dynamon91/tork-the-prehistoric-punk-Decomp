# Tork on Windows · 14 December 2026

**Later build** — [Terrain, HUD and audio changes](Tork_palette_and_audio_2026-12-14.md) address the black path and missing portrait visible in these earlier tests.

The recompiled US XBE reached the first level from an existing save. The character moved forward and turned right in response to scripted Xbox controller input. [Launch the build](../work/Tork_pipeline/port/run_tork.bat) or see [the keyboard layout and build steps](../work/Tork_pipeline/port/README.md).

## What ran

| Checkpoint | Captured evidence |
| --- | --- |
| Choose a save | [Start Game](tork_1214_menu_006.bmp) and [Continue](tork_1214_menu_009.bmp) |
| Opening sequence | [Canyon](tork_1214_level_015.bmp) and [close-up](tork_1214_level_029.bmp) |
| First level | [HUD and player](tork_1214_level_035.bmp) |
| Scripted movement | [Before](tork_1214_level_042.bmp), [up the path](tork_1214_level_044.bmp), [turning right](tork_1214_level_049.bmp) and [at the fence](tork_1214_level_051.bmp) |

The [420-second trace](tork_1214_level.log) ran on the [vertex-layout build](build_tork_vertex_declarations.log) before the pixel shader and native relocation changes. Both save and HDD paths point to a separate copy under `build-mingw/capture-1214`. The inputs include START at 23 and 31 seconds, A at 41 seconds, left stick forward at 275 seconds and right at 298 seconds, measured from the first input poll. These timings depend on load speed. The HUD appeared after several minutes of cinematic playback. The original slot's last write remained on 13 December.

The last renderer sample reported 13,898 swaps and 2,998,640 indexed UP draws. The watchdog deliberately stopped the process at 420 seconds with [code 3](tork_1214_level.exit.txt). Frame rate varied sharply, down to 6.7 fps in one ten-second interval. XAudio2 reported 13 buffers with non-silent samples out of 17 in use at 410 seconds. The output also reported underruns. Later levels, save round trips, complete audio playback and non-Windows hosts still need verification.

## Heap reservation and startup

The [13 December trace](runtime_boot_2026-12-13_priorityfix_90s.stderr.log) shows a 128 MiB request at `0x04000000` and an allocation at `0x01081000`. In [the x86 listing](../work/Tork_pipeline/stages/disasm/asm/text.asm), Tork calls `VirtualAlloc` at `0x00057C28`. When the desired address is nonzero, the comparison at `0x00057C5D` sends a different return address to the failure path at `0x00057E3D`. Enlarging the host mapping alone left this comparison unsatisfied.

The previous watchdog stack points into the compaction path through the return at `0x00048BDE`. The saved cursor and zero step are consistent with a stalled walk near `0x00058705`. That instruction address is inferred from the registers and stack. The exact guest PC was unavailable. The previous clear color of zero cannot establish a black final image. The visible save screens also have that clear color before drawing.

The [Tork host](../work/Tork_pipeline/port/src/main.c) opts into [fixed virtual memory](../work/DirectXbox-Recomp/src/kernel/xbox_fixed_vm.h). The [allocator](../work/DirectXbox-Recomp/src/kernel/xbox_memory_layout.c) keeps the ordinary heap below 64 MiB. The [kernel bridge](../work/DirectXbox-Recomp/src/kernel/kernel_bridge.c) tracks explicit reservations, commits, decommits, releases and queries in the extra mapped space up to 256 MiB. New commitments are zeroed. Recommitting a live page preserves its contents. Page protection is metadata only. The physical RAM reported to the game remains 64 MiB.

The [detailed trace](tork_1214_vm.log) shows a reservation at `0x04000000` of size `0x08000000`, a first 4 KiB commit and later commits. The [menu trace](tork_1214_menu.log) shows the compactor raising thread priority to 1 and restoring it to 0. Successful full archive reads for title `55530040` stop logging after the kernel budget. Short reads, errors and explicit tracing remain available. No controlled speedup measurement was made.

## Recovered game code and XDK boundary

| Address | Role and calling convention |
| --- | --- |
| `00057A10` | Internal register helper. EAX is the base, EDI the size, EBX the address of the list head. The 20-byte descriptor stores break, committed end, reserved end, reserve length and previous pointer. |
| `00057A80` | Heap growth with a signed delta, caller cleans the stack. Calls the XAPI allocation wrapper. |
| `00058670` | Tork compactor, plain return with no stack arguments observed. Reads the region list at `0022A73C` and the top chunk at `0022A76C`. Calls the pointer fixup callback through `[00241214]`. |
| `00058910` | Lookup with pointer in EAX, returning index or `FFFFFFFF` in EAX. This register convention is absent from the generated zero-parameter prototype. There are 561 direct calls in the text listing. |
| `00058980` | `__cdecl` remapper taking pointer and an allow-interior flag, low byte only. Returns a translated address or zero. `00011A38` calls it and `00011A3D` removes eight bytes. There are 249 direct calls. |
| `0012C18C`, `0012C13A` | XAPI priority getter and setter, `__stdcall` with 4 and 8 bytes of callee cleanup. |
| `0013F898`, `0013F92E` | XAPI allocation and query wrappers, `__stdcall` with 16 and 12 bytes of callee cleanup. |
| `001C72A0` | D3D8 LTCG pixel shader selector. Handle in EAX, plain return. See [graphics details](Tork_graphics_hle_notes.md). |

The [C++ logic](../work/Tork_pipeline/port/src/tork_relocation.hpp) binary-searches the sorted source headers at `[00241208]`, pairs them with destinations at `[0024120C]` and reads the count at `[00241210]`. The pointer is adjusted by eight bytes for the header. Interior matches use the destination size word masked with `0x3FFFFFFC` and an exclusive end. The compaction walk uses a different mask, `0xFFFFFFFE`. These helpers have no NV2A or XDK calls.

The [entry adapters](../work/Tork_pipeline/port/src/tork_relocation.cpp) retain guest register and stack behavior. The [comparison executable](../work/Tork_pipeline/port/checks/relocation.cpp) exercised empty through 32-entry tables, exact payload starts, gaps, boundaries, interior offsets and both flag values. All [215,424 cases](tork_1214_relocation_check.log) matched the lifted C for EAX, ECX, EDX, ESP, ESI and EDI. Agreement with the lift does not independently verify every CPU instruction against Xbox hardware.

## Updated graphics build

The [150-second log](tork_1214_play.log) showed four shader declarations needing nine unpacked inputs. The host now has room for all 16 inputs. Those warnings disappeared in the 420-second session. The ground and the portrait area of the HUD still appeared black in places. The later [shader build](build_tork_pixel_shader.log) adds an EAX-aware adapter while retaining the original XDK body.

In the [live comparison](tork_1214_shader.log), the log passed 16,384 lookups and 2,048 remaps with no disagreement at those checkpoints. Counters print at powers of two. Comparison mode returns the lifted registers. The normal launcher uses the native routines.

The [335-second shader run](tork_1214_shader.log) reached the [first level](tork_1214_shader_036.bmp). The [stationary view](tork_1214_shader_048.bmp), [forward run](tork_1214_shader_049.bmp) and [right turn](tork_1214_shader_054.bmp) show the same input response with the updated renderer. The last samples show 33,193 draws using the Xbox pixel combiner and 11,653 swaps. The configured watchdog stopped the session with [code 3](tork_1214_shader.exit.txt).

The pixel shader connection alone did not resolve the dark path or black HUD rectangle. The texture log reports an unbacked 512×512 color surface at `0x0022DDAC` with Data zero alongside a depth target. It also reports missed linear framebuffer bindings at `0x00304000`. These are leads for tracing the affected draws. A color surface with no backing can be intentional in a depth-only pass. There is no evidence here of a missing disc archive.

## Default launcher check

The [normal batch launcher](../work/Tork_pipeline/port/run_tork.bat) ran with `TORK_RELOCATION_MODE`, `RECOMP_INPUT_CONFIG`, `RECOMP_GAME_DIR` and the callback trace unset. The [100-second trace](tork_1214_launcher.log) used a copied save, timed virtual inputs, a watchdog and frame dumps. The launcher loaded `tork_keyboard.json`, opened port 1, selected [YOK](tork_1214_launcher_005.bmp), reached [Continue](tork_1214_launcher_008.bmp), restored priority and entered the [opening sequence](tork_1214_launcher_012.bmp) with the native C++ routines. Physical keyboard play and a full native-only level session remain unverified. The original slot and the diagnostic copy had matching SHA-256 digests.

## Reproducing the gameplay comparison

From [the port directory](../work/Tork_pipeline/port/), use the existing diagnostic save copy. Use a fresh PowerShell session and a unique dump prefix to keep previous captures. These commands exercise the current executable in comparison mode. The original 420-second capture used the older executable. The timer may select different screens if load times change.

```powershell
$env:RECOMP_SAVE_DIR = (Resolve-Path '.\build-mingw\capture-1214').Path
$env:RECOMP_HDD_DIR = $env:RECOMP_SAVE_DIR
$env:RECOMP_INPUT_LOG = '1'
$env:RECOMP_INPUT_SEQ = '23000:start:350,31000:start:350,41000:a:300,54000:start:300,66500:a:250,118000:a:300,175000:a:300,215000:a:300,250000:a:300,275000:lstick_up:3000,279000:a:250,298000:lstick_right:3000,310000:a:300,325000:lstick_up:3000'
$env:RECOMP_WATCHDOG_SECS = '335'
$env:RECOMP_FPS = '10'
$env:TORK_CALLBACK_TRACE = '1'
$env:TORK_RELOCATION_MODE = 'compare'
$env:RECOMP_HLE_D3D8_PS_PROBE = '1'
$env:RECOMP_HLE_D3D8_DUMP = Join-Path $PWD ("capture_" + (Get-Date -Format yyyyMMdd_HHmmss) + "_")
$env:RECOMP_HLE_D3D8_DUMP_FROM = '1000'
$env:RECOMP_HLE_D3D8_DUMP_EVERY = '175'
$env:RECOMP_HLE_D3D8_DUMP_MAX = '110'
.\run_tork.bat
```
