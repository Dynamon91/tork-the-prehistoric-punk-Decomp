#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
TMP=/tmp
sh "$ROOT/tests/run_phase46.sh"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -I"$ROOT/src" "$ROOT/src/linked_motion.c" \
  "$ROOT/tests/linked_motion_test.c" -lm -o "$TMP/tork-linked-motion-test"
"$TMP/tork-linked-motion-test"
