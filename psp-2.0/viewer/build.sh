#!/bin/sh
set -eu
cd "$(dirname "$0")"
mkdir -p obj float_src
rm -f obj/*.o
python3 make_float.py
CFLAGS="--target=mipsel-none-elf -march=mips2 -msingle-float -mabi=32 -mno-check-zero-division -mno-abicalls -fno-pic -G0 -O2 -ffreestanding -fno-builtin -fno-stack-protector -ffp-contract=off -ffunction-sections -fdata-sections -DTORK_PSP_FREESTANDING -Iinclude -I../src"
for f in crt.S imports.S mini.c main.c ../src/big_reader.c ../src/archive_catalog.c ../src/resource_set.c ../src/model_table.c ../src/entity_model.c ../src/scene.c ../src/entity_state.c ../src/entity_config.c ../src/entity_post.c ../src/motion.c ../src/linked_motion.c ../src/motion_runtime.c ../src/scene_runtime.c ../src/render_buffer.c ../src/anim_bank.c ../src/anim_clock.c ../src/traversal.c ../src/capsule_collision.c ../src/audio_stream.c ../src/xbox_adpcm.c ../src/scene_bounds.c ../src/camera_cut.c ../src/checkpoint.c ../src/scene_runtime.c math_preview.c float_src/rig.c float_src/anim_sample.c float_src/anim_eval.c float_src/pose.c float_src/skin.c; do clang $CFLAGS -c "$f" -o "obj/$(basename "$f").o"; done
ld.lld -m elf32ltsmip --gc-sections -T link.ld obj/*.o -o TORK_DIAG.elf
python3 pack.py
