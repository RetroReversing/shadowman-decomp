#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80039B10 in PENNY RACERS (matched), with its names changed by decompdecomp */
/* identical to func_80039AD0 (matched), with its names changed by decompdecomp */
s32 __osDisableInt(void);
void __osRestoreInt(s32);
extern s32 *D_80027780;

s32 func_80115E60(void) {
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = __osDisableInt();
    temp_s0 = D_80027780[1];
    __osRestoreInt(temp_v0);
    return temp_s0;
}

