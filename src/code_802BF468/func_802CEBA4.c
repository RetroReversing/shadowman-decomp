#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
void *func_8025BA08(f32 *, void *, s32, s32, s32, s32 *);
extern s32 D_203AEC;
extern f32 D_80075568[];
typedef struct { f32 x, y, z; } V3_CEBA4;
void func_802CEBA4(void *arg0)
{
    V3_CEBA4 out;
    V3_CEBA4 in;
    u8 *obj;
    f32 *m;
    f32 *o;
    f32 x, y, z;
    if (*(s16 *)((u8 *)arg0 + 0x14) == 0x24) {
        obj = *(u8 **)((u8 *)arg0 + 8);
        x = *(f32 *)(obj + 0x24) - D_80075568[9];
        y = *(f32 *)(obj + 0x28) - D_80075568[10];
        z = *(f32 *)(obj + 0x2C) - D_80075568[11];
        if (x * x + y * y + z * z < *(f32 *)0x218848) {
            m = (f32 *)(obj + 0x34);
            in.x = 0.0f;
            in.y = *(f32 *)0x21884C;
            in.z = *(f32 *)0x218850;
            out.x = m[1] * in.y + m[2] * in.z;
            o = &out.x;
            o[1] = m[4] * in.y + m[5] * in.z;
            o[2] = m[7] * in.y + m[8] * in.z;
            out.x += *(f32 *)obj;
            out.y += *(f32 *)(obj + 4);
            out.z += *(f32 *)(obj + 8);
            *(void **)((u8 *)func_8025BA08(&out.x, obj + 0x18, 5, 0, 0, &D_203AEC) + 0xC) = (u8 *)&D_203AEC - 0xDC;
        }
    }
}

