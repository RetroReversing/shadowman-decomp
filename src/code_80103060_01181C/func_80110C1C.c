#include "decompdecomp_sync_2b4ba722e1cf89bcab66.h"
#line 1 "func.c"
typedef struct { char p[0x14]; int n; int max; int **s; } M;
int func_80110C1C(void *arg0, int arg1, void *arg2) {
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

