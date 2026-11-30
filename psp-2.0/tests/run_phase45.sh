#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
TMP=${TMPDIR:-/tmp}
sh "$ROOT/tests/run_phase44.sh"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -ffunction-sections -fdata-sections -I"$ROOT/src" \
  -c "$ROOT/src/velocity_direction.c" -o "$TMP/tork-velocity-direction.o"
echo "Phase 45 velocity object symbol table:"
nm "$TMP/tork-velocity-direction.o"
test -s "$TMP/tork-velocity-direction.o"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -ffunction-sections -fdata-sections -I"$ROOT/src" \
  "$ROOT/src/motion_frame.c" \
  "$ROOT/src/motion_schedule.c" \
  "$ROOT/src/position_stage.c" \
  "$ROOT/src/linear.c" \
  "$ROOT/src/motion_basis.c" \
  "$ROOT/src/linked_motion.c" \
  "$ROOT/src/motion.c" \
  "$ROOT/src/motion_align.c" \
  "$ROOT/src/angular.c" \
  "$ROOT/tests/motion_frame_test.c" \
  "$TMP/tork-velocity-direction.o" \
  -Wl,--trace-symbol=tork_velocity_stage_original \
  -Wl,--gc-sections -lm -o "$TMP/tork-motion-frame-test"
"$TMP/tork-motion-frame-test"
