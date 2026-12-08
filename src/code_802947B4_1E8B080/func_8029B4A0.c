#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef union { s32 i; f32 f; } __bits_u;
void *func_80296BC0(s32, s32, void *);
f32 func_8022EBE8(f32);
typedef struct { f32 field_0; f32 field_4; f32 field_8; unsigned char pad_C[64]; f32 field_4C; f32 field_50; f32 field_54; f32 field_58; f32 field_5C; unsigned char pad_60[12]; s32 field_6C; unsigned char pad_70[2]; s8 field_72; } __rec_t;
extern u8 D_80036DA0[];
void *func_8029B4A0(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    __bits_u b;
    f32 fs0;
    f32 fv;
    f32 fv2;
    __rec_t *p;
    b.i = arg2;
    fv2 = b.f;
    p = func_80296BC0(arg0, arg1, D_80036DA0);
    if (p != NULL) {
        fv = *(f32 *)0x215B70;
        p->field_6C = 7;
        p->field_54 = fv;
        p->field_50 = fv;
        p->field_58 = *(f32 *)0x215B74;
        p->field_4C = *(f32 *)0x215B7C;
        fs0 = *(f32 *)0x215B78;
        p->field_0 = p->field_0 + func_8022EBE8(fs0);
        p->field_4 = p->field_4 + func_8022EBE8(fs0);
        p->field_8 = p->field_8 + func_8022EBE8(fs0);
        p->field_5C = fv2;
        p->field_72 = arg3;
    }
    return p;
}

