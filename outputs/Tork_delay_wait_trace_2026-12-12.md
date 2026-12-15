# Tork delay and render trace — 2026-12-12

## Delay origin

A temporary, rate-limited log in the lifted `sub_0012EA70` captured the arguments passed to XDK `KeDelayExecutionThread` during a 12-second bounded startup. The trace repeatedly reported `ms=0x0000000E`, `alertable=0`, and caller return `0x00071543`; the converted NT interval was `-140000` 100-ns units, or 14 ms. The caller is `sub_00071530`, which reads the delay from `[0x00241240 + 0x54]`, then performs its update work and calls `sub_00071B80`.

The setup in `sub_00071590` writes `14` to that field and registers `sub_00071530` as a callback through `sub_0012C5D9` (callback record at `0x000716E5`). This is a timed periodic task, not a long/infinite wait. The earlier 94% sampler result therefore describes time spent in this 14-ms delay. It is not evidence that the game is deadlocked or CPU-bound.

The same probe added a temporary marker to the capacity-wait branch in `sub_00043310`. It never fired, so this run did not reach that helper's 100-record queue-full loop. All temporary generated-C diagnostics were removed and the executable was rebuilt afterward.

## Render path

The first interpretation of this trace was wrong: `first_call()` prints the `[HLE] ... replaced by name` line when an HLE function is actually entered. In the [20-second trace log](runtime_boot_2026-12-12_d3dtrace.stderr.log), the guest did call `D3DDevice_SetStreamSource_4`, `DrawIndexedVertices`, `DrawVerticesUP`, and `Swap`. However, that build did not route Tork's `Direct3D_CreateDevice_4` entry to its host setup handler, so it never created the host shadow device. Those guest calls therefore did not establish host draws or presentation. Its trace range also started at swap 1, missing the pre-increment trace window for swap 0.

I added a Tork ABI alias for `Direct3D_CreateDevice_4` at `0x001C95F0`: behavior flags arrive in `EAX`, presentation parameters are the single stack argument, the returned-device pointer is in `ECX`, and the body returns with `ret 4`. The generated thunk retains and calls the original guest body before the HLE creates the shadow device. In the [new 60-second run](runtime_boot_2026-12-12_createdevice_60s.stderr.log), the HLE logged the real call, created the 640×480 host device and shadow renderer, set the guest back buffer, cleared it, and created vertex shaders. The trace covered swaps `0-3`, but no guest draw, stream-source bind, or swap occurred before watchdog status 3; no BMP was written.

The newer run proves host device creation, not a rendered frame. It does not yet explain why startup after graphics initialization produces no later draw call. Audio remains inactive: the bounded run reports four silent buffers and no streams.

## Watchdog callback stack

The 60-second watchdog snapshot includes return addresses `0x000D79AA`, `0x000D79B1`, and `0x0012C311`. They place the guest inside the callback path for `sub_000D7810`, reached through the generic dispatcher `sub_0012C309`. Startup code `sub_00118E30`, called by `sub_000D8F50`, registers `sub_000D7810` under ID `0x25C9`. That handler unpacks its input and queues nested selector requests through `sub_000112C0`; the captured stack is in its `sub_00011170` path, which calls the shared wait helper `sub_0012E965`.

This gives a concrete post-CreateDevice path to follow: identify what invokes the `0x25C9` callback and whether its nested requests complete before the first draw. `0x25C9` is absent from the raw archive directory IDs scanned so far, so its request source is unresolved. The stack alone does not prove a deadlock; earlier wait samples returned signalled statuses.

## Next investigation

Trace what invokes the `0x25C9` handler after `Direct3D_CreateDevice`, follow its nested selector requests to completion, and identify which state change should bind a stream and issue the first draw/swap. Continue checking unresolved indirect calls and XDK initialization paths; do not treat the 14-ms periodic delay as the blocker.
