#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
TMP=${TMPDIR:-/tmp}
sh "$ROOT/tests/run_phase51.sh"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -ffunction-sections -fdata-sections -I"$ROOT/src" \
  "$ROOT/src/linked_motion.c" "$ROOT/src/motion.c" \
  "$ROOT/src/motion_runtime.c" "$ROOT/tests/linked_lifecycle_test.c" \
  -Wl,--gc-sections -lm -o "$TMP/tork-linked-lifecycle-test"
"$TMP/tork-linked-lifecycle-test"
