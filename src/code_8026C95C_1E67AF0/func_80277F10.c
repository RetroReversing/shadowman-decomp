#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { unsigned char pad_0[24]; int field_18; int field_1C; int field_20; float field_24; float field_28; float field_2C; float field_30; unsigned char pad_34[48]; void * field_64; unsigned char pad_68[24]; int field_80; } Rec;
extern void *D_8007B0B8;
extern s32 D_8005EA2C;
extern s32 D_8006A4FC;
extern s32 D_8002C1B0;
extern void *D_80045A40;
s32 func_802244AC(void *, s32);
s32 func_802383C0(void *);
s32 func_802397D0(s32);
s32 func_8023981C(s32);
s32 func_802398C8(f32 *, f32 *, f32 *);
s32 func_8023B714(s32, f32 *, s32);

void func_80277F10(void) {
    f32 v[12];
    Rec *s1;
    f32 *s2;
    f32 *a0;

    if (D_8007B0B8 != NULL) {
        s1 = *(Rec **)((s8 *)D_8007B0B8 + 8);
        s1->field_18 = 0;
        s1->field_1C = 0;
        s1->field_20 = 0;
        func_8023B714((s32)s1 + 0x18, v, D_8006A4FC + 0x24);
        s1->field_24 = *(f32 *)0x214300;
        s1->field_28 = *(f32 *)0x214308;
        s1->field_2C = *(f32 *)0x214304;
        v[9] = s1->field_24;
        v[10] = s1->field_28;
        v[11] = s1->field_2C;
        if (s1->field_30 != *(f32 *)0x21430C) {
            v[0] *= s1->field_30;
            v[4] *= s1->field_30;
            v[8] *= s1->field_30;
        }
        s2 = (f32 *)((s8 *)s1 + 0x34);
        func_802398C8((f32 *)(*(s32 *)((s8 *)D_80045A40 + 0x40) + 0x340), v, s2);
        if (*(u16 *)((s8 *)s1->field_64 + 0x3C) & 8) {
            func_802383C0(s1);
        }
        func_802397D0(D_8005EA2C + 0x3C);
        a0 = (f32 *)(D_8005EA2C + 0x3C);
        func_802398C8(a0, s2, a0);
        D_8002C1B0 = s1->field_80;
        func_802244AC(s1, 1);
        func_8023981C(D_8005EA2C + 0x3C);
    }
}

