# Tork: Prehistoric Punk PC recompilation

This project keeps the Original Xbox reverse-engineering work, the generated x86 recompilation, and the patched Xbox compatibility runtime together. The work is experimental. The known campaign has reached the thorn section, and the current script-loop fix has passed offline comparisons. Full campaign completion and stable 60 FPS remain unverified.

full backuck here: https://archive.org/details/tork-recomp
## Set up the original game data

The retail XBE and game archives remain outside this public repository. Use a copy you own. Before building, check its 48 expected USA disc files against [the SHA-256 manifest](game-files.json), then install them into the build folder:

```powershell
.\Install-TorkGame.ps1 -GameDirectory "C:\path\to\your\extracted\Tork disc"
```

The installer checks every file before copying. It only copies the original disc files listed in the manifest, so save data in the destination remains untouched. `Check-TorkGame.ps1` checks a supplied disc copy without installing it.

## Build and launch on Windows

The source build uses LLVM-MinGW (64-bit UCRT), CMake 3.20 or newer, Ninja, and Python 3.13 with Unicorn 2.1.4 for the isolated script test. Large compiler and emulator tools stay out of GitHub. `Build-Tork.ps1` looks for the workspace's `work/toolchain` copies first, then uses CMake, Ninja, and LLVM-MinGW from `PATH`. Initialize the two pinned source dependencies and build the executable with the included regression checks:

```powershell
git submodule update --init --depth 1
Set-ExecutionPolicy -Scope Process Bypass
.\Build-Tork.ps1
```

Launch with [Play Tork.bat](Play%20Tork.bat). It writes its run log beside the executable and preserves the last repeated-call hang log across launches. Save folders are local build data and are ignored by Git.

To repeat the script comparison against the XBE, install the game files first, then run:

```powershell
work\toolchain\python313\python.exe -B work\Tork_pipeline\port\checks\script_entries.py
```

The check uses Unicorn for isolated emulation. It runs offline and does not launch the game.

## Reverse-engineering material

The active `generated_norm` folder contains 59 C and header files from the static lift. The lift emitted 12,167 of 12,174 selected functions. `stages/disasm` retains the function maps, labels, cross references and statistics. `port/src` adds the host runtime entries and recovered script handlers. `ghidra_scripts` and `outputs` retain the focused pseudocode, decoder notes, archive traces and tests. The active generated code is included so the port can be rebuilt without running Ghidra first.

The runtime under `work/DirectXbox-Recomp` contains local changes for Tork and uses the separately pinned SDL and libsamplerate submodules. Preserve both the upstream MIT notice and the runtime fork's GPL and component notices when redistributing it.

Detailed results and limits are in [the progress report](outputs/Tork_progress.md), [recompilation report](outputs/Tork_recompilation_report.md), [compatibility and audio notes](outputs/Tork_compatibility_and_sound_2026-12-14.md), and [latest script freeze investigation](outputs/Tork_area_transition_crash_2026-12-14.md).
