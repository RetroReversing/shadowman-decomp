#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void *__allocParam();

void func_80110240(void *arg0, void *arg1, f32 arg2) {
    void *temp_v0;
    void *temp_a0;
    if (*(void **)((char *)arg1 + 8) != NULL) {
        temp_v0 = __allocParam();
        if (temp_v0 != NULL) {
            *(s32 *)((char *)temp_v0 + 4) = *(s32 *)((char *)arg0 + 0x1C) + *(s32 *)((char *)(*(void **)((char *)arg1 + 8)) + 0xD8);
            *(s16 *)((char *)temp_v0 + 8) = 7;
            *(f32 *)((char *)temp_v0 + 0xC) = arg2;
            *(s32 *)((char *)temp_v0 + 0) = 0;
            temp_a0 = *(void **)((char *)(*(void **)((char *)arg1 + 8)) + 0xC);
            (*(s32 (**)(void *, s32, void *))((char *)temp_a0 + 8))(temp_a0, 3, temp_v0);
        }
    }
}

