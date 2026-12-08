#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80104E4C(s32 *arg0, s32 arg1, s32 arg2)
{
    switch (arg2) {
    case 0:
        arg0[1] = arg1;
        break;
    case 1:
        arg0[1] += arg1;
        break;
    case 2:
        arg0[2] = arg1;
        arg0[1] = arg1;
        break;
    }
    return 0;
}

