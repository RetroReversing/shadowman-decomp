#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_802A64B0(void *, s32);
s32 func_802A6588(void *, void *);
s32 func_802BA1E4(s32, void *, void *);

void func_802AFCC8(void *arg0, s32 arg1, void *arg2) {
    void *temp_a1;

    if (*(s8 *)((u8 *)arg0 + 0x51) >= 4) {
        if (arg1 == 1) {
            temp_a1 = *(void **)((u8 *)arg2 + 8);
            func_802BA1E4(*(s32 *)((u8 *)temp_a1 + 0x6C), temp_a1, arg0);
            func_802A64B0(arg0, 5);
            return;
        }
        if (arg1 == 2) {
            func_802A6588(arg0, arg2);
        }
    }
}

