#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern f32 D_8002D200, D_8002D204;
extern char D_8002C260[];
s32 func_8021F8CC(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

s32 func_80221614(void *arg0, s16 arg1, s16 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7)
{
    s32 idx = arg3 & 0xFF;
    void *p;
    s32 v;
    u8 b;
    s32 zero_cmp = 0;

    if (idx == 0)
    {
        return *(u8 *)((char *)arg0 + 1) + 1;
    }
    p = (char *)arg0 + idx * 8;
    v = *(s32 *)((char *)p + 0xE4);
    if (v != 0)
    {
        b = *(u8 *)((char *)p + 0xE2);
        func_8021F8CC((f32)(s16)arg1, (f32)((s16)arg2 + (s32)b), 0.0f, 0.0f,
                      D_8002D200, D_8002D204, (s32)(s16)*(s16 *)((char *)p + 0xE0),
                      (s32)*(u8 *)((char *)p + 0xE3), v, 0, 3,
                      D_8002C260[*(s32 *)arg0 < zero_cmp], arg4, arg5, arg6, arg7);
    }
    return *(u8 *)((char *)arg0 + idx + 1) + 1;
}

