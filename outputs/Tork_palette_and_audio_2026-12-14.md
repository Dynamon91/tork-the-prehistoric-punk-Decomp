# Tork on Windows · terrain, HUD and sound

The [Windows launcher](../work/Tork_pipeline/port/run_tork.bat) uses the [rebuilt executable](../work/Tork_pipeline/port/build-mingw/tork_recomp.exe). The [controls and build instructions](../work/Tork_pipeline/port/README.md) include keyboard and controller settings. The changes are in the shared runtime. No changes to the XBE, BIG archives or save format are required.

| Before | After |
|---|---|
| ![Black ground and missing HUD](tork_1214_diag_037.bmp) | ![Textured ground, portrait and life counter](tork_1214_verify_038.bmp) |

The [332-second live run](tork_1214_verify.log) reached the [first path](tork_1214_verify_050.bmp) and [jump tutorial](tork_1214_verify_060.bmp). The START and A buttons, forward movement and turn came from the scripted controller. The keyboard mapping for A is Z. The normal launcher has no timed stop.

## What changed in the renderer

The [baseline frame at swap 8250](tork_1214_diag.d3d8_08250.d3dcap) isolated the failing materials. The [draw table](tork_1214_draws_level.tsv) uses zero-based indices for this particular capture.

| Draw | Observed input | Result before the fix |
|---|---|---|
| 145 and 150 | 256×256 P8 at stage 0, 1024×1024 DXT1 at stage 1 | Nearly black ground |
| 323 | 512×512 P8, nine levels, four vertices | Black rectangle at the top left |
| 324 | 256×128 P8, one level | Grey life counter |

### Palette selection

Tork uses a register-optimized XDK function at [0x001B4C50](../work/Tork_pipeline/stages/disasm/asm/D3D.asm#L4509). The stage arrives in EAX, the palette pointer on the stack, and the function ends in `ret 4`. Its command header at `0x001B4CCB` is `0x41B20 + (stage << 6)`. An inline path at `0x001C48A5` emits the same method. Both bypass the regular SetPalette hook.

The [push-buffer walker](../work/DirectXbox-Recomp/src/hle/hle_d3d8_vertex.c) now forwards the palette write alongside the texture offset and format. The [method dispatcher](../work/DirectXbox-Recomp/src/hle/hle_d3d8.c) and [texture cache](../work/DirectXbox-Recomp/src/hle/hle_d3d8_texture.c) preserve that state in draw order. The decoder bounds the table in guest contiguous memory and handles length bits for 256, 128, 64 or 32 entries. Short tables repeat to fill the host's 256 slots. The Tork trace directly confirms 256-entry tables. The shorter sizes still need a separate game test.

The [palette-only capture](tork_1214_color_037.bmp) restored the path and colored counter. The portrait was still missing.

### Mipmap selection

Skipping [draw 323](rp_no323_000.bmp) removed just the rectangle. Skipping [draw 324](rp_no324_000.bmp) removed the counter. In the portrait texture, only level zero contains artwork. All eight smaller levels are filled with zero. A test copy with a distinct value in each level showed the host sampling level one despite the game's disabled mip filter.

The [sampler](../work/DirectXbox-Recomp/src/d3d/d3d8_states.c) now sets maximum LOD to zero for `D3DTEXF_NONE`. Other mip filters keep the existing range. Replaying the same old draw [before](rp_orig323_000.bmp) and [after](rp_base_000.bmp) this change recovers the portrait outline. That old capture contains the earlier grey palette. Live frames use the game's own colors.

## DirectSound

The [buffer service](../work/DirectXbox-Recomp/src/hle/hle_dsound.c) first increased the initial lead from 50 to 100 ms for loops. Short effects retain 50 ms. After an underrun the pending audio counts toward the refill. When the mixer arrives late it advances over the stale prefix and keeps the newest samples. The Windows service thread runs one priority step above normal. These changes apply to title `55530040` and can be disabled for comparison with `RECOMP_TORK_AUDIO=0`.

The [baseline](tork_1214_diag.log) and [palette and buffer test](tork_1214_color.log) used the same timed inputs, frame and draw capture settings and a separate save copy. The watchdog ended them after 308 and 310 seconds. Overlapping events are counted per voice. A single stall can affect several voices.

| 44.1 kHz stereo PCM loops | Baseline | 100 ms experiment |
|---|---:|---:|
| Reported empty queues | 45 | 2 |
| Reported gaps above 100 ms | 35 | 2 |
| Discarded milliseconds summed across voices | 8,447 | 65 |

The longest reported gap across all voices also changed from 547 to 140 ms. The two runs had different scheduling conditions. These measurements describe the runs, without isolating the effect of each change. Audio statistics stop at the first watchdog message and exclude shutdown. DirectSound reports complete intervals, so the count may omit a partial interval at exit.

The original XAudio2 meter sampled before the mastering limiter. During the cinematic it showed peaks up to +9.6 dBFS in the baseline. The current diagnostic instead routes through a downstream limiter submix and applies output headroom on the mastering voice; `RECOMP_AUDIO_METER=post` samples after that output gain. This leaves the user's configured volume alone.

The [first post-limiter test](tork_1214_post.log) had one reported stereo loop underrun and no discarded time. The [new recovery code](../work/DirectXbox-Recomp/src/hle/dsound_buffer_model.c) supports a 150 ms window for looping PCM to cover the 125–140 ms gaps above. Other voices retain a maximum of 100 ms of late output. The tradeoff is extra startup latency for music. The [unit test](../work/Tork_pipeline/port/checks/audio.c) compared 240 cases to playback in 1 ms steps, including fractional frames, multiple wraps of a 64-byte loop, nonzero loop starts, a 200 kHz upper bound and the end of one-shot sounds.

### Results with 150 ms of looping PCM

The [332-second verification](tork_1214_verify.log) used frame dumps and the post-limiter meter, with full draw capture disabled. DirectSound logged no dry music queues or discarded intervals. XAudio2 separately logged four dry-queue warnings across all voices, including short effects. These measure different events. The backend checks the host queue at each submission. DirectSound tracks refills of active buffers and reports them in five-second intervals.

The limiter output peaked near 0 dBFS with 18 of 20,706 readings at or above full scale. Five 5-second meter windows went quiet after the first sound. The meter samples only some processing passes. It cannot establish how the speakers sounded or whether every expected line of dialogue played.

The [147-second repeat](tork_1214_repeat.log) used the same executable and replayed the affected opening. All 23 windows following the quiet title sequence contained audio. There were no XAudio2 dry-queue warnings, no DirectSound gap reports and no full-scale readings out of 8,904 samples. The intermittent quiet stretches remain unexplained. The 150 ms setting remains enabled for looping PCM. See the [five-run comparison](tork_1214_audio_comparison.txt). The original save still matched its pre-test hash after the last run.

### Current limiter follow-up

The XAudio2 limiter now runs on a downstream submix, followed by a -1 dB mastering-voice output guard. The SDL post-mix limiter uses a -1 dBFS ceiling as well. A [660-second Windows replay](tork_1215_limiterfull.log) on this build recorded peaks of -2.9 dBFS before limiting and -6.8 dBFS after output gain, with no full-scale readings, XAudio2 dry-queue warnings, or DirectSound gap reports. All 630 stopped voices drained. Four of 131 five-second windows fell below -60 dBFS; one had no nonzero PCM submissions and later audio resumed. Near the first quiet span, a mono 3D voice submitted nonzero PCM at zero gain. The trace cannot tell whether these intervals and that attenuation were expected for the current scenes. The capture did not reproduce the earlier +9.2 dBFS input peak, so limiter stress and scene-by-scene soundtrack coverage remain unverified. See the [latest canyon frame](tork_1215_limiterfull007.bmp) and the [compatibility report](Tork_compatibility_and_sound_2026-12-14.md).

## Repeat the checks

Run these commands from the workspace root in PowerShell. The capture inspector and audio summary use only the Python standard library.

```powershell
$python = '.\work\toolchain\python313\python.exe'
& $python .\work\Tork_pipeline\inspect_tork_frame.py .\outputs\tork_1214_diag.d3d8_08250.d3dcap --out .\outputs\tork_1214_draws_level.tsv
& $python .\work\Tork_pipeline\inspect_tork_audio.py .\outputs\tork_1214_diag.log .\outputs\tork_1214_color.log .\outputs\tork_1214_post.log .\outputs\tork_1214_verify.log .\outputs\tork_1214_repeat.log
& $python .\work\Tork_pipeline\port\checks\first_level.py .\outputs\tork_1214_verify_037.bmp .\outputs\tork_1214_verify_038.bmp
```

The [frame smoke test](../work/Tork_pipeline/port/checks/first_level.py) expects a 640×480 HLE BMP while standing still at the initial spawn. The [baseline](tork_1214_diag_037.bmp) fails the ground, portrait and life-counter checks. The palette-only image fails just the portrait check. The test is specific to this view and cannot evaluate arbitrary levels or camera positions.

The [D3D11 WARP test](../work/DirectXbox-Recomp/tests/d3d8_smoke/test_states.c) checks the real sampler state through four transitions. It verifies the base-level clamp with mipmapping disabled, lower levels enabled for point and linear filtering, then a return to the cached base-level state.

The [test log](tork_1214_graphics_audio_checks.log) records the sampler, frame, audio and heap checks. Rebuild and run the Windows checks from [the port directory](../work/Tork_pipeline/port/) with the local toolchain.

```powershell
$cmake = '..\..\toolchain\cmake\cmake-4.5.1-windows-x86_64\bin\cmake.exe'
& $cmake --build --preset windows-llvm-mingw --target tork_recomp tork_audio_check tork_relocation_check d3d8_states_smoke
.\build-mingw\tork_audio_check.exe
.\build-mingw\tork_relocation_check.exe
.\build-mingw\xboxrecomp\src\d3d\d3d8_smoke\d3d8_states_smoke.exe
```

### Play the same route

The test ran with a copy of the YOK save. These commands assume that copy already exists. The original slot's SHA-256 was `F980D12FD3AEEFC995FE982B1E89282F1278D21817160BE616B435F766B7D0CE`. The timer runs from the first input poll, so load times can affect which frames show the first level. A watchdog stop returns exit code 3.

```powershell
# Run in a fresh PowerShell session in work\Tork_pipeline\port.
$env:RECOMP_SAVE_DIR = (Resolve-Path '.\build-mingw\capture-1214' -ErrorAction Stop).Path
$env:RECOMP_HDD_DIR = $env:RECOMP_SAVE_DIR
$env:RECOMP_INPUT_CONFIG = (Resolve-Path '.\tork_keyboard.json').Path
$env:RECOMP_INPUT_LOG = '1'
$env:RECOMP_INPUT_SEQ = '23000:start:350,31000:start:350,41000:a:300,54000:start:300,66500:a:250,118000:a:300,175000:a:300,215000:a:300,250000:a:300,275000:lstick_up:3000,279000:a:250,298000:lstick_right:3000,306000:a:250,317000:lstick_up:3500'
$env:RECOMP_WATCHDOG_SECS = '332'
$env:RECOMP_AUDIO_METER = 'post'
$env:RECOMP_DSOUND_PLAY_LOG = '1'
$env:RECOMP_FPS = '10'
$prefix = Join-Path (Resolve-Path '..\..\..\outputs') ('level_' + (Get-Date -Format yyyyMMdd_HHmmss))
$env:RECOMP_HLE_D3D8_DUMP = $prefix + '_'
$env:RECOMP_HLE_D3D8_DUMP_FROM = '1000'
$env:RECOMP_HLE_D3D8_DUMP_EVERY = '175'
$env:RECOMP_HLE_D3D8_DUMP_MAX = '110'
.\run_tork.bat 2> ($prefix + '.log')
```
