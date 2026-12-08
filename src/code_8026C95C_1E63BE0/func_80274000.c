#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern void *D_8007AFF8;
extern char D_212078[];
f32 func_80272214();
f32 func_80272260();
s32 func_802776D8();

s32 func_80274000(f32 arg0, f32 arg1, s32 arg2) {
    f32 temp_fs0;
    f32 temp_fv0;
    u8 *p;
    u8 *temp;

    if (*(s16 *)((char *)D_8007AFF8 + 0x20) == -1) {
        if (*(u8 *)((char *)D_8007AFF8 + 0x3C) == 4) {
            temp_fs0 = *(f32 *)0x214144;
            if ((func_80272214(D_8007AFF8) == temp_fs0) && (((f32 (*)(f32))func_80272214)(arg1) != temp_fs0)) {
                temp_fv0 = func_80272260();
                if ((*(f32 *)0x214148 < temp_fv0) && (temp_fv0 < *(f32 *)0x21414C)) {
                    *(s32 *)((char *)D_8007AFF8 + 0x44) |= 0x40;
                    func_802776D8(arg2 & 0xFF);
                    temp = (u8 *)D_212078;
                    p = temp + *(u8 *)((char *)D_8007AFF8 + 0x40) * 0x6C;
                    *(u8 *)((char *)D_8007AFF8 + 0x54) = p[0x44];
                    return 1;
                }
            }
        }
        return 0;
    }
    return 0;
}

