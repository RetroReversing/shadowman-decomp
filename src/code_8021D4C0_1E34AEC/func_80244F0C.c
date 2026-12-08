#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec44F0C;
typedef struct { f32 m[3][3]; } Mtx44F0C;
extern void *D_800707A4; extern s32 D_8007DC30;
void func_8022B090(void); s32 func_8022B588(s32); void func_80245614(void *); s32 func_80245684(void *); void *func_8029A6B8(void); s32 func_802BD3C8(f32 *,s8);

static inline void rot44F0C(Vec44F0C *out, Mtx44F0C *m, Vec44F0C *in) {
    out->x = in->y * m->m[0][1] + in->z * m->m[0][2];
    out->y = in->y * m->m[1][1] + in->z * m->m[1][2];
    out->z = in->y * m->m[2][1] + in->z * m->m[2][2];
}

s32 func_80244F0C(void *arg0) {
    Vec44F0C in;
    Vec44F0C out;
    s32 state;
    u8 *a;

    state = *(s32 *)((u8 *)arg0 + 8);
    if (state == 1) goto s1;
    if (state == 0) goto s0;
    if (state == 2) goto done;
    if (state == 3) goto s3;
    goto done;
s1:
    func_8022B588((s32)&D_8007DC30);
    func_8022B090();
    if (func_80245684(arg0)) {
        if (*(s32 *)((u8 *)arg0 + 0x38) == state) {
            if (D_800707A4 == 0 || *(f32 *)((u8 *)D_800707A4 + 0x54) <= *(f32 *)0x20291C) {
                a = *(u8 **)((u8 *)arg0 + 0xC);
                in.x = 0.0f;
                in.y = *(f32 *)0x202920;
                in.z = *(f32 *)0x202924;
                rot44F0C(&out, (Mtx44F0C *)(a + 0x34), &in);
                out.x += *(f32 *)(a + 0x58);
                out.y += *(f32 *)(a + 0x5C);
                out.z += *(f32 *)(a + 0x60);
                func_802BD3C8((f32 *)&out, *(s8 *)(a + 0x71));
                *(s32 *)((u8 *)arg0 + 8) = 3;
                *(s32 *)((u8 *)arg0 + 0x38) = 0;
            }
        } else {
            D_800707A4 = func_8029A6B8();
            *(s32 *)((u8 *)arg0 + 0x38) = state;
        }
    }
    goto done;
s0:
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
    goto done;
s3:
    func_80245614(arg0);
done:
    return 1;
}

