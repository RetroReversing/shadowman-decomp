#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_80045930[];
extern s16 D_8004EC24;
extern s8 D_8004EC82;
extern s8 D_8007AFA4;
extern void *D_8007AFF8;
s32 func_8026F6BC();
s32 func_8027003C();
s32 func_8027006C();

void func_8028C2E4(s32 arg0) {
    s32 temp_copy;
    func_8027003C();
    D_80045930[0x20] = arg0;
    D_80045930[0x21] = *(s32 *)((s8 *)D_8007AFF8 + 0x10C);
    *(s32 *)((s8 *)D_8007AFF8 + 0x44) = (*(s32 *)((s8 *)D_8007AFF8 + 0x44) | 0x22008) & ~0x80;
    *(s32 *)((s8 *)D_8007AFF8 + 0x44) = (*(s32 *)((s8 *)D_8007AFF8 + 0x44) | 0x10010) & ~2;
    *(s32 *)((s8 *)D_8007AFF8 + 0x44) = (*(s32 *)((s8 *)D_8007AFF8 + 0x44) | 0x02000000) & 0xF7FFFFFF;
    *(s32 *)((s8 *)D_8007AFF8 + 0x44) = *(s32 *)((s8 *)D_8007AFF8 + 0x44) & ~4;
    D_8004EC24 = -1;
    D_8004EC82 = 0;
    temp_copy = *(s32 *)((s8 *)D_8007AFF8 + 0x44);
    D_8007AFA4 = 0;
    *(s32 *)((s8 *)D_8007AFF8 + 0x44) = temp_copy | 0x10;
    func_8026F6BC(0x2F, D_8007AFF8);
    func_8026F6BC(0x1F);
    func_8027006C();
}

