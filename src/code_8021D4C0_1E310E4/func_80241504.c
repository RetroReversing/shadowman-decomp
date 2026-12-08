#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec1504;

s32 func_80241504(Vec1504 *a, Vec1504 *b, f32 r1, Vec1504 *p, f32 r2) {
    f32 dist;
    f32 abx, aby, abz;
    f32 dx, dy, dz;
    f32 len;
    f32 t;

    dist = r2 + r1;
    dist *= dist;
    aby = b->y - a->y;
    abz = b->z - a->z;
    dy = p->y - b->y;
    dz = p->z - b->z;
    dx = p->x - b->x;
    abx = b->x - a->x;
    len = abx * abx + aby * aby + abz * abz;
    if (dx * dx + dy * dy + dz * dz < dist) {
        return 1;
    }
    dx = p->x - a->x;
    dy = p->y - a->y;
    dz = p->z - a->z;
    if (dx * dx + dy * dy + dz * dz < dist) {
        return 1;
    }
    if (len == 0.0f) {
        t = dx * abx + dy * aby + dz * abz;
    } else {
        t = (dx * abx + dy * aby + dz * abz) / len;
    }
    if (t < 0.0f || t > *(f32 *)0x20279C) {
        return 0;
    }
    dx = a->x + abx * t;
    dy = a->y + aby * t;
    dz = a->z + abz * t;
    dx = p->x - dx;
    dy = p->y - dy;
    dz = p->z - dz;
    return dx * dx + dy * dy + dz * dz < dist;
}

