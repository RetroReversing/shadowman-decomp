#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80113AD0(void);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void func_8023E724(void *, s32, void *, void *);
s32 func_80299D50(s32, f32 *, f32 *, f32, f32, s32);
s32 func_8029B14C(f32 *, f32 *, s32, f32, s32);
extern char D_80036B1C[];
extern f32 D_8007DB88[];

void func_802A2098(void *arg0)
{
    f32 sp18[3];
    f32 sp28[3];
    f32 k;
    f32 zero;
    f32 fv;
    f32 fs;
    s32 n;
    s32 idx;

    k = *(f32 *)0x215FC8;
    func_8023E724(*(s32 *)((char *)arg0 + 0x44), *(s32 *)((char *)arg0 + 0x6C), D_80036B1C, arg0);
    sp28[0] = *(f32 *)((char *)arg0 + 0) + func_8022EBE8(k);
    sp28[1] = *(f32 *)((char *)arg0 + 4) + func_8022EBE8(k);
    sp28[2] = *(f32 *)((char *)arg0 + 8) + func_8022EBE8(k);
    zero = 0.0f;
    sp18[2] = zero;
    sp18[0] = zero;
    sp18[1] = func_8022EC3C(*(f32 *)0x215FCC) + *(f32 *)0x215FD0;
    if ((func_80113AD0() % 10) >= 5) {
        func_8029B14C(sp28, sp18, 0x3F666666, k, 2);
    } else {
        if (*(f32 *)((char *)arg0 + 0xC) == 0.0f) {
            fs = func_8022EC3C(*(f32 *)0x215FD4);
            k = *(f32 *)0x215FD8;
            fs += k;
            fv = func_8022EC3C(*(f32 *)0x215FDC);
            n = 0xF;
        } else {
            fs = func_8022EC3C(*(f32 *)0x215FE0);
            k = *(f32 *)0x215FE4;
            fs += k;
            fv = func_8022EC3C(*(f32 *)0x215FE8);
            n = 0x2C;
        }
        func_80299D50(n, sp28, sp18, fs, fv + k, 1);
    }
    idx = func_80113AD0();
    if ((idx % 10) >= 9) {
        if (*(f32 *)((char *)arg0 + 0xC) == 0.0f) {
            fs = func_8022EC3C(*(f32 *)0x215FEC) + *(f32 *)0x215FF0;
            fv = func_8022EC3C(*(f32 *)0x215FF4);
            n = 3;
          func_80299D50(n, sp28, sp18, fs, fv + *(f32 *)0x216004, 1);
        } else {
            fs = func_8022EC3C(*(f32 *)0x215FF8) + *(f32 *)0x215FFC;
            fv = func_8022EC3C(*(f32 *)0x216000);
            n = 0x2B;
          func_80299D50(n, sp28, sp18, fs, fv + *(f32 *)0x216004, 1);
        }
    }
    {
        f32 t = *(f32 *)((char *)arg0 + 0x54) - D_8007DB88[1];
        *(f32 *)((char *)arg0 + 0x54) = t;
        if (t <= 0.0f) {
            *(f32 *)((char *)arg0 + 0x54) = 0.0f;
        }
    }
}

