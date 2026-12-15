# Tork runtime bring-up — 2026-12-12

**Follow-up on 2026-12-14.** The [first-level capture](Tork_menu_and_heap_2026-12-14.md) supersedes this historical boot record. The clear color alone does not establish the final image.

## Bounded runs on 2026-12-12

A 240-second capture is the current best evidence: it wrote eight 640×480 BMPs and reached the Ubisoft logo and Tork title screen. The final image is [Tork_long_frame_007.bmp](Tork_long_frame_007.bmp). Shadow-renderer totals were 1,116 swaps, 1,116 `DrawVerticesUP` calls, and 1,135 indexed-UP draws, with no skipped calls. The final stats sample followed a long idle interval, so totals across captures vary with startup timing.

The 2,048-record callback trace observed phase 5 for outer callback token `0x13000000`, with nested selector `0x13000001` in the callback fields. This confirms the callback resumed after its second wait; it does not establish that the selector's decoded pointer was valid. This resolves the uncertainty caused by the earlier 512-record capped trace. Pending-count samples still vary by run and are not a completion percentage. Earlier 120- and 180-second frame captures varied: some reached CreateDevice but produced no BMP, while a separate 120-second run counted 1,104 swaps without frame dumping.

The runtime bridge now implements kernel ordinal 220 `NtReadFileScatter`, including the Xbox 8-byte segment entries, page validation, page-wise host reads, file-position preservation, and guest I/O completion. `RECOMP_READSCATTER_TRACE=1` produced no entries in the Tork captures; the observed Tork archive path used `NtReadFile` instead. See [the progress note](Tork_progress.md) for links to the build and capture logs.

## Observed startup

The Windows host executable loads the 3,076,096-byte XBE, maps Xbox memory, initializes the kernel bridge and MCPX APU/XAudio2, enters the recompiled entry point, sets initial D3D state, and opens the extracted 44-archive disc. The [clean 60-second bounded run](runtime_boot_2026-12-12_apc_clean.stderr.log) stayed active until the watchdog intentionally exited with status 3. The earlier [20-second D3D trace](runtime_boot_2026-12-12_d3dtrace.stderr.log) emitted first-call logs for `D3DDevice_SetStreamSource_4`, `DrawIndexedVertices`, `DrawVerticesUP`, and `Swap`; these messages are emitted inside the HLE functions and confirm actual calls, not registration. That run had no host shadow device, so it still did not prove host rendering or a visible frame.

The first screen is now confirmed in the captured host-rendered BMP. The XInput layer opened port 1 as “SDL3 pad 1 + keyboard”; the default keyboard mapping sends Return to Xbox START, Z to A, X to B, and arrows to the D-pad. Menu response and gameplay remain unverified. Audio initialized through XAudio2 and a few buffers were submitted, including non-silent data, but the final health sample reported no active streams, so audible quality is unverified. The clean run's kernel summaries show repeated `NtWaitForSingleObjectEx` and critical-section calls. A targeted call-site trace identifies `0x0012E988` as the shared guest post-wait block; the observed wait results are signalled, so this alone does not establish a deadlock. See [the async archive trace](Tork_async_archive_trace.md).

## Blockers resolved during bring-up

1. The first launch exited before startup with Windows status `0xC0000135`. The executable imported `libc++.dll` and `libunwind.dll` from LLVM-MinGW. The CMake target now copies these beside the executable after linking. The resource compiler path is normalized so the icon resource step can build from the existing preset.
2. The next launch reached DirectSound initialization but faulted at guest `0xFE802000`. The host instruction was `test dword ptr [rsi + rax - 0x1e010], 0x18` (`F7 /0`, 11 bytes); the Windows APU MMIO decoder did not handle that read form. The decoder now reads the emulated register, applies the immediate, clears `CF`/`OF`, sets `ZF`/`SF`/`PF` from the result, and advances RIP past the instruction. The subsequent bounded runs did not report this MMIO decode failure.
3. Archive reads originally stalled after the first header because the XDK APC wrapper eventually called a no-op `NtQueueApcThread` bridge. The runtime now dispatches a queued guest callback on the target thread's guest stack. Correcting Xbox's three-argument `NtDuplicateObject` semantics to preserve handle rights also made those duplicated thread handles usable by the APC queue. The detailed trace confirms the guest completion path ran and sequential reads reached the end of the 42,419,023-byte `TORK_00_C.big` file.

## Interactive input check — 2026-12-13

The build output's `build-mingw/game` directory now has the complete 44-archive launch data set, `TORK.bgl`, and language files. `TDATA/55530040` is empty; `UDATA/55530040` contains only the three packaged XBX title metadata files, with no save game. This allows a GUI launch to find the game without a process-specific `RECOMP_GAME_DIR` environment variable.

The live window reached the title's visible “Press START” prompt. Sending Return, mapped by the runtime to Xbox START, changed the image to a fade-to-black state. It remained black with the title prompt faintly visible for more than 60 seconds; no menu or gameplay scene appeared. This suggests the input or its transition path was reached, but does not confirm a successful menu transition. The run was closed after the bounded observation.

## Controlled device-enumeration checks — 2026-12-13

With the runtime's default 500 ms enumeration window, Tork's one-shot
`XGetDevices` call returned mask `0`, followed immediately by four unsuccessful
`XInputOpen` calls. A 90-second source-directory run remained white with no
captured D3D frame and ended at watchdog status 3. This confirms that the title
queries before the default virtual-device delay has expired.

Setting `RECOMP_INPUT_ENUM_MS=0` changed `XGetDevices` to mask `1` and opened
port 1. A 240-second scripted run then recorded 1,100 swaps: frame 000 was
black, frame 001 displayed the Tiwak logo, and frames 002–003 were black. The
input script parsed, but the XInput log never observed a nonzero state; polling
stopped before the first event scheduled 60 seconds after the first pad read.
A separate 45-second run with immediate enumeration and no script remained
white and produced no D3D frame. Thus immediate enumeration is an input
availability workaround, not a startup/rendering fix. The game-data copy was
also checked: all 51 payload files match the extracted source by relative path
and size; the source has one additional runtime log.

A further 60-second run with START/A scripted at 1–20 seconds remained white, never logged XInput initialization, and produced no D3D frame. Its outer callback token `0x13000000` trace did not reach phase 5 after queuing selector `0x13000001`; the 240-second capture did reach phase 5 for the outer token, so the async startup path remains timing-sensitive.

The Tork-specific Windows launcher at
`work/Tork_pipeline/port/run_tork.bat` applies this input workaround. The
12-12 title-screen capture remains the only stable visual evidence; repeatable
boot, menu entry, and gameplay are still open.

## Limits observed in these earlier runs

The Tork launcher now maps 256 MiB of guest address space before startup, keeping the 128 MiB reserve at `0x04000000` distinct while reporting 64 MiB of physical RAM. The previous clamp or alias warning is gone. The [240-second capture](runtime_boot_2026-12-12_longcapture.stderr.log) used the corrected `Direct3D_CreateDevice_4` LTCG ABI, produced the title screen, and ended at watchdog status 3. Its final stats show 1,116 swaps and 2,251 total UP/indexed-UP draws, with no skipped calls. The [title-screen BMP](Tork_long_frame_007.bmp) is the first visual confirmation from the host renderer.

The watchdog's guest stack also narrows the active startup path. Its return addresses unwind through `sub_000D7810` and the generic callback dispatcher `sub_0012C309`. Registration code `sub_00118E30` installs `sub_000D7810` under callback/resource ID `0x25C9`; the handler unpacks its input and queues nested selector requests through `sub_000112C0`. The observed stack is inside that callback's `sub_00011170` wait path, which uses `sub_0012E965`. This shows the guest is still in a callback/resource path after device creation. The ID `0x25C9` does not appear among the raw directory types scanned so far.

Follow-up tracing identifies outer callback token `0x13000000` and its pending nested selector `0x13000001`, which resolves to `TORK_00_B.big` row 1 (`0x5DF2`). Its descendants include `0x1DEC`, `0x5DE3`, `0x19D4`, and `0x3434`. All 51 `0x5DE3` frames pass the lifted decoder cursor checks, including startup row 6. The callback and archive mapping are detailed in [the startup archive trace](Tork_startup_archive_chain.md); runtime request/completion bookkeeping remains the unresolved part. Two 45-second instrumented captures then logged non-null decoder returns across the `0x13000001` child chain and phase 5 for outer callback `0x13000000`; both ended at the watchdog, without establishing menu entry or gameplay. See the [focused trace excerpt](runtime_boot_2026-12-13_selectortrace_excerpt.log) and [startup archive analysis](Tork_startup_archive_chain.md).

### Current-thread priority handle follow-up (2026-12-13)

A 90-second trace run exited at about 50 seconds with `0xC0000008`. Its guest stack placed the failure in Tork's `sub_00058670` while it set the current thread's priority: the kernel bridge was passing the guest dispatcher-header address from `ObReferenceObjectByHandle(NtCurrentThread)` to a host API as though it were a Windows thread handle. The bridge now translates guest thread objects back to host handles, using `GetCurrentThread()` for the pseudo-handle. The rebuilt 90-second run recorded zero exceptions, returned through callback phase 5, and reached 1,909 swaps before the deliberate watchdog exit code 3. The last sampled clear was black, so menu/gameplay remain unverified. Evidence: [focused excerpt](runtime_boot_2026-12-13_priorityfix_90s_excerpt.log), [full stderr log](runtime_boot_2026-12-13_priorityfix_90s.stderr.log), and [exit code](runtime_boot_2026-12-13_priorityfix_90s.exit.txt).

A separate [18-second sample profile](Tork_sample_2026-12-12.csv) records 2,408 samples of the guest main thread. About 94% were in `ZwDelayExecution`; a targeted 12-second trace resolves this to a 14-ms non-alertable delay in the registered `sub_00071530` callback. Its interval is configured by `sub_00071590`. The sampled thread is periodically yielding/sleeping, not stuck in a long kernel wait or a CPU loop. A probe of `sub_00043310` did not enter its bounded queue-full wait.

A [20-second D3D trace](runtime_boot_2026-12-12_d3dtrace.stderr.log) proves the guest entered stream-source, draw, and swap HLE functions, but it predates the CreateDevice ABI fix and had no host shadow device. The later [60-second capture](runtime_boot_2026-12-12_createdevice_60s.stderr.log) confirms host device creation but shows no guest draw or swap before the watchdog. Both are superseded for visible-title evidence by the 240-second capture above; neither establishes menu entry or gameplay.

Earlier traces still show unresolved indirect targets `0x0005A450`, `0x0013DBDE`, `0x001FE2BC`, and `0x001FECD6`; their runtime effects remain open. The untranslated `in al, dx` at `0x001BD8CD` also needs a hardware-compatibility decision. The [2026-12-14 report](Tork_menu_and_heap_2026-12-14.md) covers the post-START transition. The [delay and render trace note](Tork_delay_wait_trace_2026-12-12.md), [bounded watchdog log](runtime_boot_2026-12-12_watchdog.stderr.log), and [APC trace note](Tork_async_archive_trace.md) contain the current evidence.
