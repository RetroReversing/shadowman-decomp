#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { char pad0[0x14]; s32 f14; char pad18[0x20]; s32 f38; s32 f3C; char pad40[0x20]; s32 f60; } S8026b;
extern S8026b D_80075AA8;
extern void func_80269374(s32);

s32 func_8026A548(s32 a0) {
    S8026b *s = &D_80075AA8;
    if (s->f60 != 0 || !(s->f14 & 2)) {
        s->f38 = 1;
        s->f60 = 0;
        s->f3C = 0xB4;
        if (s->f14 & 2) goto l;
    } else {
    l:
        D_80075AA8.f3C = D_80075AA8.f3C - 1;
        if (D_80075AA8.f3C < 0) D_80075AA8.f38 = 0;
    }
    if (D_80075AA8.f38 == 1) func_80269374(a0);
    return D_80075AA8.f38;
}

