#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80113AD0();                                /* extern */
M2C_UNK func_80270090(s32);                         /* extern */
f32 func_80272260();                                /* extern */
M2C_UNK func_8027A520();                            /* extern */
M2C_UNK func_8027ABF0();                            /* extern */
extern void *D_8006A4FC;
extern void *D_8007AFF8;

void func_8027A7B0(s32 arg0) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0f;
    f32 temp_fv1;
    f32 var_fv0f;
    u16 temp_v0;

    temp_fv0f = M2C_FIELD(D_8007AFF8, f32 *, 0xC0);
    if (temp_fv0f <= 0.0f) {
        if (M2C_FIELD(D_8007AFF8, s16 *, 0xA6) < 0x33) {
            temp_v0 = M2C_FIELD(D_8007AFF8, u16 *, 0x9E) - 1;
            M2C_FIELD(D_8007AFF8, u16 *, 0x9E) = temp_v0;
            if ((temp_v0 << 0x10) <= 0) {
                func_8027ABF0();
            }
        }
        M2C_FIELD(D_8007AFF8, f32 *, 0xBC) = *(f32 *)(f32 *)0x214484;
        M2C_FIELD(D_8007AFF8, f32 *, 0xC0) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0xC4);
        if ((func_80113AD0() & 0x3F) >= 0x20) {
            M2C_FIELD(D_8007AFF8, f32 *, 0xBC) = *(f32 *)(f32 *)0x214488;
        }
        M2C_FIELD(D_8007AFF8, f32 *, 0xCC) = *(f32 *)(f32 *)0x21448C;
        temp_fv1 = M2C_FIELD(D_8006A4FC, f32 *, 0x28);
        if (((M2C_FIELD(D_8007AFF8, f32 *, 0xB4) < temp_fv1) || ((u32) (M2C_FIELD(D_8007AFF8, u16 *, 0x94) - 1) < 2U)) && ((M2C_FIELD(D_8007AFF8, f32 *, 0xD4) - *(f32 *)0x214490) < temp_fv1)) {
            M2C_FIELD(D_8007AFF8, f32 *, 0xCC) = *(f32 *)(f32 *)0x214494;
        }
        if (M2C_FIELD(D_8007AFF8, u16 *, 0x94) != 0) {
            M2C_FIELD(D_8007AFF8, s16 *, 0xA8) = 0;
            M2C_FIELD(D_8007AFF8, s16 *, 0xAE) = 0;
            var_fv0f = func_80272260() + *(f32 *)0x214498;
            if (var_fv0f < 0.0f) {
                var_fv0f += *(f32 *)0x21449C;
            }
            temp_fv0 = *(f32 *)0x2144A0;
            if (temp_fv0 < var_fv0f) {
                var_fv0f -= temp_fv0;
            }
            if (!(var_fv0f < *(f32 *)0x2144A4)) {
                if (*(f32 *)0x2144A8 < var_fv0f) {
                    func_8027A520();
                    M2C_FIELD(D_8007AFF8, s16 *, 0xAE) = (s16) (s8) M2C_FIELD(D_8007AFF8, u8 *, 0x5C);
                }
            } else {
                func_8027A520();
                M2C_FIELD(D_8007AFF8, s16 *, 0xAE) = (s16) (s8) M2C_FIELD(D_8007AFF8, u8 *, 0x5C);
            }
        } else if (M2C_FIELD(D_8007AFF8, s16 *, 0xA8) == 0) {
            M2C_FIELD(D_8007AFF8, s16 *, 0xA8) = 1;
            M2C_FIELD(D_8007AFF8, s16 *, 0xAE) = 0;
            func_8027A520();
            M2C_FIELD(D_8007AFF8, s16 *, 0xAE) = (s16) (s8) M2C_FIELD(D_8007AFF8, u8 *, 0x5C);
        }
        if (M2C_FIELD(D_8007AFF8, u16 *, 0x94) != 0) {
            M2C_FIELD(D_8007AFF8, f32 *, 0xC8) = *(f32 *)(f32 *)0x2144AC;
            if ((func_80113AD0() & 0x3F) >= 0x20) {
                M2C_FIELD(D_8007AFF8, f32 *, 0xC8) = *(f32 *)(f32 *)0x2144B0;
            }
        }
    } else {
        temp_fv0_2 = temp_fv0f - *(f32 *)0x2144B4;
        M2C_FIELD(D_8007AFF8, f32 *, 0xC0) = temp_fv0_2;
        if (temp_fv0_2 == 0.0f) {
            func_80270090(arg0 & 0xFF);
        }
    }
}

