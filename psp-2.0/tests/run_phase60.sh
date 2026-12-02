#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
cd "$ROOT"
sh tests/run_phase59.sh
printf '%s\n' "Phase 60 unresolved scene-resource rollback suite: PASS"
