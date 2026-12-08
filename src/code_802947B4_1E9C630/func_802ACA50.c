#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_802A6508(void *, s32);
s32 func_802A6588(void *, void *);
s32 func_802BA1E4(s32, void *, void *);

void func_802ACA50(void *arg0, s32 arg1, void *arg2) {
    void *temp_a1;

    if (arg1 == 1) {
        temp_a1 = *(void **)((u8 *)arg2 + 8);
        func_802BA1E4(*(s32 *)((u8 *)temp_a1 + 0x6C), temp_a1, arg0);
    } else if (arg1 == 2) {
        func_802A6588(arg0, arg2);
        *(s32 *)((u8 *)arg0 + 0x30) = 0;
    }
    if (!(*(u8 *)((u8 *)arg0 + 0x50) & 4)) {
        func_802A6508(arg0, 0x35);
        *(u8 *)((u8 *)arg0 + 0x50) |= 4;
    }
    *(s32 *)((u8 *)arg0 + 0x30) = 0;
}

