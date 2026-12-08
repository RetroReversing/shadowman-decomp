#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_802DE974(void *, u16 (*)[], s32, s32);
s32 func_802DECCC();
s32 func_802DCD30(void *arg0, s32 *arg1) {
    u16 buf[128];
    s32 s2 = 0;
    s32 s1;
    s32 r;
    if (!(*(s32 *)arg0 & 1)) return 5;
    if (func_802DECCC(arg0) == 2) return 2;
    s1 = 0;
    if ((u32)s2 < *(u8 *)((u8 *)arg0 + 0x64)) {
        do {
            r = func_802DE974(arg0, (u16 (*)[])buf, 0, s1 & 0xFF);
            if (r != 0) return r;
            {
                s32 t = (s1 & 0xFF) == 0 ? *(s32 *)((u8 *)arg0 + 0x60) : 1;
                s32 a0 = t;
                while (a0 < 0x80) {
                    if (buf[a0] == 3) s2++;
                    a0++;
                }
            }
            s1++;
        } while ((u8)s1 < *(u8 *)((u8 *)arg0 + 0x64));
    }
    *arg1 = s2 << 8;
    return 0;
}

