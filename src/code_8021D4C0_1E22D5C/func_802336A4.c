#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
u8 func_8023646C(s32);
s16 func_8023648C(s32);
f32 func_80236544(s32);
extern s32 D_8005E9FC;
typedef struct { s16 a,b; f32 x[6]; } Row;
void func_802336A4(Row *arg0, s32 arg1) {
    s32 *__base_D_8005E9FC;
    Row *p = arg0;
    s32 n = arg1;
    do {
        n -= 1;
        __base_D_8005E9FC = &D_8005E9FC;
        p->a = func_8023646C(*__base_D_8005E9FC);
        p->b = func_8023648C(*__base_D_8005E9FC);
        p->x[0] = func_80236544(*__base_D_8005E9FC);
        p->x[1] = func_80236544(*__base_D_8005E9FC);
        p->x[2] = func_80236544(*__base_D_8005E9FC);
        p->x[3] = func_80236544(*__base_D_8005E9FC);
        p->x[4] = func_80236544(*__base_D_8005E9FC);
        p->x[5] = func_80236544(*__base_D_8005E9FC);
        do { p++; } while (0);
    } while (n != 0);
}

