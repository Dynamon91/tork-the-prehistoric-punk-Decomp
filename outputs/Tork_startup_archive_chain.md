# Tork startup archive request trace — 2026-12-13

## Runtime callback and nested selector

The callback installed by `sub_00118E30` under callback ID `0x25C9` is
`sub_000D7810`. Runtime instrumentation identifies its outer token as
`0x13000000` (archive kind 38, row index 0). After the first
`sub_00011170` wait at `0x000D797F`, the callback records phase 4. It then
submits selector `0x13000001` through `sub_000112C0` at `0x000D79AA`, with
output slot `0x002414BC`, and calls `sub_00011170` again at `0x000D79B1`.
Phase 5 is recorded only after this second call returns.

This distinguishes the callback token from the nested selector. The successful
240-second capture records `phase=5 token=13000000` with `c=13000001`; the
60-second early-input run reaches phase 3 with the same nested selector but
does not record phase 5. Thus the successful trace shows the outer callback
resuming after its wait for selector `0x13000001`, while the failing trace
stops before that callback return. It does not by itself prove the decoded
resource pointer is valid.

## Static archive chain

The supplied archives resolve the nested request as follows:

```text
0x13000001 -> TORK_00_B.big row 1, type 0x5DF2
  -> 0x13000005 -> TORK_00_B.big row 5, type 0x1DEC
       -> five 0x1C2F child records
  -> 0x13000006 -> TORK_00_B.big row 6, type 0x5DE3
       -> 0x00000208 -> TORK_00_C.big row 520, type 0x19D4
            -> 0x000005C0 -> TORK_00_C.big row 1472, type 0x3434
```

The `0x5DF2` body declares five selectors and queues the `0x1DEC` and `0x5DE3`
children. The `0x5DE3` row declares nine selector slots; its first is `0x208`
and the remaining eight are sentinels. The referenced `0x19D4` body has one
child selector, `0x5C0`, which resolves to the stated `0x3434` row. The
`0x1DEC` row's five selector/type pairs are listed in
[`Tork_5df2_selector_targets.csv`](Tork_5df2_selector_targets.csv) and the raw
archive manifest.

## 5DE3 frame check

The focused scanner at
[`inspect_5de3_runtime_cursor.py`](../work/Tork_pipeline/inspect_5de3_runtime_cursor.py)
checks every `0x5DE3` row against the lifted decoder's selector and tail
cursors. All 51 rows fit: 33 have loop count 0, 18 have loop count 1, every
declared selector word and tail read stays within the frame, and each frame
matches its stored span to the next resource start. For the startup row
`TORK_00_B.big` row 6, the tail cursor is at row offset `0x2C`, the loop count
is at `0x4E`, and its value is 0; its 9 selector words and 67 tail bytes fit
exactly. The byte at `0x4F` is not the loop count. The earlier apparent `0xFF`
anomaly came from reading one byte too late.

Full row results are in [`Tork_5de3_runtime_cursor.csv`](Tork_5de3_runtime_cursor.csv).
The logs also show a file-not-found while checking `Z:\TORK_00_S.big` in the
writable cache partition, but a `\Device\CdRom0\TORK_00_S.big` open succeeds;
the 2,027-byte archive exists in both game-data directories. That cache miss
does not indicate a missing source archive.

## Runtime selector trace — capture 2026-12-13

I added opt-in phase 8–11 records at selector dispatch, decoder return, cache
state check, and completion output. The new records are filtered to this
startup selector set and activate with `TORK_CALLBACK_TRACE=1`. The patch is reproducible with [`trace_tork_callback.py`](../work/Tork_pipeline/trace_tork_callback.py). The Windows build linked successfully. Two bounded 45-second runs against
the extracted game data both reached phase 5 for outer token `0x13000000` and
returned non-null pointers for every selector shown below. The watchdog ended
both captures at 45 seconds; these runs confirm a repeatable pass through this
archive chain, not a complete or playable boot. The pointer values in the
table are guest addresses from the first run and can move between runs.

| Selector | Archive row and type | Decoder return pointer |
| --- | --- | --- |
| `0x13000001` | `TORK_00_B.big` row 1, `0x5DF2` | `0x091757B8` |
| `0x13000005` | `TORK_00_B.big` row 5, `0x1DEC` | `0x09175938` |
| `0x13000006` | `TORK_00_B.big` row 6, `0x5DE3` | `0x09175E58` |
| `0x13000021` | `TORK_00_B.big` row 33, `0x1C2F` | `0x09147A48` |
| `0x13000022` | `TORK_00_B.big` row 34, `0x1C2F` | `0x09147D08` |
| `0x13000023` | `TORK_00_B.big` row 35, `0x1C2F` | `0x091762D0` |
| `0x13000024` | `TORK_00_B.big` row 36, `0x1C2F` | `0x09176878` |
| `0x13000025` | `TORK_00_B.big` row 37, `0x1C2F` | `0x091767B8` |
| `0x00000208` | `TORK_00_C.big` row 520, `0x19D4` | `0x09176F50` |
| `0x000005C0` | `TORK_00_C.big` row 1472, `0x3434` | `0x09176110` |

For selectors `0x13000021`–`0x13000024`, `sub_0005EDD0` observed directory
state 2 and its completion path wrote the non-null decoder pointer to the
recorded output slot. The trace then showed phase 5 for outer token
`0x13000000` with nested selector `0x13000001` in the callback fields. Raw
records are in the [first trace excerpt](runtime_boot_2026-12-13_selectortrace_excerpt.log),
[first full log](runtime_boot_2026-12-13_selectortrace.stderr.log),
[repeat trace excerpt](runtime_boot_2026-12-13_selectortrace_retry_excerpt.log), and
[repeat full log](runtime_boot_2026-12-13_selectortrace_retry.stderr.log).

This path can complete with valid, non-null decoder results, so malformed
`0x5DE3` rows and a universally failing `0x13000001` decode do not explain the
intermittent startup. Next, run the same instrumentation on a stalled boot and
compare which selector dispatch, row state, result pointer, or completion count
stops advancing. The title/menu transition remains a separate unresolved step.

## Current-thread priority bridge follow-up — capture 2026-12-13

A 90-second selector-traced run exposed a kernel bridge bug after the archive
callback: Tork's `sub_00058670` asks `ObReferenceObjectByHandle` for
`NtCurrentThread` (`0xFFFFFFFE`), then sets that thread's priority. The bridge
returned its guest dispatcher-header address to `KeSetBasePriorityThread`,
whose host implementation passed that guest pointer to Win32 as a thread
`HANDLE`. The earlier run then exited with `0xC0000008` at guest return address
`0x0005869F`; see the [crash log](runtime_boot_2026-12-13_selectortrace_90s.stderr.log)
and [process exit code](runtime_boot_2026-12-13_selectortrace_90s.exit.txt).

The bridge now maps guest thread objects back to host thread handles, including
`GetCurrentThread()` for the pseudo-handle, before setting priority. The rebuilt
90-second run recorded no exceptions, completed the same selector chain and
outer callback phase 5, and continued to 1,909 shadow swaps before the
90-second watchdog ended it (exit 3). The last recorded clear color remained
black; this run does not show menu entry or gameplay. See the [focused trace
excerpt](runtime_boot_2026-12-13_priorityfix_90s_excerpt.log), [full log](runtime_boot_2026-12-13_priorityfix_90s.stderr.log), and [exit code](runtime_boot_2026-12-13_priorityfix_90s.exit.txt).

## Follow-up on 2026-12-14

The last clear color alone cannot establish what appeared after the draws. Subsequent captures with the fixed heap reservation show [Continue](tork_1214_menu_009.bmp) and [the first controllable area](tork_1214_level_049.bmp). See [the runtime and heap report](Tork_menu_and_heap_2026-12-14.md) for addresses and the new capture logs.
