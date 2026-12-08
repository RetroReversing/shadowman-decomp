#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    s16 x, y, z;
} V3s;

typedef struct {
    u8 pad_00[0x18];
    V3s *verts;
} Model;

typedef struct {
    f32 m[3][3];
    f32 t[3];
} Mtx43;

typedef struct {
    u8 pad_00[0x3C];
    Mtx43 mtx;
} View;

typedef struct {
    u8 pad_00[0xC];
    s32 flags;
} Out;

extern View *D_8005EA2C;
extern Out *D_800619D8;

s32 func_80224820(Model *model, u16 start, u16 count) {
    s16 orFlags = 0;
    s16 andFlags = 0xFF;
    Out *out = D_800619D8;
    Mtx43 *mtx = &D_8005EA2C->mtx;
    V3s *v = &model->verts[start];
    f32 m00 = mtx->m[0][0];
    f32 m01 = mtx->m[0][1];
    f32 m02 = mtx->m[0][2];
    f32 tx = mtx->t[0];
    f32 m10 = mtx->m[1][0];
    f32 m11 = mtx->m[1][1];
    f32 m12 = mtx->m[1][2];
    f32 ty = mtx->t[1];
    f32 m20 = mtx->m[2][0];
    f32 m21 = mtx->m[2][1];
    f32 m22 = mtx->m[2][2];
    f32 tz = mtx->t[2];
    s32 i;

    for (i = 0; i < count;) {
        f32 x = v->x;
        f32 y = v->y;
        f32 z = v->z;
        f32 w = x * m20 + y * m21 + z * m22 + tz;
        f32 cx = x * m00 + y * m01 + z * m02 + tx;
        f32 cy;
        s32 clip = 0;

        if (w < cx) {
            clip = 1;
        }
        if (cx < -w) {
            clip |= 2;
        }
        cy = x * m10 + y * m11 + z * m12 + ty;
        if (w < cy) {
            clip |= 8;
        }
        if (cy < -w) {
            clip |= 4;
        }
        out->flags = clip;
        andFlags &= clip;
        orFlags |= clip;
        i++;
        v++;
        out++;
    }

    if (andFlags) {
        return 0;
    }
    if (!orFlags) {
        return 1;
    }
    return 2;
}

