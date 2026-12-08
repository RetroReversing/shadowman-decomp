#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u8 D_8005E6C0;

s32 func_80229BB0(void *arg0) {
    void *temp_a1;

    temp_a1 = *(void **)((s8 *)arg0 + 8);
    if (temp_a1 == NULL) {
        return 0;
    }
    if (*(s8 *)((s8 *)arg0 + 0x15) != -1) {
        return 0;
    }
    if (*(u16 *)((s8 *)temp_a1 + 0x1E) & 0x100) {
        if (D_8005E6C0 == 0) {
            return 0;
        }
    }
    return 1;
}

