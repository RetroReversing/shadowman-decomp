#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u8 D_8005E6C0;
void *func_80229E74(void *arg0) {
    s8 i = *(s8 *)((u8 *)arg0 + 0x15);
    void *p;
    if (i != -1) return (u8 *)*(void **)((u8 *)arg0 + 4) + i * 0x3C;
    p = *(void **)((u8 *)arg0 + 4);
    if (p == 0) goto done;
    for (;;) {
        if (((*(u16 *)((u8 *)p + 0x1E) & 0x100) == 0) || D_8005E6C0) return p;
        p = *(void **)((u8 *)p + 0x34);
        if (p == 0) break;
    }
done:
    return 0;
}

