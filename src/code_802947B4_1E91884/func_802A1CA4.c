#include "decompdecomp_sync_2b4ba722e1cf89bcab66.h"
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

f32 func_8011B7E0(f32, f32);                      /* extern */
s32 func_8025D960();
void *func_80296BC0();
extern char D_80036C68[];

void *func_802A1CA4(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, f32 arg5, f32 arg6, f32 arg7, s32 arg8) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f14;
    f32 temp_f20;
    f32 var_f20;
    f64 var_f2;
    void *temp_v0;

    var_f20 = arg6;
    temp_v0 = func_80296BC0(arg0, 0, D_80036C68);
    if (temp_v0 != NULL) {
        temp_f0 = *(f32 *)0x215FA0;
        if (var_f20 == temp_f0) {
            var_f20 += temp_f0;
        }
        M2C_FIELD(temp_v0, s32 *, 0x6C) = arg3;
        M2C_FIELD(temp_v0, s8 *, 0x73) = 0;
        M2C_FIELD(temp_v0, f32 *, 0x50) = var_f20;
        M2C_FIELD(temp_v0, f32 *, 0x54) = var_f20;
        M2C_FIELD(temp_v0, f32 *, 0x4C) = arg5;
        M2C_FIELD(temp_v0, f32 *, 0xC) = arg7;
        func_8025D960(arg1);
        temp_f14 = M2C_FIELD(arg1, f32 *, 0);
        temp_f0_2 = M2C_FIELD(arg1, f32 *, 8);
        temp_f20 = *(f32 *)0x215FA4;
        M2C_FIELD(temp_v0, f32 *, 0x24) = (f32) ((func_8011B7E0(sqrtf((temp_f14 * temp_f14) + (temp_f0_2 * temp_f0_2)), temp_f14) * temp_f20) + M2C_FIELD(arg2, f32 *, 0));
        M2C_FIELD(temp_v0, f32 *, 0x28) = (f32) ((func_8011B7E0(M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 8)) * temp_f20) + M2C_FIELD(arg2, f32 *, 4));
        var_f2 = (f64) arg4;
        M2C_FIELD(temp_v0, f32 *, 0x2C) = (f32) M2C_FIELD(arg2, f32 *, 8);
        if (arg4 < 0) {
            var_f2 += *(f64 *)0x215FA8;
        }
        M2C_FIELD(temp_v0, f32 *, 0x58) = (f32) var_f2;
        M2C_FIELD(temp_v0, s8 *, 0x72) = (s8) arg8;
    }
    return temp_v0;
}

