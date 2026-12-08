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

s32 func_80113AD0();                                /* extern */
f32 func_8022EBE8(f32);                             /* extern */
f32 func_8022EC3C(f32);                        /* extern */
M2C_UNK func_80299D50(M2C_UNK, f32 *, f32 *, f32, f32, s32); /* extern */
M2C_UNK func_8029B14C(f32 *, f32 *, f32, f32, s32); /* extern */
M2C_UNK func_802A6448(void *);                      /* extern */
M2C_UNK func_802A6808();                            /* extern */
extern M2C_UNK D_8007DB88;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x38, 0x3c, 0x40, 0x50, 0x54, 0x60, 0x64], gap at: 0x44. */
void func_802AFF78(void *arg0) {
    f32 sp18[3];
    f32 sp28[3];
    f32 temp_fs0;
    f32 temp_fs0f;
    f32 temp_fs1;
    f32 temp_fs1f;
    f32 temp_fv0;
    s32 temp_a0;
    s32 temp_ret;
    u32 var_s1;

    func_802A6808();
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x30) - M2C_FIELD(&D_8007DB88, f32 *, 4);
    do { do { do { M2C_FIELD(arg0, f32 *, 0x30) = temp_fv0; } while (0); } while (0); } while (0);
    if (temp_fv0 <= 0.0f) {
        do { do { do { M2C_FIELD(arg0, f32 *, 0x30) = 0.0f; } while (0); } while (0); } while (0);
    }
    temp_fs0f = *(f32 *)0x21683C;
    temp_fs1f = *(f32 *)0x216840;
    temp_fs1 = *(f32 *)0x216844;
    var_s1 = 0;
    sp18[2] = 0.0f;
    sp18[0] = 0.0f;
    loop_goto_1:
    {
        do {
            sp28[0] = M2C_FIELD(arg0, f32 *, 0x54) + func_8022EBE8(temp_fs0f);
            sp28[1] = M2C_FIELD(arg0, f32 *, 0x58) + func_8022EBE8(temp_fs0f);
            sp28[2] = M2C_FIELD(arg0, f32 *, 0x5C) + func_8022EBE8(temp_fs0f);
        } while (0);
        temp_ret = func_80113AD0();
        temp_a0 = temp_ret / 10;
        if ((temp_ret % 10) >= 4) {
            do {
                sp18[1] = func_8022EC3C(temp_fs1f) + temp_fs1f;
                func_8029B14C(sp28, sp18, 0.9f, 10.0f, 2);
            } while (0);
            var_s1 += 1;
        } else {
            var_s1 += 1;
            do {
                sp18[1] = func_8022EC3C(*(f32 *)0x216848);
                temp_fs0 = func_8022EC3C(*(f32 *)0x21684C) + temp_fs1;
                func_80299D50(0x2C, sp28, sp18, temp_fs0, func_8022EC3C(*(f32 *)0x216850) + temp_fs1, 1);
            } while (0);
        }
    }
    if (var_s1 < 8U)
    {
        goto loop_goto_1;
    }
    if (M2C_FIELD(arg0, f32 *, 0x30) <= 0.0f) {
        do { do { do { func_802A6448(arg0); } while (0); } while (0); } while (0);
    }
}

