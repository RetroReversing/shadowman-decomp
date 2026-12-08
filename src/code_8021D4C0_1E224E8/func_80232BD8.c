#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern f32 D_8005E8F8[];
extern void *D_8005E6F8[];
extern s16 D_8005E904;

s32 func_80232BD8(f32 *arg0, f32 arg1) {
    s32 xmin, xmax, ymin, ymax, zmin, zmax;
    f32 x, y, z;
    s16 n;
    s16 i;
    s16 *rec;

    x = arg0[0] - D_8005E8F8[0];
    xmin = (s32)(x - arg1);
    xmax = (s32)(x + arg1);
    y = arg0[1] - D_8005E8F8[1];
    ymin = (s32)(y - arg1);
    ymax = (s32)(y + arg1);
    z = arg0[2] - D_8005E8F8[2];
    zmin = (s32)(z - arg1);
    zmax = (s32)(z + arg1);

    n = D_8005E904;
    i = 0;
    if (n > 0) {
        do {
            rec = D_8005E6F8[i];
            if (rec[0] < (s16)xmax && (s16)xmin < rec[1] && rec[2] < (s16)ymax &&
                (s16)ymin < rec[3] && rec[4] < (s16)zmax && (s16)zmin < rec[5]) {
                return 1;
            }
            i++;
        } while (i < n);
    }
    return 0;
}

