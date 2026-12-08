#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void func_8021E990(f32, f32, s32, s32, f32, f32, s32, s32, s32, s32, s32);
extern s32 func_80296738(s32);
extern s32 D_8002C1B0;
extern s32 D_800619F0;

void func_802AD4A4(void *arg0)
{
    s8 *obj = arg0;
    s32 result = func_80296738(*(s32 *)(obj + 0x40));
    s32 *p = &D_8002C1B0;
    *p = result;
    if (result != 0) {
        u8 *b = (u8 *)&D_800619F0;
        f32 f0 = *(f32 *)(obj + 0x20);
        f32 f1 = *(f32 *)0x216668;
        s32 b0 = b[0];
        s32 b1 = b[1];
        s32 b2 = b[2];
        s32 b3 = b[3];
        func_8021E990(*(f32 *)(obj + 0x54), *(f32 *)(obj + 0x58),
                      *(s32 *)(obj + 0x5C), *(s32 *)(obj + 0x20),
                      f0, f1, b0, b1, b2, b3, ({
        f32 f = *(f32 *)(obj + 0x34);
        f32 limit = *(f32 *)0x21666C;
        s32 i;
        s32 *q = p;
        if (!(limit <= f)) {
            i = (s32)f;
        } else {
            f -= limit;
            i = (s32)f;
            i |= 0x80000000;
        }
            *q + i * 16;
        }));
    }
}

