#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_80235470(s32, s32, void *);
extern s32 D_8002D320;
extern s32 D_8005EA50;
extern s32 D_8005EA58;
extern s32 D_8005EA80;
extern s32 D_8006196C;

void func_802363A0(int __reuse_arg0, void *arg1) {
    u16 temp_v1;
    s32 *p;

    temp_v1 = *(u16 *)((s8 *)arg1 + 0x7E);
    if ((temp_v1 & 1) && (!(temp_v1 & 0x200) || (D_8002D320 == 0))) {
        func_80235470(D_8005EA58, *(s32 *)((s8 *)&D_8005EA50 + 4), arg1);
        p = &D_8005EA80;
        p[D_8006196C * 3] = -1;
    }
}

