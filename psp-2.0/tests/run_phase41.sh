#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
TMP=${TMPDIR:-/tmp}
sh "$ROOT/tests/run_phase40.sh"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -I"$ROOT/viewer" "$ROOT/tests/scene_projected_test.c" \
  -o "$TMP/tork-scene-projected-test"
"$TMP/tork-scene-projected-test"
