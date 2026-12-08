#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_801132A0(f32);
f32 func_80113BE0(f32);
typedef struct { u8 pad0[0xDC]; f32 mDC; u8 padE0[0x18]; f32 mF8; } S9D9C;
extern S9D9C *D_8005EA2C;
void func_80239D9C(f32 *arg0, f32 *arg1) {
    f32 x0 = arg0[0];
    f32 k = *(f32 *)0x2024A8;
    f32 a0 = func_80113BE0(x0 * k);
    f32 b0 = func_801132A0(arg0[0] * k);
    f32 a1 = func_80113BE0(arg0[1] * k);
    f32 b1 = func_801132A0(arg0[1] * k);
    f32 a2 = func_80113BE0(arg0[2] * k);
    f32 b2 = func_801132A0(arg0[2] * k);
    f32 n = -b0;
    f32 t1 = n * a2;
    f32 t2 = b0 * b2;
    f32 t3 = n * a1;
    f32 t4 = b0 * b1;
    f32 t5 = b1 * b2;
    f32 t6 = a2 * b1;
    f32 t7 = b2 * a1;
    f32 t8 = a2 * a1;
    f32 r8 = t6 * a0 + t7;
    f32 r12 = t7 * a0 + t6;
    f32 r14 = t8 - t5 * a0;
    f32 r0 = t5 - t8 * a0;
    arg1[7] = a0;
    arg1[1] = t1;
    arg1[4] = t2;
    arg1[6] = t3;
    arg1[8] = t4;
    arg1[2] = r8;
    arg1[3] = r12;
    arg1[5] = r14;
    arg1[0] = r0;
    arg1[6] /= D_8005EA2C->mF8;
    arg1[7] /= D_8005EA2C->mF8;
    arg1[8] /= D_8005EA2C->mF8;
    arg1[3] *= D_8005EA2C->mDC;
    arg1[4] *= D_8005EA2C->mDC;
    arg1[5] *= D_8005EA2C->mDC;
}

