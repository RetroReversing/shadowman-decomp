#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK D_202334;

void func_80234A0C(void *arg0, void *arg1, void *arg2, void *arg3) {
    u8 sp[0x60];
    M2C_UNK *var_v0;
    f32 temp_ft0;
    f32 temp_ft0f;
    f32 temp_ft1;
    f32 temp_ft1f;
    f32 temp_ft2;
    f32 temp_ft2f;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0f;
    f32 temp_fv1;
    f32 temp_fv1f;
    f32 temp_fv1f_2;
    s32 var_a0;
    void *temp_v1;
    void *temp_v1_2;
    void *var_v1;

    {
        typedef struct { s32 w[4]; } Words4;
        Words4 *src;
        Words4 *dst;
        Words4 *end;
        dst = (Words4 *)sp;
        src = (Words4 *)&D_202334;
        end = src + 6;
        do {
            *dst++ = *src++;
        } while (src != end);
    }
    temp_ft1f = M2C_FIELD(arg0, f32 *, 4);
    temp_ft2f = M2C_FIELD(arg0, f32 *, 8);
    temp_ft1 = M2C_FIELD(arg1, f32 *, 4) - temp_ft1f;
    temp_ft0f = M2C_FIELD(arg2, f32 *, 8) - temp_ft2f;
    temp_ft0 = M2C_FIELD(arg2, f32 *, 4) - temp_ft1f;
    temp_fv1f = M2C_FIELD(arg1, f32 *, 8) - temp_ft2f;
    temp_fv0f = M2C_FIELD(arg0, f32 *, 0);
    temp_fv1 = M2C_FIELD(arg2, f32 *, 0) - temp_fv0f;
    temp_fv0 = M2C_FIELD(arg1, f32 *, 0) - temp_fv0f;
    temp_ft2 = (temp_ft1 * temp_ft0f) - (temp_ft0 * temp_fv1f);
    temp_fv1f_2 = (temp_fv1f * temp_fv1) - (temp_ft0f * temp_fv0);
    temp_fv0_2 = (temp_fv0 * temp_ft0) - (temp_fv1 * temp_ft1);
    var_a0 = 0;
    M2C_FIELD(arg3, f32 *, 0) = temp_ft2;
    M2C_FIELD(arg3, f32 *, 4) = temp_fv1f_2;
    M2C_FIELD(arg3, f32 *, 8) = temp_fv0_2;
    M2C_FIELD(arg3, f32 *, 0xC) = (f32) ((temp_fv0f * temp_ft2) + (temp_ft1f * temp_fv1f_2) + (temp_ft2f * temp_fv0_2));
    if (temp_ft2 < 0.0f) {
        var_a0 = 1;
    }
    if (temp_fv0_2 > 0.0f) {
        var_a0 |= 2;
    }
    if (temp_fv1f_2 < 0.0f) {
        var_a0 |= 4;
    }
    temp_v1 = sp + (var_a0 * 0xC);
    M2C_FIELD(arg3, s32 *, 0x10) = (s32) M2C_FIELD(temp_v1, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0x14) = (s32) M2C_FIELD(temp_v1, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 0x18) = (s32) M2C_FIELD(temp_v1, s32 *, 8);
    temp_v1_2 = sp + ((~var_a0 & 7) * 0xC);
    M2C_FIELD(arg3, s32 *, 0x1C) = (s32) M2C_FIELD(temp_v1_2, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 0x20) = (s32) M2C_FIELD(temp_v1_2, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 0x24) = (s32) M2C_FIELD(temp_v1_2, s32 *, 8);
}

