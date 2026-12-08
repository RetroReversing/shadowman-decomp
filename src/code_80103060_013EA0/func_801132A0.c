#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern f64 D_1023F0[];

f32 func_801132A0(f32 x) {
    f32 absx;
    f64 dx;
    f64 xsq;
    f64 poly;
    f64 dn;
    s32 n;
    f64 result;
    s32 xpt;

    xpt = (*(s32 *)&x >> 22) & 0x1FF;
    if (xpt < 0x136) {
        absx = fabsf(x);
        dx = absx;
        dn = dx * *(f64 *)0x102418 + *(f64 *)0x102438;
        n = (dn >= *(f64 *)0x102440) ? (dn + *(f64 *)0x102438) : (dn - *(f64 *)0x102438);
        dn = n;
        dn -= *(f64 *)0x102448;
        dx -= dn * *(f64 *)0x102420;
        dx -= dn * *(f64 *)0x102428;
        xsq = dx * dx;
        poly = ((D_1023F0[4] * xsq + D_1023F0[3]) * xsq + D_1023F0[2]) * xsq + D_1023F0[1];
        result = dx + (dx * xsq) * poly;
        if ((n & 1) == 0) {
            return (f32) result;
        }
        return -(f32) result;
    }
    return *(f32 *)0x102430;
}

