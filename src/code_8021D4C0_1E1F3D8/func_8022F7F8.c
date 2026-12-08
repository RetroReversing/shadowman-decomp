#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80104BC0(s32, s16);
s32 func_8022FCBC(s32, u16);
void func_80104980(s16, s32, s32, void *);
void func_80230048(s32, s32);
void func_8022F7D0(void *, s32);
extern s32 D_8004AE18;
extern s32 D_80052764;
extern s32 D_8005987C;

void func_8022F7F8(u8 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 g;
    u16 flags;

    if (!(*(u16 *)(arg0 + 6) & 2)) {
        temp_v0 = func_80104BC0(*(s32 *)(arg0 + 0), *(s16 *)(arg0 + 4));
        temp_v0_2 = func_8022FCBC(temp_v0, *(u16 *)(arg0 + 0x18));
        if (temp_v0_2 == 0) {
            D_8005987C = temp_v0;
            return;
        }
        func_80104980(*(s16 *)(arg0 + 4), temp_v0_2, *(s32 *)(arg0 + 0), &D_8004AE18);
        func_80230048(0, temp_v0_2);
        g = D_80052764;
        flags = *(u16 *)(arg0 + 6);
        *(u16 *)(arg0 + 6) = flags | 2;
        *(s32 *)(arg0 + 0x1C) = g;
        func_8022F7D0(arg0, temp_v0_2);
    }
}

