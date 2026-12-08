#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8007DB78;
void func_802920F0(void);

void func_8022E66C(void) {
    s8 *p = (s8 *)&D_8007DB78;
    f32 f = *(f32 *)0x202138;
    p[2] = 0;
    p[3] = 0;
    p[5] = 0;
    p[6] = 0;
    p[0x20] = 0;
    p[0x21] = 0;
    p[0x23] = 0;
    p[0xB] = 0;
    *(s32 *)(p + 0x24) = 0;
    *(s32 *)(p + 0x28) = 0;
    *(s32 *)(p + 0x30) = -1;
    *(s32 *)(p + 0x38) = 0;
    *(s32 *)(p + 0x3C) = 0;
    *(f32 *)(p + 0x18) = f;
    func_802920F0();
}

