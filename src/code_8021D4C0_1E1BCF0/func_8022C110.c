#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_80103480(s32, s32, u32);
extern s32 D_80059794;

void func_8022C110(u8 *a, u8 arg1)
{
    s32 y, x, dst;
    s32 w;
    u8 shift;
    shift = arg1 >> 1;
    w = a[4] >> 1;
    for (y = 0; y < a[5]; y++) {
        for (x = 0; x < w; x++) {
            dst = x + shift;
            if (dst >= w) {
                dst -= w;
            }
            *(u8 *)(D_80059794 + y * w + dst) = *(u8 *)(*(s32 *)(a + 0xC) + y * w + x);
        }
    }
    func_80103480(*(s32 *)(a + 0xC), D_80059794, w * a[5]);
}

