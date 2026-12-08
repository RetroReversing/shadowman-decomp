#include "decompdecomp_sync_cb5e42b88aae284348d3.h"
#line 1 "func.c"
extern s32 func_80116D80(s32, s32 *, s32);
extern s32 func_80116EB0(s32 *, s32 *, s32);
extern s32 D_8002D1A8[];
extern s32 D_8005901C;

s32 func_8022B588(s32 arg0) {
    s32 sp10;
    s32 *p;

    p = D_8002D1A8;
    p[1] = arg0;
    func_80116EB0(&D_8005901C, D_8002D1A8, 1);
    func_80116D80(arg0, &sp10, 1);
    p[1] = 0;
    return sp10 == 0;
}

