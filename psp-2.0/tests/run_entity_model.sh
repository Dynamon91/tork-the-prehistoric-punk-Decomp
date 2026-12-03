#!/bin/sh
set -eu
ROOT=$(CDPATH= cd -- "$(dirname "$0")/.." && pwd)
cd "$ROOT"
cc -std=c99 -O2 -Wall -Wextra -Werror -pedantic -Isrc \
  src/big_reader.c src/archive_catalog.c src/resource_set.c \
  src/model_table.c src/entity_model.c \
  src/rig.c src/anim_sample.c src/anim_eval.c tests/entity_model_test.c \
  -lm -o /tmp/tork-entity-model-test
/tmp/tork-entity-model-test
