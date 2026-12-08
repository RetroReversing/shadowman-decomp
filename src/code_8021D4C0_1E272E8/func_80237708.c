#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { char *p; int v; } E;
extern E D_80061A20[];
extern u32 D_80069720;
void func_80237708(void) {
    E *e = D_80061A20;
    u32 i;
    for (i = 0; i < D_80069720; i++) {
        e->p[3] = 0;
        ((E *)e->p)->v = e->v;
        e++;
    }
}

