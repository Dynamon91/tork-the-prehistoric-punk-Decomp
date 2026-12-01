#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
TMP=${TMPDIR:-/tmp}
sh "$ROOT/tests/run_phase54.sh"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -ffunction-sections -fdata-sections -I"$ROOT/src" \
  "$ROOT/src/big_reader.c" "$ROOT/src/resource_set.c" \
  "$ROOT/src/scene.c" "$ROOT/src/entity_state.c" \
  "$ROOT/src/entity_config.c" "$ROOT/src/entity_post.c" \
  "$ROOT/src/motion.c" "$ROOT/src/linked_motion.c" \
  "$ROOT/src/motion_runtime.c" "$ROOT/src/scene_runtime.c" \
  "$ROOT/tests/scene_runtime_resource_test.c" \
  -Wl,--gc-sections -lm -o "$TMP/tork-scene-resource-runtime-test"
"$TMP/tork-scene-resource-runtime-test"
