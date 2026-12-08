#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { char pad[0x78]; int a; int pad2; int b; } S;
extern S D_80075AA8;
extern short D_80030F20, D_80030F22, D_80030F24;
extern float D_80075AA0, D_80030F1C;
extern int D_80075AFC;
int func_80269F4C(int a0) {
    S *s = &D_80075AA8;
    s->b += a0;
    if (a0 > 0) {
        D_80030F20 = 0xFF;
        D_80030F22 = 0xFF;
        D_80030F24 = 0;
        D_80075AA0 = *(f32 *)0x20E25C;
        D_80030F1C = *(f32 *)0x20E25C;
    }
    if (s->b < 0) {
        a0 -= s->b;
        s->b = 0;
    } else if (s->a < s->b) {
        a0 -= s->b - s->a;
        s->b = s->a;
    }
    if (a0 != 0) {
        D_80075AFC = 1;
    }
    return a0;
}

