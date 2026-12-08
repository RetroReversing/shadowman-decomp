#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s8 a[4]; s32 b; } Row;
extern s8 func_8023646C(s32);
extern s32 func_80233D40(s32);
extern s32 D_8005E9FC;
void func_802330F0(Row *arg0, s32 arg1) {
    s32 *__base_D_8005E9FC;
    Row *p = arg0;
    s32 n = arg1;
    do {
        do {
            n -= 1;
            __base_D_8005E9FC = &D_8005E9FC;
            p->a[0] = func_8023646C(*__base_D_8005E9FC);
            p->a[1] = func_8023646C(*__base_D_8005E9FC);
            p->a[2] = func_8023646C(*__base_D_8005E9FC);
            p->b = func_80233D40(*__base_D_8005E9FC);
            p = (Row *)((s8 *)p + 8);
        } while (0);
    } while (n != 0);
}

