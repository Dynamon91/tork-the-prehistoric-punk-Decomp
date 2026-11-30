#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
TMP=${TMPDIR:-/tmp}
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -I"$ROOT/src" "$ROOT/src/traversal.c" \
  "$ROOT/tests/traversal_test.c" -lm -o "$TMP/tork-traversal-test"
"$TMP/tork-traversal-test"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -I"$ROOT/src" "$ROOT/src/capsule_collision.c" \
  "$ROOT/tests/capsule_collision_test.c" -lm -o "$TMP/tork-capsule-collision-test"
"$TMP/tork-capsule-collision-test"
