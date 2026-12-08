#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
struct P { int a; int b; };
struct Q { int x; int i; int j; int y; int z; };
extern int D_80045EE0[];
extern struct P *D_80045F30[];
extern int D_8007DA70[];

void func_802D62B0(struct Q *arg0) {
    int k = arg0->i;
    struct P *row = D_80045F30[k];
    struct P *p = (struct P *)((s32)arg0->j * 8 + (s32)row);
    arg0->j = p->b;
    if (D_80045EE0[k] != p->a) {
        arg0->z = p->a;
        if (D_8007DA70[k] == 0 || D_8007DA70[k] == p->a) {
            do { do { do { D_8007DA70[k] = p->a; } while (0); } while (0); } while (0);
        }
    } else {
        arg0->z = D_80045EE0[k];
    }
    return;
    if (D_8007DA70[k] == 0 || D_8007DA70[k] == p->a) {
        do { D_8007DA70[k] = p->a; } while (0);
    }
}

