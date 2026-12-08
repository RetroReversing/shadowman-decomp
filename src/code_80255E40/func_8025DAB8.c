#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
f32 func_801132A0(f32);
f32 func_80113BE0(f32);
void func_8025DAB8(f32 *arg0, f32 (*mf)[3])
{
    f32 sx, cx, sy, cy, sz, cz;
    f32 sycz, cycz, sysz, cysz;

    sx = func_80113BE0(arg0[0]);
    cx = func_801132A0(arg0[0]);
    sy = func_80113BE0(arg0[1]);
    cy = func_801132A0(arg0[1]);
    sz = func_80113BE0(arg0[2]);
    cz = func_801132A0(arg0[2]);

    sycz = sy * cz;
    cycz = cy * cz;
    sysz = sy * sz;
    cysz = cy * sz;

    mf[0][0] = cycz + sx * sysz;
    mf[0][1] = sx * sycz - cysz;
    mf[0][2] = cx * sy;
    mf[1][0] = cx * sz;
    mf[1][1] = cx * cz;
    mf[1][2] = -sx;
    mf[2][0] = sx * cysz - sycz;
    mf[2][1] = sysz + sx * cycz;
    mf[2][2] = cx * cy;
}

