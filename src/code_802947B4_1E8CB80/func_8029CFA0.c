#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern char D_80036C18[];
s32 func_80113AD0(void);
void *func_80296BC0(s32, s32, void *);

void *func_8029CFA0(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 ret;
    void *p;

    p = func_80296BC0(arg0, arg1, D_80036C18);
    if (p != NULL) {
        *(u8 *)((u8 *)p + 0x73) = 0;
        *(f32 *)((u8 *)p + 0x50) = arg3;
        *(f32 *)((u8 *)p + 0x54) = arg3;
        *(f32 *)((u8 *)p + 0xC) = arg2;
        *(f32 *)((u8 *)p + 0x4C) = arg2;
        ret = func_80113AD0();
        *(s32 *)((u8 *)p + 0x6C) = 0x1C;
        *(f32 *)((u8 *)p + 0x58) = (f32)(ret % 3);
    }
    return p;
}

