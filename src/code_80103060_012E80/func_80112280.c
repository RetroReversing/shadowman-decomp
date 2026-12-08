#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* identical to func_80110C1C (matched), with its names changed by decompdecomp */
typedef struct { char p[0x14]; int n; int max; int **s; } M;
int func_80112280(void *arg0, int arg1, void *arg2) {
    M *m = (M *)arg0;
    int **q = m->s;
    switch (arg1) {
    case 2:
        q[m->n++] = (int *)arg2;
        break;
    default:
        break;
    }
    return 0;
}

