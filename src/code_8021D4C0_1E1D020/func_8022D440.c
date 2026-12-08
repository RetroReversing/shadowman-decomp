#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u32 D_80000318;
s32 func_801038FC(s32, s32, s32);
s32 func_8022D48C(void);

void func_8022D440(s32 arg0, u32 arg1) {
    s32 s0;
    s32 s1;
    s32 s2;
    s32 s3;

    s3 = D_80000318 >> 20;
    if (arg1 != 0) {
        s2 = (arg1 >> 20) & 0x7FF;
    } else {
        s2 = -2;
    }
    for (s0 = 0; s0 <= s3; s0++) {
        if (s0 == s2) {
            continue;
        }
        s1 = (s0 << 20) + 0x80000000;
        if (s0 != 0 && (s0 - 1) != s2) {
            if (func_801038FC(s1 - arg0 + 0xFFFF0000, arg0, 0) != 0) {
                return;
            }
        }
        if (s0 < s3) {
            if (func_801038FC(s1 | 0x10000, arg0, 0) != 0) {
                return;
            }
        }
    }
}

