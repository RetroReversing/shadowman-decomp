#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Vert_80241120;
typedef struct { u16 a, b, c; } Idx_80241120;
typedef struct { f32 x, y, z, w; } Plane_80241120;
typedef struct { u8 pad0[0x18]; Vert_80241120 *verts; Plane_80241120 *planes; Idx_80241120 *indices; } Data_80241120;
typedef struct { u8 count; u8 pad1[5]; u16 first; u16 plane; } Face_80241120;
extern Data_80241120 *D_80061A10;

s32 func_80241120(Face_80241120 *face, f32 *point, f32 radius) {
    Idx_80241120 *cur = &D_80061A10->indices[face->first];
    s32 n = face->count;
    Idx_80241120 *prev = &cur[n - 1];
    Vert_80241120 *verts = D_80061A10->verts;
    Plane_80241120 *plane = (Plane_80241120 *)(face->plane * 16 + (s32)D_80061A10->planes);
    f32 nx = plane->x;
    f32 ny = plane->y;
    f32 nz = plane->z;
    f32 radius2 = radius * radius;

    for (n--; n != -1; n--) {
        Vert_80241120 *v0 = &verts[prev->a];
        Vert_80241120 *v1 = &verts[cur->a];
        f32 ex = v1->x - v0->x;
        f32 ey = v1->y - v0->y;
        f32 ez = v1->z - v0->z;
        f32 px = point[0] - v0->x;
        f32 py = point[1] - v0->y;
        f32 pz = point[2] - v0->z;
        f32 cx = ey * nz - ez * ny;
        f32 cy = ez * nx - ex * nz;
        f32 cz = ex * ny - ey * nx;
        f32 dot = px * cx + py * cy + pz * cz;

        if (dot > 0.0f) {
            if (radius2 * (cx * cx + cy * cy + cz * cz) < dot * dot) {
                return 0;
            }
        }
        prev = cur;
        cur++;
    }
    return 1;
}

