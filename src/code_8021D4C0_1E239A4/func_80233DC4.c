#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void *func_80233CD8(void *, s32);
extern void *D_8005E9EC;
extern void *D_8005EA14;
extern s32 D_80061A10;

void func_80233DC4(void) {
    s32 *node;
    s32 *inner;
    void *r;
    s32 v;
    s32 cond;

    node = *(s32 **)D_8005EA14;
    if (*node != 0) {
        do {
            inner = *(s32 **)(*(s32 *)((s8 *)node + 8) + 0x6C);
            r = func_80233CD8(D_8005EA14, *inner);
            v = *(s32 *)((s8 *)r + 0x64);
            node = *(s32 **)node;
            cond = *node;
            D_8005E9EC = r;
            D_80061A10 = v;
        } while (cond != 0);
    }
}

