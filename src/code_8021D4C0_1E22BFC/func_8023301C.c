#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { short a,b,c; } R;
s16 func_8023648C(s32);
extern s32 D_8005E9FC;
void func_8023301C(R *arg0, s32 arg1) {
    s32 *__base_D_8005E9FC;
    R *p = arg0;
    s32 n = arg1;
    do {
        do { do { n -= 1;
        __base_D_8005E9FC = &D_8005E9FC;
        p->a = func_8023648C(*__base_D_8005E9FC);
        p->b = func_8023648C(*__base_D_8005E9FC);
        p->c = func_8023648C(*__base_D_8005E9FC); } while (0);
        p++; } while (0);
    } while (n != 0);
}

