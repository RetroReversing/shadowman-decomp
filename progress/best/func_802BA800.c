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

extern void *D_80061A10;

s32 func_802BA800(f32 arg0, f32 arg1, f32 arg2, void *arg3) {
    void *p80061A10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_f9_3;
    
    f32 var_f14;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_condition_bit;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_v1;
    char *var_a2;
    char *var_a2_2;
    u16 *var_v1_2;
    u16 *var_v1_3;
    void *temp_v1;
    var_f14 = arg1;
    var_t1 = 0;
    var_t2 = 0;
    var_a1 = 0;
    p80061A10 = D_80061A10;
    temp_a0 = M2C_FIELD(p80061A10, s32 *, 0x18);
    p80061A10 = D_80061A10;
    temp_v1 = M2C_FIELD(p80061A10, s32 *, 0x1C) + (M2C_FIELD(arg3, u16 *, 8) * 0x10);
    temp_f9 = M2C_FIELD(temp_v1, f32 *, 0);
    temp_f4 = M2C_FIELD(temp_v1, f32 *, 4);
    temp_f1 = M2C_FIELD(temp_v1, f32 *, 8);
    temp_f3 = fabsf(temp_f9);
    temp_f2 = fabsf(temp_f4);
    temp_f0 = fabsf(temp_f1);
    if (temp_f2 <= temp_f3) {
        var_v1 = 0;
        if (temp_f0 < temp_f3) {
            var_condition_bit = temp_f9 > 0.0f;
        } else {
            var_v1 = 2;
            var_condition_bit = temp_f1 > 0.0f;
        }
    } else {
        var_v1 = 1;
        if (temp_f0 < temp_f2) {
            var_condition_bit = temp_f4 < 0.0f;
        } else {
            var_v1 = 2;
            var_condition_bit = temp_f1 > 0.0f;
        }
    }
    if (var_condition_bit) {
        var_a1 = 1;
    }
    switch (var_v1) {
        case 0:
            arg0 = var_f14;
            var_f14 = arg2;
            var_t1 = temp_a0 + 2;
            var_t2 = temp_a0 + 4;
            break;
        case 1:
            var_f14 = arg2;
            var_t2 = var_t1 + 4;
            var_t1 = temp_a0;
            break;
        case 2:
            var_t2 = var_t1 + 2;
            var_t1 = temp_a0;
            break;
    }
    var_t0 = M2C_FIELD(arg3, u8 *, 0) - 1;
    if (var_a1 == 0) {
        do {
            p80061A10 = D_80061A10;
            var_a2 = M2C_FIELD(p80061A10, s32 *, 0x20) + (M2C_FIELD(arg3, u16 *, 6) * 6);
            do { var_v1_2 = var_a2 + ((M2C_FIELD(arg3, u8 *, 0) * 6) - 6); } while (0);
        } while (0);
        if (var_t0 != -1) {
for (;;)
{
            temp_v0 = *(u16 *)var_a2 * 6;
            temp_v1_2 = *var_v1_2 * 6;
            temp_f1_2 = *(f32 *)(s32 *)(temp_v1_2 + var_t2);
            do { temp_f6 = temp_f1_2 - *(f32 *)(s32 *)(temp_v0 + var_t2); } while (0);
            temp_f9_2 = *(f32 *)(s32 *)(temp_v1_2 + var_t1);
            do { temp_f4_2 = *(f32 *)(s32 *)(temp_v0 + var_t1) - temp_f9_2; } while (0);
            do { var_v1_2 = var_a2; } while (0);
            if (!(((temp_f9_2 * temp_f6) + (temp_f1_2 * temp_f4_2)) < ((arg0 * temp_f6) + (var_f14 * temp_f4_2)))) {
                var_t0 -= 1;
                var_a2 += 6;
                if (var_t0 == -1) {
                    return 1;
                }
                continue;
            }
break;
}
            /* Duplicate return node #28. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #32. Try simplifying control flow for better match */
        return 1;
    }
    p80061A10 = D_80061A10;
    var_v1_3 = M2C_FIELD(p80061A10, s32 *, 0x20) + (M2C_FIELD(arg3, u16 *, 6) * 6);
    var_a2_2 = var_v1_3 + ((M2C_FIELD(arg3, u8 *, 0) * 6) - 6);
    if (var_t0 != -1) {
for (;;)
{
        temp_v0_2 = *(u16 *)var_a2_2 * 6;
        temp_v1_3 = *var_v1_3 * 6;
        temp_f1_3 = *(f32 *)(s32 *)(temp_v1_3 + var_t2);
        do { temp_f6_2 = temp_f1_3 - *(f32 *)(s32 *)(temp_v0_2 + var_t2); } while (0);
        temp_f9_3 = *(f32 *)(s32 *)(temp_v1_3 + var_t1);
        do { temp_f4_3 = *(f32 *)(s32 *)(temp_v0_2 + var_t1) - temp_f9_3; } while (0);
        var_v1_3 = var_a2_2;
        if (!(((temp_f9_3 * temp_f6_2) + (temp_f1_3 * temp_f4_3)) < ((arg0 * temp_f6_2) + (var_f14 * temp_f4_3)))) {
            var_t0 -= 1;
            var_a2_2 -= 6;
            if (var_t0 == -1) {
                /* Duplicate return node #32. Try simplifying control flow for better match */
                return 1;
            }
            continue;
        }
break;
}
        return 0;
    }
    return 1;
}
