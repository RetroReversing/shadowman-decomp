#include "decompdecomp_sync_6e329e652910151cd5c3.h"
#line 1 "func.c"
s32 func_80268F50(s16);
extern s16 D_00209890[];
extern s32 D_80074BB0;
extern s8 D_80075AA8[];

void func_80227D60(s32 arg0) {
    s8 *p;
    u8 temp_s1;

    p = D_80075AA8;
    temp_s1 = p[0x6B];
    *(s32 *)(p + 0x68) = arg0 & 0xFF;
    *(s32 *)(p + 0x2C) = 0xB4;
    *(s32 *)(p + 0x34) = 0xB4;
    *(s32 *)(p + 0x24) = 0xB4;
    *(s32 *)(p + 0x3C) = 0xB4;
    *(s32 *)(p + 0x1C) = 0xB4;
    *(s32 *)(p + 0x28) = 1;
    *(s32 *)(p + 0x30) = 1;
    *(s32 *)(p + 0x20) = 1;
    *(s32 *)(p + 0x38) = 1;
    *(s32 *)(p + 0x18) = 1;
    func_80268F50(D_00209890[D_80074BB0 * 26 + 4]);
    *(s32 *)(p + 0x68) = temp_s1 & 0xFF;
}

