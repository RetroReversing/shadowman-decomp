#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80113AD0(void);

s16 func_8010A9E8(s16 arg0) {
    s32 temp;
    s32 q;
    s16 var;

    temp = func_80113AD0();
    q = temp / 5;
    if (temp == q * 5) {
        return arg0;
    }
    return -1;
}

