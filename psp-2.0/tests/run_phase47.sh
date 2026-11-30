#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
TMP=/tmp
sh "$ROOT/tests/run_phase46.sh"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -ffunction-sections -fdata-sections -I"$ROOT/src" \
  "$ROOT/src/linked_motion.c" "$ROOT/src/motion.c" \
  "$ROOT/tests/linked_motion_test.c" \
  -Wl,--gc-sections -lm -o "$TMP/tork-linked-motion-test"
"$TMP/tork-linked-motion-test"
