#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_8023204C(f32, f32, s32);
s32 func_8029FB2C(void *, f32, f32, s32, s32, s32);
s32 func_802A6508(void *, s32);
void func_802A7CD4(void *arg0);
s32 func_802A8040(void *);

void func_802A7FE0(void *arg0)
{
    s32 n;
    f32 *temp;
    __repair_rows: { func_802A7CD4(arg0); }
if (0) goto __repair_rows;
    func_8029FB2C((char *)arg0 + 0x54, 2.0f, 300.0f, 0xFC, 0xFF, 0);
    temp = (f32 *)((char *)arg0 + 0x54);
    if (func_8023204C(*temp, *(f32 *)((char *)arg0 + 0x58), *(s32 *)((char *)arg0 + 0x5C)) == 1) {
        n = 0xF;
      func_802A6508(arg0, n);
    } else {
        n = 0xE;
      func_802A6508(arg0, n);
    }
}

