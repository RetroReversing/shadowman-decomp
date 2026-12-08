#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec_func_802A8F34;

s32 func_80113AD0(void);
void func_80239AEC(Vec_func_802A8F34 *, f32 (*)[3]);
void func_8029B4A0(s32, Vec_func_802A8F34 *, f32, s32);
extern Vec_func_802A8F34 D_80036DB4;

static inline void rotate_func_802A8F34(Vec_func_802A8F34 *v, f32 m[][3], Vec_func_802A8F34 *out) {
    out->x = v->x * m[0][0] + v->y * m[0][1] + v->z * m[0][2];
    out->y = v->x * m[1][0] + v->y * m[1][1] + v->z * m[1][2];
    out->z = v->x * m[2][0] + v->y * m[2][1] + v->z * m[2][2];
}

void func_802A8F34(s32 arg0) {
    Vec_func_802A8F34 out;
    Vec_func_802A8F34 angles;
    f32 m[4][3];
    u32 i;

    f32 scale = *(f32 *)0x2163CC;

    for (i = 0; i < 20; i++) {
        angles.x = func_80113AD0() % 360;
        angles.y = func_80113AD0() % 360;
        angles.z = func_80113AD0() % 360;
        func_80239AEC(&angles, m);
        rotate_func_802A8F34(&D_80036DB4, m, &out);
        out.x *= scale;
        out.y *= scale;
        out.z *= scale;
        func_8029B4A0(arg0 + 0x54, &out, 0.95f, 2);
    }
}

