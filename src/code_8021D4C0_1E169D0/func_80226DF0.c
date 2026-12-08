#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80226FB0(u8);

s32 func_80226DF0(u8 *arg0, u8 *arg1) {
    u8 *s1 = arg0;
    u8 *s2 = arg1;
    s32 c1;
    s32 c2;
    for (;;) {
        c1 = func_80226FB0(*s1);
        s1++;
        c2 = func_80226FB0(*s2);
        s2++;
        if (c1 == c2) {
            if (*s2 == 0) {
                return 0;
            }
            if (*s1 != 0) {
                continue;
            }
            return 0;
        }
        return (u8)s1[-1] < (u8)s2[-1] ? -1 : 1;
    }
}

