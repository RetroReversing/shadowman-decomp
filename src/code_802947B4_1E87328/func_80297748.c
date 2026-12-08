#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern f64 func_8011BDB0(f64);
extern f32 func_8022EC3C(f32);
extern s32 D_8005276C;
extern f32 D_8007DB78[];

void func_80297748(f32 *arg0, f32 arg1)
{
    f32 t = (f32)D_8005276C;
    f32 a = func_8022EC3C(*(f32 *)0x215904);
    f32 scale;
    f64 phase;
    f64 x;
    f64 z;

    arg1 = arg1 * *(f32 *)0x215908;
    t = t * *(f32 *)0x21590C;
    arg1 += t;
    scale = a + *(f32 *)0x215910;
    x = arg0[0];
    phase = arg1;
    z = func_8011BDB0(phase);
    z *= scale;
    z *= D_8007DB78[5];
    arg0[0] = x + z;
    {
        f64 y = arg0[2];
        f64 w = func_8011BDB0(phase);
        w *= scale;
        w *= D_8007DB78[5];
        arg0[2] = y + w;
    }
}

