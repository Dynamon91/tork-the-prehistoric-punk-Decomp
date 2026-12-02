#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
cd "$ROOT"
sh tests/run_phase61.sh
sh tests/run_entity_model.sh
printf '%s\n' "Phase 62 model-table to BIG mesh resolution suite: PASS"
