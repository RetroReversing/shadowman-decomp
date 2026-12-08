#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8001E430;
extern s32 D_8004ADD8;
extern s32 D_8004ADDC;
extern s32 D_8004ADE4;
s32 func_80104A14(s32);
s32 func_80105074(s32 *, s32, void *);

s32 func_80104C50(s32 *arg0, s32 arg1) {
    s32 *p = &D_8001E430;
    p[2] = func_80104A14(*arg0 + arg1 * 0xC + 4);
    p[3] = 1;
    p[7] = D_8004ADD8;
    p[8] = D_8004ADDC;
    p[10] = D_8004ADE4;
    p[1] = 0;
    p[9] = -1;
    p[6] = 0;
    func_80105074(arg0, arg1, p);
    return (s32)p;
}

