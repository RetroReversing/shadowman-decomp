#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } S_802259B0;
extern S_802259B0 *D_80056998;
extern s32 D_800591E0;

void func_802259B0(s32 arg0) {
    s32 var_a2;
    S_802259B0 *temp_a0;
    if (arg0 & 0x12) {
        var_a2 = 0;
        if ((arg0 & 2) && (D_800591E0 & 2)) {
            var_a2 = 0x400;
            D_800591E0 &= ~2;
        }
        if ((arg0 & 0x10) && (D_800591E0 & 0x10)) {
            var_a2 |= 0x20000;
            D_800591E0 &= ~0x10;
        }
        if (var_a2 != 0) {
            temp_a0 = D_80056998++;
            temp_a0->unk0 = (~var_a2 & 0xFFFFFF) | 0xD9000000;
            temp_a0->unk4 = 0;
        }
    }
}

