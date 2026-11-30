#ifndef TORK_CHECKPOINT_H
#define TORK_CHECKPOINT_H
#include <stddef.h>
#include <stdint.h>
#define TORK_CHECKPOINT_BYTES 48u
#define TORK_CHECKPOINT_VERSION 1u
typedef struct {
    uint32_t generation, scene_index, scene_root, form;
    float position[3], camera_angle, face_angle;
} TorkCheckpoint;
int tork_checkpoint_encode(const TorkCheckpoint *, uint8_t out[TORK_CHECKPOINT_BYTES]);
int tork_checkpoint_decode(const uint8_t *, size_t, TorkCheckpoint *);
int tork_checkpoint_is_newer(uint32_t, uint32_t);
int tork_checkpoint_select(const uint8_t *, size_t, const uint8_t *, size_t,
                           uint32_t, uint32_t, TorkCheckpoint *, unsigned *);
unsigned tork_checkpoint_target_slot(const uint8_t *, size_t, const uint8_t *, size_t,
                                     uint32_t *);
#endif
