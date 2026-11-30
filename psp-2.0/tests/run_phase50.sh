#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
TMP=${TMPDIR:-/tmp}
sh "$ROOT/tests/run_phase49.sh"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic \
  -ffunction-sections -fdata-sections -I"$ROOT/src" \
  "$ROOT/src/entity_state.c" "$ROOT/src/entity_post.c" \
  "$ROOT/tests/attachment_links_test.c" \
  -Wl,--gc-sections -lm -o "$TMP/tork-attachment-links-test"
"$TMP/tork-attachment-links-test"
