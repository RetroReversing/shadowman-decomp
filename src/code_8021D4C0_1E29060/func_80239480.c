#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8002D2B4;
extern s32 *D_80030C54;
extern void **D_80030C5C;

void func_80239480(void (*arg0)(void *, void *)) {
    void *p;
    s32 *s;
    void *next;
    void *cb;

    p = *(void **)D_80030C5C[D_8002D2B4];
    while (p != NULL) {
        cb = *(void **)((u8 *)p + 8);
        next = *(void **)p;
        if (cb != NULL) {
            arg0(p, cb);
        }
        p = next;
    }
    {
        s32 i;
        s = D_80030C54 + (D_8002D2B4 << 3);
        for (i = 0; s[i] != -1; i++) {
            p = *(void **)D_80030C5C[s[i]];
            while (p != NULL) {
                cb = *(void **)((u8 *)p + 8);
                next = *(void **)p;
                if (cb != NULL && (*(u16 *)((u8 *)cb + 0x7E) & 0x20)) {
                    arg0(p, cb);
                }
                p = next;
            }
        }
    }
}

