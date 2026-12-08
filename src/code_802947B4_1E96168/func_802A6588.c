#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8007BD48;

void func_802A6588(s32 arg0, void *arg1) {
    void (*temp_a1)(void *);

    temp_a1 = *(void (**)(void *))((s8 *)*(void **)((s8 *)arg1 + 0xC) + 0x20);
    if (temp_a1 != NULL) {
        D_8007BD48 = arg0;
        if (*(s16 *)((s8 *)arg1 + 0x16) != 0x10) {
            temp_a1(arg1);
        }
    }
}

