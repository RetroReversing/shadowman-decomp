#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void *D_8004AD78;

s32 func_80104154(s32 arg0) {
    void *p = D_8004AD78;
    s32 size = (arg0 + 3) & ~3;
    s32 w;
    s32 pad;
    s32 used;

    while (p != NULL) {
        w = *(s32 *)((u8 *)p + 8);
        pad = 4 - (w & 3);
        used = *(s32 *)((u8 *)p + 0xC) & 0xFFFFFF;
        if (used >= pad && (u32)(used - pad) >= (u32)size) {
            return (w + 3) & ~3;
        }
        p = *(void **)p;
    }
    return 0;
}

