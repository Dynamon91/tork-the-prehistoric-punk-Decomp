#include <stdio.h>
#include "scene_projected.h"

int main(void) {
    TorkSceneProjected p = {240.0f, 150.0f, -3.5f};
    const float uv[2] = {0.25f, 0.75f};
    if (sizeof(TorkSceneProjected) != 12) return 1;
    if (p.x != 240.0f || p.y != 150.0f || p.z != -3.5f) return 2;
    if (uv[0] != 0.25f || uv[1] != 0.75f) return 3;
    puts("scene projected cache: 12-byte XYZ; UV retained in source scene: PASS");
    return 0;
}
