#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
TMP=/tmp
cd "$ROOT"
sh tests/run_phase55.sh
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic -I"$ROOT/src" \
  "$ROOT/src/big_reader.c" "$ROOT/src/resource_set.c" \
  "$ROOT/src/archive_catalog.c" "$ROOT/tests/archive_catalog_test.c" \
  -o "$TMP/tork-archive-catalog-test"
"$TMP/tork-archive-catalog-test"
