#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void func_8027003C(void);
extern void func_8027006C(s32);
extern s32 func_80113AD0(void);
extern char *D_8007AFF8;

void func_80290950(void) {
    s32 r;
    func_8027003C();
    *(s32 *)(D_8007AFF8 + 0x44) |= 0x4004;
    *(s32 *)(D_8007AFF8 + 0x48) &= ~0x40;
    r = func_80113AD0();
    *(f32 *)(D_8007AFF8 + 0xB0) = (f32)(r % 511);
    func_8027006C(r / 511);
}

