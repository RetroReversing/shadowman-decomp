#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s16 func_80221120(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 sum = 0;
    s32 c;
    int temp;
    if (arg1-- != 0) do {
        c = *arg2++;
        c &= 0xFF;
        if (c == 0) goto stop;
        if (c != 10) goto glyph;
stop:
        return (s16)sum;
glyph:
        temp = arg0[c - 0x1F] + 1;
        sum += temp;
    } while (arg1-- != 0);
    return (s16)sum;
}

