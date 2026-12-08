#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_80103480(s32, s32, u32);
extern s32 D_8005979C;

void func_8022BDE0(u8 *a)
{
    u32 i = 0;
    u32 count;
    s32 p;
    u32 off;
    u32 stride;
    count = a[5] * a[4];
    p = *(s32 *)(a + 0xC);
    stride = a[4] << 2;
    off = count - a[4];
    func_80103480(D_8005979C, p, count << 2);
    for (i = 0; i < count; i += a[4]) {
        func_80103480(p + (i << 2), (D_8005979C + (off << 2)) - (i << 2), stride);
    }
}

