#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
TMP=/tmp
sh "$ROOT/tests/run_phase48.sh"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -ffunction-sections -fdata-sections -I"$ROOT/src" \
  "$ROOT/src/entity_state.c" \
  "$ROOT/tests/entity_links_test.c" \
  -Wl,--gc-sections -o "$TMP/tork-entity-links-test"
"$TMP/tork-entity-links-test"
