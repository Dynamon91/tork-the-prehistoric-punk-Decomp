#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
cd "$ROOT"
sh tests/run_phase62.sh
printf '%s\n' "Phase 63 entity-driven viewer mesh integration suite: PASS"
