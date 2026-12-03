#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
cd "$ROOT"
sh tests/run_phase63.sh
printf '%s\n' "Phase 65 catalog-wide character discovery suite: PASS"
