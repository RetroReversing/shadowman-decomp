#include "decompdecomp_sync_fe0aa1772bb8f0f70446.h"
#line 1 "func.c"
f32 func_802368F0(f32 *arg0, f32 *arg1) {
    f32 dx;
    f32 dz;
    f32 angle;

    dx = arg1[0] - arg0[0];
    dz = arg1[2] - arg0[2];
    angle = -(((f32 (*)(f32, f32))sqrtf)(arg1[1] - arg0[1], sqrtf(dx * dx + dz * dz)) * *(f32 *)0x2023DC);
    if (angle < 0.0f) {
        angle += *(f32 *)0x2023E0;
    }
    return angle;
}

