#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern char D_8004AEB8[];
extern void *D_8004AEC0;

void func_80105EE8(void *arg0) {
    s32 *hdr;
    s32 type;
    void **base;

    hdr = *(s32 **)arg0;
    ((s32 *)arg0)[3] = 0;
    type = *hdr;
    if (type == 2) {
        D_8004AEC0 = arg0;
        return;
    }
    if (type == 1) {
        base = (void **)D_8004AEB8;
        if (base[3] != 0) {
            ((void **)base[3])[3] = arg0;
            return;
        }
        base[3] = arg0;
    }
}

