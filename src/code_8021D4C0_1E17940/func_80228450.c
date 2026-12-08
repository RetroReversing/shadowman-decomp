#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void *D_80059648;
extern s32 D_8007E038[];
extern u8 D_8007DC30[];
void func_802D9E20(s32 *, s32);

void func_80228450(void) {
    s32 temp_a1;
    u8 *p;
    u8 *q;
    s32 *d;
    s32 temp;

    p = D_80059648;
    temp = *(s32 *)(p + 8) + 0xF0;
    d = D_8007E038;
    d[0] = temp;
    q = D_8007DC30;
    d[1] = *(s32 *)(p + 8) + 0x118;
    d[2] = *(s32 *)(p + 8) + 0x140;
    d[3] = *(s32 *)(p + 8) + 0x190;
    d[4] = *(s32 *)(p + 8) + 0x1B8;
    d[5] = *(s32 *)(p + 8) + 0x1E0;
    d[6] = *(s32 *)(p + 8) + 0x208;
    d[7] = *(s32 *)(p + 8) + 0x230;
    d[8] = *(s32 *)(p + 8) + 0x258;
    d[9] = *(s32 *)(p + 8) + 0x280;
    d[11] = *(s32 *)(p + 8) + 0x2A8;
    d[10] = *(s32 *)(p + 8) + 0x2D0;
    d[15] = *(s32 *)(p + 8) + 0x2F8;
    temp_a1 = *(s32 *)(p + 8) + 0x3C0;
    q[0x3F2] = 1;
    q[0x3F1] = 2;
    q[0x3F4] = 3;
    q[0x3F3] = 0;
    d[16] = temp_a1;
    q[0x3ED] = 0xA;
    q[0x3EE] = 7;
    q[0x3EF] = 5;
    func_802D9E20(d, temp_a1);
}

