#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;

M2C_UNK func_80109A78(s32);
M2C_UNK func_802391FC(void *);

void func_80109A1C(s8 *arg0) {
    s8 *temp_a0;

    if (arg0 != NULL) {
        temp_a0 = arg0 + 8;
        if (*(s32 *)(arg0 + 0x18) == 0x10 && (*(s32 *)(temp_a0 + 4) & 0x800000)) {
            func_80109A78(*(s8 *)(temp_a0 + 4));
        }
        func_802391FC(arg0);
    }
}

