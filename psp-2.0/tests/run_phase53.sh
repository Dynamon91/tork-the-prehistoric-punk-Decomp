#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
TMP=${TMPDIR:-/tmp}
sh "$ROOT/tests/run_phase52.sh"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -ffunction-sections -fdata-sections -I"$ROOT/src" \
  "$ROOT/src/motion_runtime.c" "$ROOT/src/motion_schedule.c" \
  "$ROOT/tests/linked_graph_runtime_test.c" \
  -Wl,--gc-sections -lm -o "$TMP/tork-linked-graph-runtime-test"
"$TMP/tork-linked-graph-runtime-test"
