#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 a; f32 b; s32 c; } Triple;
extern void *D_8006A4FC;
extern void *D_8007AFF8;
extern Triple D_8007B220;
u16 func_8028C0E8(void);

typedef struct { unsigned char pad_0[144]; unsigned short field_90; unsigned short field_92; unsigned char pad_94[28]; float field_B0; float field_B4; } __repair_record_D_8007AFF8;
void func_8028BFF8(void) {
    u16 temp_a0;

    temp_a0 = ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_90;
    if (temp_a0 == 1) {
        if (((__repair_record_D_8007AFF8*)D_8007AFF8)->field_92 == temp_a0) {
            ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_92 = 0;
            *(f32 *)((s8 *)D_8006A4FC + 0x28) = ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_B4;
        }
        ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_B4 = *(f32 *)((s8 *)D_8006A4FC + 0x28);
        func_8028C0E8();
        if (((__repair_record_D_8007AFF8*)D_8007AFF8)->field_B0 == *(f32 *)0x215334) {
            *(Triple *)((s8 *)D_8006A4FC + 0x24) = D_8007B220;
            ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_90 = 0;
            return;
        }
        D_8007B220 = *(Triple *)((s8 *)D_8006A4FC + 0x24);
        *(f32 *)((s8 *)D_8006A4FC + 0x28) = ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_B0;
    }
}

