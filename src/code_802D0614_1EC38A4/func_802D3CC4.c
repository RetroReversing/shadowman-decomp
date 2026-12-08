#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s16 time; u8 unk2; u8 value; } Entry_3CC4;

extern Entry_3CC4 D_21AB8C[];
extern u8 D_80045C3C;
extern u8 D_80075F20[2];
extern u8 D_8007C320;

void func_802D3CC4(void) {
    s32 i;

    if (D_8007C320 != 0) {
        D_80075F20[0] = 4;
        D_80075F20[1] = 0x18;
        D_8007C320 = 0;
        return;
    }
    i = D_80045C3C;
    D_80045C3C = i + 1;
    D_80075F20[0] = D_21AB8C[i].time;
    {
        u8 value = D_21AB8C[(u8)i].value;
        s32 next = D_21AB8C[D_80045C3C].time;

        D_80075F20[1] = value;
        if (next < 0) {
            D_80045C3C = 0;
        }
    }
}

