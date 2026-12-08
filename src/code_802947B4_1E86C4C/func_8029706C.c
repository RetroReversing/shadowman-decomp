#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3_706C;
typedef struct { f32 m[3][3]; f32 t[3]; f32 pad[4]; } Mtx_706C;
typedef struct { u8 pad[0x40]; Mtx_706C *mtx; } Obj_706C;

extern Vec3_706C D_80036B84;
extern Vec3_706C D_80036B90;
extern s32 D_80072BC8;
extern s32 D_80072BCC;
extern Obj_706C D_80075518;

static inline void xform_706C(Obj_706C *obj, s32 idx, Vec3_706C *v, Vec3_706C *out) {
    Mtx_706C *m = (Mtx_706C *)(idx * sizeof(Mtx_706C) + (u32)obj->mtx);
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;

    out->x = x * m->m[0][0] + y * m->m[0][1] + z * m->m[0][2];
    out->y = x * m->m[1][0] + y * m->m[1][1] + z * m->m[1][2];
    out->z = x * m->m[2][0] + y * m->m[2][1] + z * m->m[2][2];
    out->x += obj->mtx[idx].t[0];
    out->y += obj->mtx[idx].t[1];
    out->z += obj->mtx[idx].t[2];
}

void func_8029706C(s32 which, Vec3_706C *out) {
    Vec3_706C *v;
    s32 idx;

    if (which == 1) {
        v = &D_80036B90;
        idx = D_80072BCC;
    } else {
        v = &D_80036B84;
        idx = D_80072BC8;
    }
    xform_706C(&D_80075518, idx, v, out);
}

