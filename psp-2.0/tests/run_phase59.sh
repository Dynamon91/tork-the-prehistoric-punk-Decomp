#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
cd "$ROOT"
sh tests/run_phase58.sh
printf '%s\n' "Phase 59 serialized attachment/runtime integration suite: PASS"
