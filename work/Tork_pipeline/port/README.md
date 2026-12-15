# Tork on Windows

The recompiled game reaches the save menu, opening cinematic and first controllable area using the supplied US game files and an existing save. Recent captures now cover the checkpoint, bridge, combat and thorn section. The [current compatibility and audio report](../../../outputs/Tork_compatibility_and_sound_2026-12-14.md) includes measured audio results and remaining checks. This is an experimental build. The full game and later levels are not yet verified.

## Play

See the latest [area-transition crash follow-up](../../../outputs/Tork_area_transition_crash_2026-12-14.md).

Double-click the project-root [Play Tork.bat](../../../Play%20Tork.bat) for the easiest launch, or run [run_tork.bat](run_tork.bat) from this directory. The launcher sets `RECOMP_INPUT_ENUM_MS=0` so Tork sees the virtual controller on its first device query. Use Enter at the title, highlight the existing save, and use Z for Select and Continue. The opening cinematic can take several minutes. Keyboard bindings are for the focused game window.

| Xbox input | Default Tork keys |
| --- | --- |
| START / Back | Enter / Backspace |
| Select (A) / Cancel (B) | Z / X |
| X / Y | C / V |
| D-pad | Arrow keys |
| Left stick / right stick | WASD / IJKL |
| Stick clicks | G / H |
| Left trigger / right trigger | E / R |
| Black / White | F / Q |

The launcher uses [tork_keyboard.json](tork_keyboard.json) so this game's keys stay predictable even if you have a different global controller layout. Set `RECOMP_INPUT_CONFIG` before launch to choose another profile. The keyboard layout retains pad bindings. Input captures used the runtime's scripted virtual controller.

The launcher enables the FPS counter by default; F9 toggles it, and F10 cycles the frame cap. It defaults to adaptive pacing against a 60 Hz vblank, which avoids adding another full-frame wait after a late frame. That setting cannot make a frame render faster than the host can process it. The last measured canyon replay averaged about 37 FPS. Since that capture, I reduced a profiled texture-binding path from two texture-cache scans to one; its effect has not been measured yet, so stable 60 FPS remains unconfirmed. Vsync stays enabled through the runtime's normal D3D presentation path. Frame interpolation stays off because Tork's transform-register mapping has not been verified. Kernel logging defaults to warnings and errors to reduce routine console I/O; set `XBOX_LOG_LEVEL=2` before launch to include info messages while diagnosing. The launcher now captures runtime stdout/stderr and the kernel log in [Tork_latest.log](Tork_latest.log), and keeps the console open if the process exits with an error.

The launcher defaults to `build-mingw\game`. Supply a complete extracted copy of the USA disc, then run `Install-TorkGame.ps1 -GameDirectory <path-to-disc>` from the project root. It checks all 48 original disc file hashes before copying them into the launch folder. The `work/Tork_pipeline/game` folder contains analysis metadata only. The installer skips user saves, which can stay in the launch folder between builds.

## Build and check

From this directory in PowerShell, using the local LLVM-MinGW toolchain, Ninja, CMake and the modified [DirectXbox-Recomp runtime](../../DirectXbox-Recomp/).

```powershell
$cmake = '..\..\toolchain\cmake\cmake-4.5.1-windows-x86_64\bin\cmake.exe'
& $cmake --preset windows-llvm-mingw
& $cmake --build --preset windows-llvm-mingw
& $cmake --build --preset windows-llvm-mingw --target tork_relocation_check tork_audio_check
$env:TORK_RELOCATION_MODE = 'native'
.\build-mingw\tork_relocation_check.exe
.\build-mingw\tork_audio_check.exe
```

The check compares 215,424 synthetic inputs with two functions in the lifted C. The default game path uses [portable C++](src/tork_relocation.hpp) for these two functions. Set `TORK_RELOCATION_MODE=lifted` for the older code, or `compare` to check the native result at each call and return the lifted registers. CMake keeps the reference implementations in a build-local copy of `recomp_0011.c`. A new split of the generated sources may move the functions to a different file.

The audio check compares recovery after delays of 1–2,113 ms against continuous output in 1 ms steps. It covers short loops, large rings, nonzero loop starts and one-shot sounds. To check a captured first-level view from this directory, run `..\..\toolchain\python313\python.exe .\checks\first_level.py ..\..\..\outputs\tork_1214_post_038.bmp`.

## Diagnose a launch

The launcher has no default timeout. To reproduce a bounded trace using the diagnostic save copy in this workspace, run the following in a fresh PowerShell session. Close that session afterwards to clear the overrides.

```powershell
$env:RECOMP_SAVE_DIR = (Resolve-Path '.\build-mingw\capture-1214').Path
$env:RECOMP_HDD_DIR = $env:RECOMP_SAVE_DIR
$env:TORK_CALLBACK_TRACE = '1'
$env:TORK_RELOCATION_MODE = 'compare'
$env:RECOMP_WATCHDOG_SECS = '100'
$env:RECOMP_FPS = '10'
.\run_tork.bat
```

A watchdog stop has exit code 3. Use `RECOMP_FIXED_VM_TRACE=1` for commit and free events or `RECOMP_READ_TRACE=1` for all archive reads. Routine successful reads are normally suppressed after the initial logging budget. For frame dumps set `RECOMP_HLE_D3D8_DUMP` to a new filename prefix and limit the capture with `RECOMP_HLE_D3D8_DUMP_EVERY` and `RECOMP_HLE_D3D8_DUMP_MAX`. Avoid reusing a prefix when keeping previous evidence.

The Tork audio path is on by default for title `55530040`. It primes looping PCM with up to 200 ms of queued sound and effects with up to 100 ms. Released voices retain their queued samples until XAudio2 drains them. Set `RECOMP_AUDIO_DRAIN=0` to compare with immediate voice release. Set `RECOMP_TORK_AUDIO=0` to compare with the earlier DirectSound buffer service. `RECOMP_AUDIO=apu` selects the emulated Xbox APU mixing path; its voice processor runs, but GP/EP DSP effects remain passthrough. Native translation remains the default. `RECOMP_AUDIO_METER=post` measures after limiting on either path. `RECOMP_AUDIO_METER=both` measures the input and output. Add `RECOMP_DSOUND_PLAY_LOG=1` to identify voices and formats.

See [progress](../../../outputs/Tork_progress.md), [graphics HLE](../../../outputs/Tork_graphics_hle_notes.md), [archive chain](../../../outputs/Tork_startup_archive_chain.md) and [remaining lift gaps](../../../outputs/Tork_recompilation_report.md).
