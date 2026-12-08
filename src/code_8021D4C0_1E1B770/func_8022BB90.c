#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8022B840(void);
s32 func_8022B8D8(void *arg0, u32 arg1);
extern s32 D_80059794;
extern s32 D_80059798;

void func_8022BB90(u8 *arg0) {
    u32 s1;
    s32 s2;
    u32 a1;
    u32 a0;

    s1 = arg0[5] * arg0[4];
    s2 = (D_80059794 + s1) - 1;
    func_8022B840();
    a1 = 0;
    if (s1 != 0) {
        do {
            a0 = 0;
            if (arg0[4] != 0) {
                do {
                    *(u8 *)(D_80059798 + a1 + a0) = *(u8 *)(s2 - a1 - a0);
                    a0++;
                } while (a0 < arg0[4]);
            }
            a1 += arg0[4];
        } while (a1 < s1);
    }
    func_8022B8D8(arg0, a1);
}

