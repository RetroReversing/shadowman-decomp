#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8023648C(s32);
extern s32 D_8005E9FC;

typedef struct {
    u16 x;
    u16 y;
    u16 z;
} Vec80232DD0;

void func_80232DD0(Vec80232DD0 *v, s32 count) {
    u16 x, y, z;

    x = y = z = 0;
    do {
        count--;
        v->x = x + func_8023648C(D_8005E9FC);
        v->y = y + func_8023648C(D_8005E9FC);
        v->z = z + func_8023648C(D_8005E9FC);
        x = v->x;
        y = v->y;
        z = v->z;
        v++;
    } while (count != 0);
}

