#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u32 D_8002D170; extern s32 D_800458F0; extern s32 D_8004DA90; extern u32 D_80052768;
s32 func_80108B30(void) {
    if (D_800458F0 != 0) return (u32)D_8002D170 >= (u32)D_80052768;
    if (D_8004DA90 != 0) {
        if (*(s16 *)((u8 *)&D_8004DA90 + 0x14) == 0) return 1;
    }
    return 0;
}

