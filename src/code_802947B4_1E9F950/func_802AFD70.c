#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80113AD0();
void func_8029B14C(f32 *, f32 *, f32, f32, s32);

void func_802AFD70(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    f32 sp18[3];
    f32 sp28[3];
    f32 temp_fv1;
    s32 n;

    sp18[0] = *(f32 *)((s8 *)arg0 + 0) + *(f32 *)((s8 *)arg1 + 0x54);
    sp18[1] = *(f32 *)((s8 *)arg0 + 4) + *(f32 *)((s8 *)arg1 + 0x58);
    sp18[2] = *(f32 *)((s8 *)arg0 + 8) + *(f32 *)((s8 *)arg1 + 0x5C);
    temp_fv1 = *(f32 *)0x216830;
    sp28[0] = (*(f32 *)((s8 *)arg0 + 0) - *(f32 *)((s8 *)arg0 + 0xC)) * temp_fv1;
    do { sp28[1] = (*(f32 *)((s8 *)arg0 + 4) - *(f32 *)((s8 *)arg0 + 0x10)) * temp_fv1;
    sp28[2] = (*(f32 *)((s8 *)arg0 + 8) - *(f32 *)((s8 *)arg0 + 0x14)) * temp_fv1; } while (0);
    n = func_80113AD0();
    n = n - (n / 2) * 2;
    func_8029B14C(sp18, sp28, 0.95f, 25.0f, n + 1);
}

