# Tork crash investigation, 15 December 2026

The Windows build now decodes the large table involved in the 08:24 crash and restores the missing script handler that stalled the two subsequent runs. The original report described the game closing after the triceratops fight. The offline checks do not establish that the earlier checkpoint and the 08:24 crash have the same cause.

## Evidence and correction

The [08:24 run](Tork_crash_20261215_082409.log) ended in a Windows access violation, exit code `-1073741819`. Before the final fault, the previous copy guard logged invalid source addresses including `0x9E1EFE6B`, `0x42606F1E`, `0xA6CEE3B3`, `0x78C79E26` and `0xC0597FE0`. These are field identifiers in the same lookup table. The earlier report confused the host fault address `0x9E1FFE6B` with the guest value `0x9E1EFE6B`.

The earlier workaround imposed an incorrect 256-field limit. Row 588 of `TORK_00_C.big` has 41 reference selectors, followed by 262 fields. The key of field 4 is `0x9E1EFE6B` at file offset `0x9EFB9`. The limit left the original 20-byte lookup entries in a slot consumed as an 8-byte override list. A check at the bulk copy alone still allowed other writes through this misinterpreted data.

An isolated replay with the old count limit reinstated left row 587's payload unread and preserved the schema pointer in parent row 14. The fixed path decoded all three fields to indexes 196, 162 and 0. No original archive or XBE was edited.

## Other faults addressed

- Missing field lookups previously reached index `0xFFFF`. The port consumes one inline word for the [five verified occurrences](Tork_0536_absent_fields.csv) and keeps the remaining overrides. Their intended game effects are unknown. Other missing keys with unknown widths stop decoding the pending groups for that request.
- When a request is `0xFFFFFFFF`, no decoder runs. The port clears the temporary bindings and retains the base defaults.
- The [runtime checks](../work/Tork_pipeline/port/src/tork_overrides.h) validate group layout, field index, byte span and bulk source before any override for that group is written. Warnings use `[TORK-OVERRIDE]`.
- The [launcher](../work/Tork_pipeline/port/run_tork.bat) no longer enables polling of a stale address. It saves a copy of the latest failed run as `Tork_last_crash.log` in the port folder.

## Verification and limits

The [Windows build](build_tork_override_fix.log) linked successfully. The [offline replay](../work/Tork_pipeline/verify_0536_overrides.py) compiled the actual lifted functions for context loading and field application. It checked 32,838 requests and 53 absent requests, all 34,555 bindings, 81,247 matched fields, each output index, buffer bytes and trailing canary. All 74 uses of the 262-field schema passed. Four deliberately invalid inputs were rejected.

Run `work\toolchain\python313\python.exe -B work\Tork_pipeline\verify_0536_overrides.py` from the workspace root to repeat the offline check. It uses zero defaults, deterministic stand-ins for loaded references, a test allocator and simulated memory. It does not exercise live queue timing, audio, graphics, save loading or campaign progression. See the [corrected lookup contract](Tork_0536_slot1_contract.md).

## Follow-up recording, 15 December 2026

The 08:48 recording shows active gameplay and then a dialogue cutscene at the end of the clip. The HUD is present during gameplay. The captured frame-rate counter varies from about 33.9 to 59.9 FPS, so this recording does not establish a stable 60 FPS.

The matching [saved runtime log](Tork_run_20261215_084111.log) records native audio running for 610 seconds. It reports 110 buffers used, 105 heard, 5 silent, no refused buffers, and no `[TORK-OVERRIDE]` warnings. The override decoder fix therefore did not reject resources during this run.

The same log ends with `[HLE-D3D8] window closed by the user`, `[KERNEL] exiting: window closed`, and `ExitProcess(0)` on the host window callback stack. It contains no Tork access-violation report. Windows Event Viewer has a separate 8:51:27 Application Error for `NahimicSvc32.exe` in `DeviceRoutingDaemonModule.dll`, exception `0xC0000005`. It does not identify `tork_recomp.exe` as the faulting process. The final captured frame is still the cutscene, so the recording does not show the window-close event. The available evidence cannot explain why the game window was closed.

This run reached the cutscene after the earlier area transition. The previous table-decoding crash appears resolved. The initial diagnosis missed a script freeze before the normal window close. The subsequent run confirmed the freeze.

## Cutscene freeze, 15 December 2026

The [08:41 log](Tork_run_20261215_084111.log) and [09:19 log](Tork_run_20261215_091954.log) each record at least one billion unresolved calls to `0x0001DD10`. The first logged return address was `0x1E3E9` in a nested expression. Subsequent samples report `0x1EF84` in the interpreter loop. In the later run, every five-second sample from 35 through 60 seconds reports zero frames presented while the virtual display clock continued at 60 Hz. The larger shader cache was already in use for this run.

The original Xbox code at `0x144380` assigns opcodes 4 and 9 to `0x1DD10`. The static translation omitted that routine. The fallback returned without moving the script pointer at offset `0x3C`, so the interpreter kept fetching the same instruction. The [restored code](../work/Tork_pipeline/port/src/tork_script_entries.c) consumes the operand, handles extended offsets and one-use indexing, and pushes the typed value or its address. It also restores two omitted script functions, `0x540C0` for the last array element and `0x47500` for reference replacement. The 08:41 log also reported `0x540C0`. Both tables now resolve every populated slot.

The [rebuilt executable](build_tork_script_fix.log) is the target of [Play Tork.bat](<../Play Tork.bat>). The [compiled dispatcher check](Tork_script_executable_check.log) ran the lookup routine from the Windows binary in isolation and verified its three returned addresses. Before replacing the latest log, the [launcher](../work/Tork_pipeline/port/run_tork.bat) saves runs with a million repeated unresolved or skipped calls as `Tork_last_spin.log`. The [launcher check](Tork_launcher_check.log) used copies of both logs in a temporary directory.

Run `work\toolchain\python313\python.exe -B work\Tork_pipeline\port\checks\script_entries.py` from the workspace root to repeat the [offline comparisons](Tork_script_entries_check.log). The test uses the supplied USA XBE, isolated Unicorn 2.1.4, and compiled host C. With the lookup disabled for the test, the original fallback retried the same instruction in all 32 iterations. With the handler enabled, all 550 cases matched the original x86 registers and checked memory, including 15 interpreter sequences with nested calls, assignments and yields. The [audio, relocation and branch checks](Tork_script_regression.log) passed.

These are synthetic script inputs. They do not replay the exact cutscene state or exercise object destruction at a zero reference count. An earlier, separate worker loop temporarily called a non-code value of 3 at `0x7C4EF` in the 08:41 run. Rendering then continued and that warning was absent in the 09:19 run. Its cause is still open. No live input was sent. Cutscene completion and sustained frame rate still need a gameplay run.

## Frame pacing fix, 15 December 2026

The saved log contains 61,770 `D3D8 VSH: Compiled shader` records across 610 seconds, but those records have only 97 distinct microcode hashes. The runtime's vertex-shader cache held 64 programs, so Tork's repeatedly used set could not stay resident. The log also attributes about 29.9 seconds to vertex-program compilation. I increased `NV2A_VS_CACHE_SIZE` from 64 to 256 in [d3d8_vsh.h](../work/DirectXbox-Recomp/src/d3d/d3d8_vsh.h) so the observed working set fits with room for other levels.

The Windows `tork_recomp.exe` rebuilt successfully at 09:07. I did not launch it or benchmark the new cache. The prior run's swap wait averaged about 0.12 ms while the rest of the frame averaged 26.93 ms, so I kept the adaptive cap. The log points to renderer and guest work beyond frame pacing. Stable 60 FPS still needs a live measurement after this cache change.

The launcher now logs a rolling FPS sample every five seconds through `RECOMP_FPS=5`, unless the user has set that variable already.

The launcher has `RECOMP_FRAME_INTERP=1`. In this runtime, 1 means interpolation is off. I checked the implementation and left the setting unchanged.

## Regeneration

The active lift already includes the [five edits](Tork_0536_lift.patch) to `generated_norm/recomp_0000.c`. The patch assumes the same surrounding code as this build, including the callback trace declaration. Retain `port/src/tork_overrides.h` separately. The patch was applied to an isolated copy with these five edits removed and the resulting file matched the current source.
