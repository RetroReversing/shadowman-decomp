#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern char D_21786C[];
void *func_802A5EC4(s32, s32, void *, s32, s32, s32);

void func_802A7E94(s32 arg0, s32 arg1, f32 arg2, s32 arg3, u16 arg4, s32 arg5)
{
    void *temp_v0;
    temp_v0 = func_802A5EC4(arg0, arg1, D_21786C, 0, 3, 0);
    if (temp_v0 != NULL) {
        *(f32 *)((char *)temp_v0 + 0x24) = arg2;
        *(s32 *)((char *)temp_v0 + 0x3C) = arg3;
        *(s8 *)((char *)temp_v0 + 0x50) = (s8)arg5;
        *(f32 *)((char *)temp_v0 + 0x2C) = (f32)(arg4 & 0xFFFF);
        *(f32 *)((char *)temp_v0 + 0x30) = (f32)(arg4 & 0xFFFF);
    }
}

