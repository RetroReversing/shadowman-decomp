#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8022B840(void);
s32 func_8022B8D8(void *arg0, u32 arg1);
extern s32 D_80059794;
extern s32 D_80059798;

void func_8022BACC(u8 *arg0) {
    s32 s1;
    u32 r;
    u32 c;

    s1 = (D_80059794 + arg0[4]) - 1;
    func_8022B840();
    r = 0;
    if (arg0[5] != 0) {
        do {
            
            for (c = 0; c < arg0[4]; c += 1) {

                    *(u8 *)(D_80059798 + r * arg0[4] + c) = *(u8 *)(s1 + c * arg0[4] - r);
}
            r++;
        } while (r < arg0[5]);
    }
    func_8022B8D8(arg0, r);
}

