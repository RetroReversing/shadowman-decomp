#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_80059874;
extern u16 D_80059880;

s32 func_8022FF14(s32 arg0) {
    s32 var_a1 = 0;
    s32 cnt;
    u16 *p;

    if (!(arg0 & 0xFF)) {
        cnt = D_80059880;
        cnt -= 1;
        if (cnt != 0) {
            p = (u16 *)(cnt * 8 + D_80059874);
            do {
                if (*p == 0xFFFF) {
                    var_a1 += 1;
                }
                p -= 4;
                cnt--;
            } while (cnt != 0);
        }
        goto done;
    }
    cnt = D_80059880;
    cnt -= 1;
    if (cnt != 0) {
        p = (u16 *)(cnt * 8 + D_80059874);
        do {
            if (*p != 0xFFFF && (*p & 0x8000)) {
                do { var_a1 += 1; } while (0);
            }
            p -= 4;
            cnt--;
        } while (cnt != 0);
    }
done:
    return var_a1 << 8;
}

