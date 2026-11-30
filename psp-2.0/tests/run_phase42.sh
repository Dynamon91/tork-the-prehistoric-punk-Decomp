#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
TMP=${TMPDIR:-/tmp}
sh "$ROOT/tests/run_phase41.sh"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -I"$ROOT/src" "$ROOT/src/scene_bounds.c" \
  "$ROOT/tests/scene_bounds_spatial_test.c" -lm \
  -o "$TMP/tork-scene-bounds-spatial-test"
"$TMP/tork-scene-bounds-spatial-test"
