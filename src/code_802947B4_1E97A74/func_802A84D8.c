#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_8023204C(f32, f32, s32);
s32 func_802A6508(void *, s32);
void func_802A7CD4(void *arg0);
s32 func_802A8518(void *);

void func_802A84D8(void *arg0)
{
    func_802A7CD4(arg0);
    if (func_8023204C(*(f32 *)((char *)arg0 + 0x54), *(f32 *)((char *)arg0 + 0x58), *(s32 *)((char *)arg0 + 0x5C)) == 1) {
        func_802A6508(arg0, 0x19);
    } else {
        func_802A6508(arg0, 0x18);
    }
}

