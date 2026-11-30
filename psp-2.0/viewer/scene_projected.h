#ifndef TORK_SCENE_PROJECTED_H
#define TORK_SCENE_PROJECTED_H

/* World-space UVs remain in scene_v. Cache only the projected XYZ triple. */
typedef struct {
    float x;
    float y;
    float z;
} TorkSceneProjected;

typedef char TorkSceneProjectedMustBe12Bytes[
    (sizeof(TorkSceneProjected) == 12) ? 1 : -1
];

#endif
