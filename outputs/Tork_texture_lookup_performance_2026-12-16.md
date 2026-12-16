# Texture lookup performance work — 2026-12-16

## Runtime evidence

The latest available `Tork_latest.log` records a 2,260-second session with 452 FPS samples and a 35.0 FPS cumulative mean. It logged 22,237,472 texture binds, 268 cache entries, 263 uploads, one re-upload, and one bare rendered-surface entry. The run did not record a crash marker, unresolved game call, failed or skipped D3D draw, or audio gap; it ended through the game's normal exit callback when the window was closed. One interval around 1,770 seconds fell from roughly 20 FPS to 2.8 FPS for about 20 seconds, then recovered.

The earlier `outputs/tork_1214_sound3.sample.tsv` profile places about half of sampled main-thread CPU time in the D3D8 texture-binding path. With hundreds of cached textures and only one bare rendered surface, scanning the whole texture table to find that surface on each bind was unnecessary work. `shadow_set_texture` also scanned the table a second time to rediscover the cache entry returned by `host_texture`.

## Change

In `work/DirectXbox-Recomp/src/hle/hle_d3d8_texture.c`:

- Bare render surfaces are now kept in an index ordered by their cache slot. Matching and drawn-surface updates scan this small index, while an overflow fallback retains the old full-table behavior.
- `host_texture` now returns the exact cache-entry pointer along with the host texture. `shadow_set_texture` uses it directly for binding bookkeeping, framebuffer detection, and eviction protection instead of rescanning the cache.
- Framebuffer textures also return their corresponding cache-entry pointer, preserving the existing special-case behavior.

The slot ordering preserves the old first-match behavior when duplicate rendered surfaces describe the same pixels. Cache entries are removed from the index when released.

## Verification and limits

`Build-Tork.ps1 -SkipChecks -Jobs 4` completed successfully and linked `work/Tork_pipeline/port/build-mingw/tork_recomp.exe` (18,806,272 bytes). The automated checks were skipped, and the game was not launched. No post-change FPS measurement is available yet, so the expected performance gain is not quantified. The temporary severe FPS drop in the prior run and full-campaign/audio compatibility still need an in-game replay under the user's control.
