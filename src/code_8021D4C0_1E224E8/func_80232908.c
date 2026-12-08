#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec_80232908;

typedef struct {
    f32 x, y, z, d;
} Plane_80232908;

typedef struct {
    s16 plane;
    s16 front;
    s16 back;
    s16 pad_06[14];
} Node_80232908;

typedef struct {
    u8 pad_00[0x1C];
    Plane_80232908 *planes;
} Model_80232908;

typedef struct {
    s32 unk_00;
    Node_80232908 *nodes;
    u8 pad_08[0xC];
    Model_80232908 *model;
} Tree_80232908;

extern Tree_80232908 *D_8005E9F0;
extern Vec_80232908 D_8005EA30;

s32 func_80232908(Vec_80232908 *point) {
    Vec_80232908 delta;
    s32 index;
    Node_80232908 *nodes;
    Node_80232908 *node;
    Plane_80232908 *planes;
    Plane_80232908 *plane;

    delta.x = point->x - D_8005EA30.x;
    delta.y = point->y - D_8005EA30.y;
    delta.z = point->z - D_8005EA30.z;
    index = 0;
    if (D_8005E9F0 == NULL) {
        return index;
    }
    nodes = D_8005E9F0->nodes;
    planes = D_8005E9F0->model->planes;
    do {
        node = &nodes[index];
        plane = &planes[node->plane];
        if (plane->x * delta.x + plane->y * delta.y + plane->z * delta.z + plane->d > 0.0f) {
            index = node->front;
        } else {
            index = node->back;
        }
    } while (index >= 0);
    return ~index;
}

