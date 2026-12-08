#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80113AD0();
void func_80270090();
extern void *D_8006A4FC;
extern void *D_8007AFF8;

typedef struct { unsigned char pad_0[146]; unsigned short field_92; unsigned char pad_94[14]; short field_A2; unsigned char pad_A4[16]; float field_B4; unsigned char pad_B8[4]; float field_BC; unsigned char pad_C0[4]; float field_C4; float field_C8; float field_CC; } Rec;
#define P ((Rec *)D_8007AFF8)
void func_8028E114(s32 arg0) {
    f32 a;
    f32 b;

    if (P->field_A2 <= 0) {
        P->field_A2 = (s16)P->field_C4;
        P->field_BC = *(f32 *)0x2154FC;
        if ((func_80113AD0() & 0x3F) >= 0x20) {
            P->field_BC = *(f32 *)0x215500;
        }
        P->field_CC = *(f32 *)0x215504;
        a = *(f32 *)((u8 *)D_8006A4FC + 0x28);
        b = P->field_B4;
        if (((b < a) || ((u32)(P->field_92 - 1) < 2U)) && ((b - *(f32 *)0x215508) < a)) {
            P->field_CC = *(f32 *)0x21550C;
        }
        if (P->field_92 != 0) {
            P->field_C8 = *(f32 *)0x215510;
            if ((func_80113AD0() & 0x3F) >= 0x20) {
                P->field_C8 = *(f32 *)0x215514;
            }
        }
    } else if (--P->field_A2 == 0) {
        func_80270090(arg0 & 0xFF);
    }
}

