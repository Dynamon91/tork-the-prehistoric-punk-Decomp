# Tork campaign route reference

This is a route-planning aid derived from the supplied `English.str` localization table. The game strings name 31 standard levels and 41 cinematics. The level labels below are grouped by their `TXT_k_POD_*` key prefixes and listed in string-table order; that order is not yet verified as the exact unlock or play order. The table is a checklist for a real playthrough, not proof of completion.

## Standard levels named in English.str

| Group | Level labels in the supplied string table | Count |
| --- | --- | ---: |
| Steppe Canyon | Dust Valley; Deadly River | 2 |
| Forest | Hanging Village; Giant's Forest; Chili Chief | 3 |
| Ice | Avalanches; Sea Monsters; King Mammoth | 3 |
| Volcano | Lava Encounter; Volcano's heart | 2 |
| PicoPtero | Ptero's Peak; Moon Lake | 2 |
| Castle | Ramparts; Orcs Yard | 2 |
| Cimetary | Cemetary; Guardian Orcs; Blasted Tower | 3 |
| InfMachine | Rainy Ruins; Bridge Hills | 2 |
| NecroBoss | Gargoyles; Gigantic Shadow; The Necromancer | 3 |
| Town | Pipes Galore; Glass Panes | 2 |
| DownTown | Industrial District; Dead End | 2 |
| Train | City Escape; Countryside | 2 |
| MachineryMaster | Factory Heart; The Dome | 2 |
| OrgusFly | Final Conflict | 1 |
| **Total** |  | **31** |

`Cimetary` and `Cemetary` preserve the spelling in the game's string keys and text. The localization also names bonus-level selection and “NEXT LEVEL” screens, so bonus stages may exist beyond this standard-level checklist.

## Named cinematics

The 41 cinematic labels, in string-table order, are: Opening; Meet Yok; Medieval; Modern Times; Machinery Master; Reaching Orgus; Final; Sacred Chili; Map; First Stone; Ptiru; Chili Chief; Tribeman Pursuit; Volcano Crater; Ice tube; Unfreezing Ptiru; Red Boran; Boran ground; Second stone; Rush to castle; Meet Orgus; Lantern; Explain Lantern; Lantern opens Door; Guardian Orcs; Tower Door; Guardian Orcs 2; Third Stone; Necro Boss; Necro Phase1; Necro Phase2; Necro Phase3; Necro End; Yek; End of Train; End of down town; Meet MMaster; MMaster Phase1; MMaster Phase 2; Orgus crashes; Orgus - Final Battle.

These names suggest story beats around the stones, Orgus, the Necromancer, and the Machinery Master. Their trigger points and skips have not been verified from gameplay.

## Playthrough evidence and checkpoints

- The existing Windows replay evidence reaches the thorn stair section after the canyon and cave route. It does not complete the first region or establish the subsequent level order.
- For continued testing, use the isolated save copy under `work/Tork_pipeline/port/build-mingw/capture-1216`; do not use or overwrite the user's original save directory.
- The runtime supports a timed controller sequence through `RECOMP_INPUT_SEQ` and a live continuation file through `RECOMP_INPUT_SEQ_FILE`. Those variables must be present when the game process starts. A route should be advanced from fresh screenshots at checkpoints so a missed jump does not silently invalidate later inputs.
- Record each completed level, checkpoint, life/health state, transition screen, and any resource/audio/render failure. Only mark a level complete after its transition or completion state is observed.

## Source

The labels are from `outputs/English.str.csv` (IDs 2800–2830 for the level labels and 600–641 for cinematics). The archive analysis and format findings are in [Tork asset notes](Tork_asset_notes.md); bounded runtime results are in [the compatibility report](Tork_compatibility_and_sound_2026-12-14.md).
