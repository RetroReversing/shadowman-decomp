#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s8 D_A0000000;
void *func_801158E0();
s32 func_80115B00(s32);
s32 func_80115B20(s32, s32, void *, s32);
s32 func_80115C20(s32);
s32 func_80115C50(s32);
s32 func_80118630(void *, s32);

void func_801159C8(void *arg0) {
    void *temp_v0;

    temp_v0 = func_801158E0();
    if (*(s32 *)((s8 *)temp_v0 + 4) & 1) {
        *(s32 *)((s8 *)temp_v0 + 0x18) = *(s32 *)((s8 *)temp_v0 + 0x38);
        *(s32 *)((s8 *)temp_v0 + 0x1C) = *(s32 *)((s8 *)temp_v0 + 0x3C);
        *(s32 *)((s8 *)arg0 + 4) &= ~1;
        if (*(s32 *)((s8 *)temp_v0 + 4) & 4) {
            *(s32 *)((s8 *)temp_v0 + 0x10) = *(volatile u32 *)((*(u32 *)((s8 *)arg0 + 0x38) + 0xBFC) | 0xA0000000);
        }
    }
    func_80118630(temp_v0, 0x40);
    func_80115C50(0x2B00);
    while (func_80115C20(0x04001000) == -1) { }
    while (func_80115B20(1, 0x04000FC0, temp_v0, 0x40) == -1) { }
    while (((s32 (*)(void))func_80115B00)() != 0) { }
    while (func_80115B20(1, 0x04001000, *(void **)((s8 *)temp_v0 + 8), *(s32 *)((s8 *)temp_v0 + 0xC)) == -1) { }
}

