#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 func_802D9E20(s32 *);
extern s32 D_80059648;
extern s32 D_8007DC30;
extern s32 D_8007E038[];

void func_8022855C(void) {
    s32 *p = (s32 *)D_80059648;
    u8 *base;
    s32 q;
    D_8007E038[0] = p[2] + 0xF0;
    D_8007E038[1] = p[2] + 0x118;
    D_8007E038[2] = p[2] + 0x140;
    D_8007E038[3] = p[2] + 0x190;
    D_8007E038[4] = p[2] + 0x1B8;
    D_8007E038[5] = p[2] + 0x1E0;
    D_8007E038[6] = p[2] + 0x208;
    D_8007E038[12] = p[2] + 0x320;
    D_8007E038[13] = p[2] + 0x370;
    D_8007E038[14] = p[2] + 0x348;
    D_8007E038[15] = p[2] + 0x398;
    base = (u8 *)&D_8007DC30;
    q = p[2];
    base[0x3F3] = 1;
    base[0x3F4] = 2;
    base[0x3F1] = 0;
    base[0x3F2] = 0;
    base[0x3ED] = 3;
    base[0x3EE] = 7;
    base[0x3EF] = 3;
    D_8007E038[16] = q + 0x3C0;
    func_802D9E20(D_8007E038);
}

