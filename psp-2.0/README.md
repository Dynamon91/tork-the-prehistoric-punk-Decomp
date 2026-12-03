# Tork: Prehistoric Punk — PSP 2.0, Phase 65

Second, source-driven Xbox-to-PSP recompilation attempt. Experimental development; not a complete game. Phase 37 is retained as the baseline. Original Xbox executable and BIG archives are not distributed.

## Current project progress — Phase 65

![Tork PSP 2.0 Phase 65 engineering progress](reports/phase65_progress.svg)

**Overall project progress: approximately 35%** (weighted engineering estimate, rounded from 34.75%). This measures completed reconstruction work; it does **not** mean 35% of the original campaign is playable. The verified complete original campaign remains **0%**.

| Workstream | Weight | Estimated completion |
|---|---:|---:|
| Source/resource research and tooling | 15% | 70% |
| Scene catalogue and diagnostic integration | 20% | 67.25% |
| Rendering, assets, animation and audio support | 15% | 48% |
| Player runtime, movement and collision | 20% | 15% |
| Gameplay systems (enemies, combat, forms, bosses) | 15% | 0% |
| Campaign, cinematics and complete streaming | 10% | 0% |
| PSP runtime, performance and device validation | 5% | 10% |

Weighted result: **34.75 / 100 → 35%**. This is a conservative planning estimate, not automated code coverage. The current calculation and caveats are in `reports/entity_discovery_phase65.txt`.

### Latest milestone — Phase 65: catalog-wide entity discovery

Added `tork_entity_find_by_rig_catalog()` to search entity placements across
every archive named by `TORK.bgl`. It opens one entity bank at a time, follows
model, rig, and animation-bank links across archive boundaries, and releases
temporary bank handles as it scans. The character gallery now uses this
catalog-wide lookup instead of searching only bank 0.

![Character lab preview mockup](reports/phase65_viewer_preview.png)

This is an illustrative UI mockup with placeholder geometry, not an emulator
screenshot. Retail assets and a PSP emulator capture are unavailable here. The
viewer still previews model variant 0 and uses at most 12 open archives while
resolving a selected character. Two layered-material choices remain diagnostic
overrides because the original shader binding rule has not been recovered.

The Phase 65 PSP build and regression chain have not run in this workspace: it
lacks a POSIX shell and MIPS compiler. Retail archive mapping and emulator
execution remain unverified. The complete original campaign remains **0%**
verified playable.

### Previous milestone — Phase 64: cross-bank character materials and textures

The gallery now follows the exact `TORK.bgl` bank-to-archive mapping to resolve
mesh, material, and texture references across BIG archives. See
`reports/cross_bank_character_materials_phase64.txt`.

### Previous milestone — Phase 63: entity-driven character mesh loading

Removed per-form mesh ID lists from the gallery. The viewer now finds entity
resources by rig, resolves the model table, and streams its first variant's
mesh slots into the existing skin-palette and material-group path. Duplicate
entities that share one model are accepted; conflicting model tables are
rejected as ambiguous. See `reports/entity_model_viewer_phase63.txt`.

### Previous milestone — Phase 61

The resource-backed scene preparation test now corrupts a mounted placement's
serialized reference count and verifies that the loader returns a hard parse
error without replacing the last committed runtime instances or scene set.
Phase 60 missing-bank, active-mask rejection and duplicate runtime-ID cases
remain covered. Run `sh tests/run_phase61.sh`. CI invokes this runner before
the diagnostic PSP build. See
`reports/malformed_placement_rollback_phase61.txt`.

### Independently tracked coverage
- **34/51 scene roots (67%)** integrated diagnostically — not equivalent to 67% playable levels.
- **98.17%** texture assignment across existing caches; shader fidelity is not verified.
- **97.82%** animation channel evaluation; 196/352 character clip references pass sampled poses.
- **2,738/2,738** audio resources covered by the format reader; original music event triggering is not verified.
- **0%** verified complete original campaign.

The milestone picture is a status infographic, not a captured gameplay screenshot. The PSP diagnostic EBOOT.PBP and ELF build in CI, but PPSSPP and physical PSP runtime validation are still pending.

## Phase 38: source-linked audio previews

35 distinct local long stereo PCM candidates in 23 numbered archives, mapped through original scene and auxiliary-root resource references. 24 of 35 diagnostic sections have candidates (TORK_33 appears twice); 36 slots overall. Candidate mapping is not an original soundtrack trigger map. For scenes without a local candidate the manual browser selection remains available. From a scene: L+Circle starts/stops selected audio; R+Circle cycles local candidates; L+R+Circle starts the manually selected resource when stopped. The original archive containing the selected resource must be present. Audio channel released on exit.

Tests in reports/: native_scene_audio.json (TORK_01, both local tracks, movement and Yeti switch, cleanup); native_fallback.json (TORK_03, manual fallback, next ignored, cleanup); host_prefix.txt (three exact checksums); choice_test.txt (35 sections, 36 candidate slots, 35 distinct tracks). Host audio disabled; actual audible playback and uninterrupted timing unverified. No original soundtrack triggering or full gameplay verification claimed.

## Phase 39: resilient diagnostic checkpoints

The scene viewer now stores its diagnostic session in two alternating files:
`checkpoint_<scene>_a.bin` and `checkpoint_<scene>_b.bin`. Each 48-byte TCK2 record contains
the selected scene index and source root, character form, player XYZ position,
camera/facing angles, a generation counter and CRC-32. The reader rejects
truncated, oversized, corrupt, unsupported-version, non-finite and out-of-range
records. It restores only a checkpoint whose scene index and source root match
the selected scene.

Each scene has its own A/B pair, so visiting another scene cannot evict its
checkpoint history. A new write targets the slot that does not contain the newest valid record,
then reads the new record back and verifies it. At startup the viewer selects
the newest valid matching slot; if the newest slot is damaged, it falls back
to the older valid slot and repairs the missing/damaged copy on the next save.
The viewer autosaves grounded movement every two seconds, saves on exit, and
avoids rewriting an unchanged position. This is diagnostic state only: it is
not the original Xbox save format or a claim that the original campaign save
system has been reconstructed.

Host tests: 10,000 round trips, 960,000 single-bit corruption rejections,
480,000 truncation rejections, newest-slot selection, damaged-newest fallback,
scene identity filtering, generation wrap, 5,000 alternating saves, and a
simulated interrupted-write fallback/repair cycle. Run with:

```sh
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic -Isrc src/checkpoint.c tests/checkpoint_test.c -o /tmp/tork-checkpoint-test
/tmp/tork-checkpoint-test
```

The deliberate newest-slot corruption test in PPSSPP and full PSP viewer
rebuild for this commit are still pending.

## Phase 40: capsule traversal and collision foundation

The diagnostic scene viewer now moves with a swept player-sized collision volume
instead of a single chest-height line. The capsule uses a provisional 0.18 m
radius and 1.05 m height. Wall triangles are checked at three vertical levels
and with center/normal-offset sweeps; walkable floor triangles are excluded from
side-wall blocking. Spatial block bounds are expanded by the capsule radius
before triangle tests.

Horizontal movement is subdivided into 0.05 m maximum component steps and
bounded to 0.80 m per simulation tick to reduce tunnelling. X/Y movement is
resolved separately so the player can slide along walls. Ground contact allows
a provisional 0.30 m step up/down; higher steps are rejected. Jumping, falling,
landing, terminal velocity, and fall recovery are now covered by deterministic
tests. The previous arbitrary 19 m spawn-radius clamp is removed so traversal
is not artificially limited to a small circle around the scene spawn.

These values and collision samples are diagnostic approximations, not recovered
Xbox controller constants or the original contact solver. The current callback
still does not resolve ceilings, moving bodies, combat contacts, or animation
state transitions.

Run both host suites with:

```sh
sh tests/run_phase40.sh
```

The report in reports/traversal_test.txt records host, sanitizer, and MIPS-II
object checks. GitHub Actions then completed the full diagnostic viewer build and
PBP packaging for commit 55de76eb9f8cc5c05809eaa859e12eca36e2fb9f, producing
EBOOT.PBP (185,004 bytes) and TORK_DIAG.elf (184,696 bytes). The PBP header and
MIPS-II O32 ELF metadata were inspected. Its load segment reserves 20.28 MiB,
so memory profiling remains a priority. The symbol-size audit is in
reports/memory_audit_phase40.txt: the six fixed 512x512 RGBA texture slots and
GE vertex staging array account for roughly 10.12 MiB together. Phase 41 will
prioritize texture-sized allocation and vertex streaming without reducing source
texture resolution. PPSSPP runtime and physical PSP testing are still pending;
see reports/build_phase40.txt and the [successful build run](https://github.com/Dynamon91/tork-the-prehistoric-punk-Decomp/actions/runs/46432336656).

## Phase 41: compact projected-scene cache

The scene renderer now stores only projected XYZ for each cached source vertex.
UV coordinates remain in the original source-derived scene vertex array and are
attached when each triangle is submitted. This removes redundant UV copies
without changing texture resolution, UV values, triangle ordering, clipping,
or the camera projection.

The previous cache used Project (five floats, 20 bytes) for 60,000 vertices:
1,200,000 bytes (1.14 MiB). The compact cache uses three floats (12 bytes):
720,000 bytes (0.69 MiB), saving 480,000 bytes (0.46 MiB) of static PSP memory.
A compile-time size assertion prevents accidental ABI padding from invalidating
the estimate. The host test checks the compact record layout; CI also performs
the complete MIPS-II PSP viewer link and PBP packaging. The Phase 41 build
measured .bss at 19.68 MiB and the load segment at 19.82 MiB, down from
20.13 MiB and 20.28 MiB respectively in Phase 40. The load-segment reduction
is 479,936 bytes (0.46 MiB). The exact symbol size is checked automatically in
CI. See the [successful Phase 41 build](https://github.com/Dynamon91/tork-the-prehistoric-punk-Decomp/actions/runs/46437524289).

This is a static-memory optimization only. It does not claim a frame-rate gain
until PPSSPP profiling is completed.

## Phase 42: spatially coherent collision cache

The diagnostic scene loader now reorders the validated source-derived collision
triangles in-place by a 30-bit Morton key computed from each triangle centroid.
The existing eight-triangle collision-bound blocks are then rebuilt over this
spatial order. Floor and capsule queries can reject tighter blocks before
testing individual triangles; camera-cut queries use the same reordered array
and matching bounds.

The ordering uses an in-place heapsort. It adds no persistent index array,
temporary collision copy, or new static collision buffer. Triangle vertex data
is copied byte-for-byte as complete records: no triangle is dropped, split,
retriangulated, or geometrically modified. The exporter and TSC1 cache format
remain unchanged. Sorting is applied only after the viewer has checked cache
sizes, indices, and finite coordinates.

The host regression fixture scrambles 256 small triangles on a 16×16 grid.
The summed XY area of eight-triangle block bounds falls from 620,848 to 10,248
square units (1.65% of the unsorted value, a 98.35% reduction). The test also
checks that every original triangle survives exactly once, degenerate spatial
axes are accepted, zero-length input is safe, and NaN input is rejected without
mutating the input. Strict C99 warnings, AddressSanitizer and
UndefinedBehaviorSanitizer checks pass. A standalone MIPS-II object compile
also passes.

This is a synthetic spatial-locality result, not a measured reduction for the
original game caches and not a frame-rate claim. Actual col_considered and
col_total measurements still require original TSC1 caches and PPSSPP runtime
testing. The GitHub Actions build remains responsible for the complete MIPS-II
viewer link and EBOOT.PBP packaging.

## Phase 43: capsule ceiling response

The diagnostic player capsule now checks upward head motion against source-derived
collision triangles. The ceiling query uses the existing spatial block bounds,
then tests the triangle's projected footprint against the capsule radius and
checks whether the head crosses the triangle plane. A blocked upward sweep
cancels vertical velocity at the previous feet position; gravity resumes on
the next tick. This prevents the diagnostic player from jumping through
horizontal ceilings and overhanging platforms in the supported collision model.

Host tests cover ceiling contact, radius edge rejection, downward motion,
floor rejection, and the complete jump-hit-fall-land sequence. Existing wall,
step, fall-recovery, and traversal tests remain enabled. The implementation is
still a conservative diagnostic approximation: player dimensions, jump speed,
gravity and fixed-step rate are provisional, and the original Xbox contact
solver/controller has not been recovered. See
`reports/traversal_ceiling_phase43.txt`.

## Phase 44: transactional recovered motion-frame adapter

A new host-tested adapter composes the recovered velocity and position stages
against private candidate copies of the motion core, optional auxiliary state
and world matrix. Both stages must succeed before any of those values are
committed. The caller explicitly chooses velocity-then-position or
position-then-velocity; the original Xbox frame-scheduler order is still
unresolved, so neither order is presented as recovered fact.

The adapter accepts caller-supplied linear context, timestep, position velocity,
optional linked-object snapshot and optional contact handler. An unresolved
contact or unsupported lifecycle returns without committing. Contact handlers
may edit candidate arguments only and must not publish external side effects,
because the later stage can still reject the frame. Host tests cover both
explicit orders, successful position commit, unresolved contact, callback
rejection, unsupported lifecycle rollback, invalid order and non-finite time.
Run `sh tests/run_phase44.sh`; CI repeats this suite before PSP packaging.

This is an integration seam, not the original player controller. It does not
infer scheduler order, invent physics constants, resolve geometric contacts,
or wire the viewer's provisional movement into the recovered runtime.
See `reports/motion_frame_phase44.txt`.

## Phase 45: recovered directional contact path in the frame adapter

The transactional frame adapter now has a second, source-specific entry point:
`tork_motion_frame_original_velocity_candidate`. Unlike the generic callback
entry point, it invokes the recovered `f9270` directional velocity correction
through `tork_velocity_stage_original`. This joins the recovered velocity
correction to the existing recovered position stage without requiring a
caller-supplied contact callback.

Both stage orders remain explicit caller choices. The original Xbox frame
scheduler order is still unresolved, and the directional correction is not a
geometric collision solver: it operates on the prepared contact normal and
does not generate scene contacts, resolve moving bodies, or replace the
diagnostic capsule controller.

New regression cases compare the integrated velocity result with the isolated
recovered velocity stage in both explicit orders. A further case verifies
byte-for-byte rollback when the recovered velocity correction succeeds but
the subsequent position lifecycle rejects the candidate. The existing generic
callback path and all prior Phase 40–44 suites remain in the test chain.

Run:

```sh
sh tests/run_phase45.sh
```

This is a verified source-integration improvement, not a playable-campaign
milestone. The overall weighted estimate therefore remains 34%; the complete
original campaign remains 0% verified playable.
 

## Phase 46: scene-entity motion and collision-bound transaction

Added a host-side TorkMotionRuntime bridge that advances a direct-placement
scene entity using the recovered directional velocity stage and recovered
position stage. The candidate frame operates on private copies of the motion
core and entity transform. When a scene collider is supplied, its original
collision-tree resource is re-read and its world-space broadphase bounds are
rebuilt from the candidate transform. The runtime and collider are committed
together only after both the motion stages and collision-tree validation pass.

The bridge deliberately accepts only the direct-placement entity path
(entity_flags & 1, with entity_flags & 0x80 clear). Linked entities still
require their original linked-transform callback, and auxiliary allocation,
release, and remaining position-stage callbacks are not fabricated. The caller
still selects the frame order because the original Xbox scheduler order has
not been established.

Host regression tests use a minimal valid BIG/collision-tree fixture and verify
that the entity transform and collider bounds move together, a missing
collision resource rolls both back byte-for-byte, linked entities are rejected
without writes, auxiliary presence must match the source flag, and missing
collision context is rejected transactionally. Run tests/run_phase46.sh.

This is a real scene-entity integration layer, but it is not yet wired into the
PSP diagnostic viewer and is not the original player controller. The viewer
continues to use its provisional capsule traversal. The weighted project
estimate remains 34% (34.15/100); complete original campaign playability
remains 0% verified. See reports/motion_runtime_phase46.txt.

## Phase 48: linked graph scene-runtime bridge

Added a linked-runtime node exporter that projects the current linked position,
anchor and motion velocity into the caller-owned graph snapshot. The new
`tork_motion_runtime_step_linked` entry point validates that the graph's owner
node exactly matches the runtime state before advancing a candidate frame.

For the supported graph path, the runtime composes the recovered directional
velocity stage with the position prefix and linked displacement correction.
When a collider is supplied, a new resolved-transform reindex path reloads the
original collision tree and rebuilds broadphase bounds from the candidate
matrix. Runtime state and collider state commit together only after both
operations succeed.

Tests cover linked graph displacement, matching collider update, stale graph
snapshot rejection, missing link descriptor rejection, unbound entity rejection
and rollback on collision-resource failure. Run:

```sh
sh tests/run_phase48.sh
```

This is a graph-snapshot integration seam, not the original Xbox linked-transform
writer or auxiliary allocation/release lifecycle. The viewer/player controller
does not yet use this runtime. Scheduler order, geometric contact generation,
PPSSPP execution and physical PSP testing remain unresolved. The weighted
estimate remains 34% (34.15/100); complete original campaign playability
remains 0% verified. See `reports/linked_runtime_phase48.txt`.

## Phase 49: bounded entity-link storage growth

The entity child/link vector now separates its logical capacity from the size of
the caller-owned backing store. A new bounded initializer can start with a
smaller logical capacity and grow in the previously recovered increments:
8 entries for the standard variant (maximum 255), or 32 entries for the
extended variant (maximum 511). The existing initializer remains available
and keeps its fixed-capacity behaviour.

Growth never reallocates memory or guesses the Xbox heap callback. The vector
can grow only while the preallocated backing store has enough slots; an
insufficient reserve returns without changing count or capacity. Add/remove
operations also reject malformed vector invariants before touching storage.

Host tests fill both variants to their exact limits, check every capacity
boundary, exercise undersized backing, preserve the legacy initializer, and
verify the existing reverse-search/swap-tail removal rule. Run:

```sh
sh tests/run_phase49.sh
```

This is a reusable entity-link storage layer, not a reconstruction of Xbox
entity activation or child dispatch. It is not yet wired into the PSP viewer.
No new campaign gameplay is claimed, so the weighted estimate remains
34% (34.15/100) and complete original campaign playability remains 0% verified.
GitHub Actions [run 46508410956](https://github.com/Dynamon91/tork-the-prehistoric-punk-Decomp/actions/runs/46508410956) passed the source checksum check, all Phase 40–49 host regressions, the MIPS-II diagnostic build, the projected-cache allocation check and artifact upload. The diagnostic package is available as [EBOOT.PBP and TORK_DIAG.elf](https://github.com/Dynamon91/tork-the-prehistoric-punk-Decomp/actions/runs/46508410956/artifacts/15421153485). PPSSPP execution is still pending. See `reports/entity_links_phase49.txt`.

## Phase 50: attachment-key graph integration

The post-load scene attachment parser now has a bridge into the bounded entity
link-vector storage. A type-4 attachment entry's serialized key list is
resolved with the recovered preceding-entry lookup rule and materialized as
attachment-table indices. These values are deliberately not treated as live
entity IDs or scene-list slots.

The builder preflights all keys and the required 8-entry or 32-entry backing
reserve before writing. Missing/forward keys and undersized storage are
rejected without changing the caller's vector or storage. A scene-post bridge
consumes the parsed attachment view and an explicitly selected owner entry;
the vector variant is also explicit rather than guessed from placement data.

The new host tests cover valid and duplicate links, empty lists, non-type-4
entries, missing keys, insufficient storage and scenes without attachments.
Run:

```sh
sh tests/run_phase50.sh
```

This is static attachment-graph materialization only. Original callbacks,
child activation, transform binding and viewer integration remain outstanding.
The weighted estimate stays at 34% (34.15/100); verified complete campaign
playability remains 0%. GitHub Actions [run 46512368901](https://github.com/Dynamon91/tork-the-prehistoric-punk-Decomp/actions/runs/46512368901) passed the Phase 40–50 host regressions, MIPS-II diagnostic build and projected-cache allocation guard. The [diagnostic EBOOT.PBP and TORK_DIAG.elf](https://github.com/Dynamon91/tork-the-prehistoric-punk-Decomp/actions/runs/46512368901/artifacts/15422353468) are available; PPSSPP execution is still pending. See `reports/attachment_links_phase50.txt`.


## Phase 51: attachment resource-to-instance graph

The attachment table is now materialized as a stable node graph. Each node
retains its attachment-entry index, key, kind and serialized resource ID;
type-4 edges are stored as flattened references to preceding attachment
entries. Duplicate resource IDs are not collapsed, so two attachment records
that reference the same source resource remain two distinct instance slots.

A second, transactional binding step accepts the live entity IDs produced by
the runtime instantiator, indexed by attachment-entry index. It converts graph
edges into live entity IDs only after every linked target has a valid instance.
Entries without a resource reference must remain unbound; resource-backed
entries may remain unbound when they are not live entities. The caller decides
whether repeated resource references produce separate instances or an explicit
shared instance by supplying the corresponding IDs.

This closes the data-model gap between attachment-table indices and runtime
entity IDs without inventing the original Xbox spawn callback, heap allocator,
or activation order. It does not yet spawn entities, execute child activation,
bind transforms, or update the PSP viewer. The original source-level mapping
policy and callback side effects still require recovery and runtime data.

Run:

```sh
sh tests/run_phase51.sh
```

The tests cover resource-reference retention, duplicate-resource entries,
prior-entry edge resolution, live-ID edge projection, missing target rollback,
invalid mappings, and insufficient storage. Overall weighted progress remains
**34% (34.15/100)** and verified complete campaign playability remains **0%**.
PPSSPP execution and physical PSP testing remain pending. See
`reports/attachment_graph_phase51.txt`.


## Phase 52: linked auxiliary-state allocation and release

A bounded PSP-side pool now owns the recovered 0x184-byte linked-motion
auxiliary-state records. Each slot has an owner ID and generation counter;
stale handles cannot release or resolve a slot after it has been reused.
Allocation clears the PSP-owned block before applying the source-derived
auxiliary defaults. Storage is supplied by the caller, so the pool performs no
heap allocation and has an explicit capacity.

The linked runtime can now be initialized from the existing source-derived
startup plan. If that plan requires auxiliary state, initialization acquires a
pool slot and binds it to the runtime. Linked flag transitions use the
source-derived normalization and allocate/release decision to acquire or
release the corresponding slot. Runtime frame evaluation uses a working copy
of externally owned auxiliary state and writes it back only after the frame
and optional collider update both succeed.

This is a PSP-side storage policy, not a reconstruction of the original Xbox
heap allocator or callback. The original allocator's zeroing guarantees,
callback side effects, deferred post-allocation flag effects, recursive flag
dispatch, and linked transform/matrix writer remain unresolved. The
`post_allocation_pending` result is deliberately preserved for the caller;
the implementation does not invent the missing callback behaviour.

Run `sh tests/run_phase52.sh`. Phase 40–51 regressions run first; Phase 52
adds pool ownership/generation, zeroed initialization, startup allocation,
pool-exhaustion rollback, flag allocate/release, stale-handle rejection, and
external-aux frame commit/rollback tests. Overall weighted progress remains
**34% (34.15/100)** and verified complete campaign playability remains **0%**.

## Phase 53: attachment graph to linked-motion snapshot integration

The Phase 51 live attachment graph and Phase 52 linked-motion runtime can now
be joined without treating attachment-table indices or serialized resource IDs
as runtime entities. `tork_motion_linked_input_from_graph` validates the
live-ID graph, resolves each edge target to its snapshot node index, exports
the supplied live runtimes into a caller-owned `TorkMotionNode` array, and
builds the matching `TorkMotionLink` array.

The node flags, per-node link indices and per-edge flags remain explicit
caller inputs. An attachment edge is not automatically assumed to be a motion
link. The builder requires a live runtime snapshot for the owner and for every
target traversed by an enabled edge; unresolved state returns 0, malformed
identity or index mappings return -1, and the output views are not committed
on those failure paths. Shared runtime IDs are valid in the Phase 51 graph,
but this projection returns unresolved because ID-only edges cannot distinguish
which duplicate attachment entry was intended. When the owner's recovered
core flags request the 0x400 link path, the matching mapped edge index is
carried into the frame input.

This is a runtime data bridge, not the original Xbox recursive transform
writer, matrix-binding callback or flag-dispatch routine. It does not execute
callbacks, infer missing edge semantics, or add campaign gameplay. The
caller must keep graph/runtime inputs stable during the snapshot call.

Run `sh tests/run_phase54.sh`. Phase 40–53 regressions run first; Phase 53
adds live-ID validation, entity-ID-to-node-index projection, runtime snapshot
export, active-edge target requirements, shared-ID ambiguity, displacement-chain
projection and transactional rejection tests. Overall weighted progress remains
**34% (34.15/100)**; verified complete original campaign playability remains
**0%**.

## Phase 54: scene-entity instance runtime

Phase 54 adds the missing instantiation bridge between parsed scene entities and
the live attachment/motion runtime. The caller first obtains accepted
`TorkSceneEntityExtended` records from the existing
`tork_scene_entity_extended()` loader. The new `scene_runtime` layer validates
each record against its attachment resource reference, copies its source-derived
placement/state, and assigns a caller-provided PSP runtime identity distinct
from the serialized resource ID. Repeated references to one resource can
therefore represent separate runtime instances without aliasing their owners.

The prepared instance table is bound into the Phase 51 live attachment graph.
Linked entities receive a Phase 52 source-derived startup plan. Activation
stages a copy of the bounded auxiliary pool and candidate runtime table, then
commits both together only after every linked instance initializes. A pool
shortage leaves the original pool and instance table unchanged. Entities that
do not require auxiliary storage can initialize without a pool.

The new `tork_scene_runtime_motion_table()` exports the activated linked
runtimes in attachment-entry order for the Phase 53 snapshot builder. The
linked transform is intentionally **not** guessed. Startup leaves
`linked_ready` false; a caller must supply a resolved position and anchor via
the explicit binding seam. This is not the original Xbox matrix writer,
recursive flag dispatcher, deferred callback path, or a full scene loader.
The current PSP scene viewer does not yet call this instance layer; its source
file is compiled for the MIPS-II diagnostic build, while the host tests exercise
the instance/graph/pool integration using deterministic fixtures.

Run `sh tests/run_phase55.sh`. Phase 40–54 regressions run first; Phase 55
adds tests for distinct runtime IDs over shared resources, attachment-edge
binding, source-derived linked startup, bounded-pool activation, pool-shortage
rollback, explicit transform binding, Phase 53 snapshot hand-off, and the
no-auxiliary-storage path.
Overall weighted engineering progress remains **34% (34.15/100)**; verified
complete original campaign playability remains **0%**.

## Phase 56: original BGL catalog and bounded BIG archive mounting

The PSP viewer now has a source-archive probe, separate from the existing TSC1
diagnostic terrain path. It reads the original `TORK.bgl` index, resolves the
selected scene root and its first scene-list reference, parses the original
scene-list resource, and checks the typed `0x1c2f` placement resources. Archive
stems and bank IDs come from BGL itself; no sequential archive naming is
assumed. The mount manager is bounded to twelve open BIG files and rolls back
failed multi-bank mounts.

To use the probe, copy the matching original `TORK.bgl` and `TORK_*.big`
archives into `ms0:/PSP/GAME/TORK_VIEW/`, then open the scene selector and
press Square. The report is written to `source_scene_probe.txt`.

Host tests use synthetic BGL/BIG fixtures. The retail BGL and original BIG
archives are not present in this repository, so real-archive execution remains
unverified. This probe does not yet render source geometry, build all
post-load attachment graphs, activate every runtime instance, or reconstruct
the original matrix writer/callbacks. The verified complete campaign remains
0%; the weighted engineering estimate remains 34.15/100 (34%). The Phase 56
progress graphic is a status infographic, not a gameplay screenshot.

## Phase 55: resource-backed placement instantiation

Phase 55 removes the requirement that callers manually supply every parsed
entity record. The new `tork_entity_resource_extended()` resolves a resource
ID through the bounded BIG resource set, verifies that it is an entity
placement resource (`0x1c2f`), and runs the existing placement, prefix-state,
physics-config and extended serialized-state readers. Missing or non-entity
resources are not misclassified as live entities; malformed payloads are
rejected.

`tork_scene_runtime_prepare_resources()` now walks the attachment graph in
entry order, resolves each entity resource, keeps a separate parsed record for
each placement entry, assigns the caller's unique PSP instance token, and
hands the result to the Phase 54 runtime builder. This means two attachment
entries that point to the same serialized entity resource can still become two
distinct runtime instances. The resulting runtime pointer table is passed into
the Phase 53 graph snapshot builder in the Phase 55 end-to-end test.

The test constructs a small in-memory BIG bank with a valid source-format
placement record and exercises the real BIG reader, resource-set resolver,
entity parser, attachment graph, instance builder, linked startup, explicit
transform binding and motion snapshot path. It is a deterministic format
fixture, not an extracted original game level.

The viewer build now compiles the resource-set, scene/entity parsing, linked
motion and scene-runtime modules for MIPS-II. Its freestanding damping path
uses a range-reduced float expf helper; host regressions retain the original
long-double expl expression. The current diagnostic viewer
still does not open the complete original archive set or invoke this loader
during campaign rendering. Original archive availability, matrix-writer
recovery and full campaign activation remain separate tasks.

Run `sh tests/run_phase55.sh`. Phase 40–54 regressions run first; Phase 55
adds the resource-backed BIG fixture and the end-to-end placement-to-live-motion
snapshot test. Weighted engineering progress remains **34% (34.15/100)**;
verified complete original campaign playability remains **0%**.

## Build and install

Run `sh tests/run_phase55.sh` for host regression tests, then `sh viewer/build.sh` with Clang, LLD and Python 3. Freestanding MIPS executable with SDK-derived import IDs. The native test build is viewer/EBOOT.PBP. Extract prior phases for scene cache generation and install instructions. For testing with the user's own original files, copy EBOOT.PBP, locally generated scene caches and relevant original BIG archives to PSP/GAME/TORK_VIEW/. Square opens scene selector, Triangle enters scene; D-pad moves, Square jumps, Cross switches forms, L/R orbit, Start saves and returns. These are diagnostic controls, not original gameplay.

## Verification status and remaining work

All 44 original archives are catalogued; 35 bounded environment sections exist across 34 numbered archives; 34/51 scene roots are integrated diagnostically. Texture assignment is 98.17% across existing caches (shader fidelity not verified). Animation channel evaluation is 97.82%; 196/352 character clip references pass sampled poses. Audio format coverage is 2,738/2,738 resources, but original soundtrack event triggering remains unverified. The complete original campaign is not yet verified (0%). The original player controller/contact solver, transformations, enemies, combat, bosses, cinematics, original-format save integration, full level streaming and physical PSP validation remain unfinished. Target 30 FPS has not been achieved or verified across the game.

See the [Phase 53 progress assessment](reports/project_progress_phase53.txt), the [Phase 53 milestone picture](reports/phase53_progress.svg), and the [Phase 53 technical report](reports/linked_graph_runtime_phase53.txt). Earlier Phase 52 details remain in [its technical report](reports/linked_aux_lifecycle_phase52.txt).
