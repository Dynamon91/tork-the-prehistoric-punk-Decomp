#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
TMP=${TMPDIR:-/tmp}
sh "$ROOT/tests/run_phase53.sh"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -ffunction-sections -fdata-sections -I"$ROOT/src" \
  "$ROOT/src/scene_runtime.c" "$ROOT/src/motion.c" \
  "$ROOT/src/linked_motion.c" "$ROOT/src/motion_runtime.c" \
  "$ROOT/src/entity_post.c" "$ROOT/tests/scene_runtime_test.c" \
  -Wl,--gc-sections -lm -o "$TMP/tork-scene-runtime-test"
"$TMP/tork-scene-runtime-test"
