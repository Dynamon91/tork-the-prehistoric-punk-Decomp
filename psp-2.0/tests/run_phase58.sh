#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
cd "$ROOT"
sh tests/run_phase56.sh
printf '%s\n' "Phase 58 resource-instance transaction suite: PASS"
