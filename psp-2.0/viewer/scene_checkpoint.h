#ifndef TORK_SCENE_CHECKPOINT_H
#define TORK_SCENE_CHECKPOINT_H

#include "checkpoint.h"

static unsigned checkpoint_saves;
static unsigned checkpoint_restores;
static unsigned checkpoint_recoveries;
static unsigned checkpoint_failures;

static void scene_checkpoint_path(unsigned choice, unsigned slot, char out[64]) {
    const char prefix[] = BASE "checkpoint_";
    unsigned p = 0;
    for (unsigned i = 0; i < sizeof(prefix) - 1; ++i) out[p++] = prefix[i];
    char digits[12];
    num(choice, digits);
    for (unsigned i = 0; digits[i]; ++i) out[p++] = digits[i];
    out[p++] = '_';
    out[p++] = slot ? 'b' : 'a';
    const char suffix[] = ".bin";
    for (unsigned i = 0; i < sizeof(suffix); ++i) out[p++] = suffix[i];
}

static unsigned scene_checkpoint_read(unsigned choice, unsigned slot,
                                      uint8_t out[TORK_CHECKPOINT_BYTES]) {
    char path[64];
    scene_checkpoint_path(choice, slot, path);
    int fd = sceIoOpen(path, 1, 0);
    if (fd < 0) return 0;
    unsigned total = 0;
    while (total < TORK_CHECKPOINT_BYTES) {
        int n = sceIoRead(fd, out + total, TORK_CHECKPOINT_BYTES - total);
        if (n <= 0) break;
        total += (unsigned)n;
    }
    if (total == TORK_CHECKPOINT_BYTES) {
        uint8_t extra;
        if (sceIoRead(fd, &extra, 1) > 0) total++;
    }
    sceIoClose(fd);
    return total;
}

static int scene_checkpoint_save(unsigned choice) {
    if (choice >= SCENE_COUNT || !walk.grounded) return 0;
    if (absf(player[0] - spawn[0]) > 19.0f ||
        absf(player[1] - spawn[1]) > 19.0f ||
        player[2] < spawn[2] - 12.0f || player[2] > spawn[2] + 20.0f)
        return 0;

    uint8_t a[TORK_CHECKPOINT_BYTES] = {0}, b[TORK_CHECKPOINT_BYTES] = {0};
    uint8_t bytes[TORK_CHECKPOINT_BYTES], verify[TORK_CHECKPOINT_BYTES];
    unsigned an = scene_checkpoint_read(choice, 0, a);
    unsigned bn = scene_checkpoint_read(choice, 1, b);
    TorkCheckpoint previous, decoded_a, decoded_b;
    int a_valid = tork_checkpoint_decode(a, an, &decoded_a) &&
                  decoded_a.scene_index == choice && decoded_a.scene_root == scene_root;
    int b_valid = tork_checkpoint_decode(b, bn, &decoded_b) &&
                  decoded_b.scene_index == choice && decoded_b.scene_root == scene_root;
    int repair_needed = !a_valid || !b_valid;

    if (!repair_needed &&
        tork_checkpoint_select(a, an, b, bn, choice, scene_root, &previous, 0) &&
        previous.form == scene_form &&
        absf(previous.position[0] - player[0]) < .03f &&
        absf(previous.position[1] - player[1]) < .03f &&
        absf(previous.position[2] - player[2]) < .03f &&
        absf(previous.camera_angle - camera_angle) < .02f &&
        absf(previous.face_angle - face_angle) < .02f)
        return 1;

    TorkCheckpoint current;
    uint32_t generation;
    unsigned target = tork_checkpoint_target_slot(a, an, b, bn, &generation);
    current.generation = generation;
    current.scene_index = choice;
    current.scene_root = scene_root;
    current.form = scene_form;
    memcpy(current.position, player, sizeof(current.position));
    current.camera_angle = camera_angle;
    current.face_angle = face_angle;
    if (!tork_checkpoint_encode(&current, bytes)) return 0;

    char path[64];
    scene_checkpoint_path(choice, target, path);
    int fd = sceIoOpen(path, 0x602, 0666);
    if (fd < 0) { checkpoint_failures++; return 0; }
    int written = sceIoWrite(fd, bytes, TORK_CHECKPOINT_BYTES);
    int closed = sceIoClose(fd);
    if (written != (int)TORK_CHECKPOINT_BYTES || closed < 0) {
        checkpoint_failures++;
        return 0;
    }

    unsigned vn = scene_checkpoint_read(choice, target, verify);
    TorkCheckpoint check;
    if (vn != TORK_CHECKPOINT_BYTES ||
        !tork_checkpoint_decode(verify, vn, &check) ||
        check.generation != generation || check.scene_index != choice ||
        check.scene_root != scene_root || check.form != scene_form) {
        checkpoint_failures++;
        return 0;
    }
    checkpoint_saves++;
    return 1;
}

static int scene_checkpoint_restore(unsigned choice) {
    if (choice >= SCENE_COUNT) return 0;
    uint8_t a[TORK_CHECKPOINT_BYTES] = {0}, b[TORK_CHECKPOINT_BYTES] = {0};
    unsigned an = scene_checkpoint_read(choice, 0, a);
    unsigned bn = scene_checkpoint_read(choice, 1, b);
    TorkCheckpoint saved;
    unsigned selected = 0;
    if (!tork_checkpoint_select(a, an, b, bn, choice, scene_root,
                                &saved, &selected)) return 0;

    if (absf(saved.position[0] - spawn[0]) > 19.0f ||
        absf(saved.position[1] - spawn[1]) > 19.0f ||
        saved.position[2] < spawn[2] - 12.0f ||
        saved.position[2] > spawn[2] + 20.0f)
        return 0;

    TorkCheckpoint other;
    unsigned other_slot = selected ^ 1u;
    unsigned other_n = other_slot ? bn : an;
    const uint8_t *other_bytes = other_slot ? b : a;
    if (other_n &&
        (!tork_checkpoint_decode(other_bytes, other_n, &other) ||
         other.scene_index != choice || other.scene_root != scene_root))
        checkpoint_recoveries++;

    if (saved.form != scene_form) {
        if (!load(saved.form)) { checkpoint_failures++; return 0; }
        scene_form = saved.form;
        scene_clip_id = forms[scene_form].clip;
        if (!select_clip(scene_form, 0)) { checkpoint_failures++; return 0; }
        scene_tick = 0;
    }
    memcpy(player, saved.position, sizeof(saved.position));
    walk.vz = 0;
    walk.grounded = 1;
    camera_angle = saved.camera_angle;
    face_angle = saved.face_angle;
    terrain_valid = 0;
    ge_cache_valid = 0;
    checkpoint_restores++;
    return 1;
}

#endif
