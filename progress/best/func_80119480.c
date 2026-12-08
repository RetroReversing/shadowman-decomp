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

void * func_80119FE4();
s32 func_80108BB4();

void *func_80119480(void *arg0, s16 *arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 sp20;
    s16 temp_s6;
    s16 var_s4;
    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_6;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_s1;
    s32 var_s3;
    s32 var_s4_2;
    s32 var_s5;
    s32 var_s6;
    u32 temp_a1;
    u32 temp_a1_2;
    u32 temp_v1;
    u32 temp_v1_4;
    u32 temp_v1_5;
    void *temp_a0;
    void *temp_v0;
    void *var_s2;
    void *var_s2_2;
    void *var_s2_3;
    void *var_v0;

    var_s2_2 = arg4;
    var_s5 = arg2;
    sp20 = 0;
    if (var_s5 != 0) {
        M2C_FIELD(var_s2_2, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0x2C) & 0xFFFFFF) | 0x0B000000);
        var_s2_3 = var_s2_2 + 8;
        var_a0 = 0;
        M2C_FIELD(var_s2_2, s32 *, 4) = func_80108BB4(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x28), s32 *, 0x10) + 8, M2C_FIELD(arg0, s32 *, 0x2C));
        temp_a1 = M2C_FIELD(arg0, u32 *, 0x38);
        temp_v1 = M2C_FIELD(arg0, u32 *, 0x20);
        if (temp_v1 < (u32) (var_s5 + temp_a1)) {
            var_a0 = (u32) M2C_FIELD(arg0, u32 *, 0x24) > 0U;
        }
        var_s1 = var_s5;
        if (var_a0 != 0) {
            var_s1 = temp_v1 - temp_a1;
        }
        temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x3C);
        if (temp_v1_2 != 0) {
            var_s6 = 0x10 - temp_v1_2;
        } else {
            var_s6 = 0;
        }
        var_a2 = var_s1 - var_s6;
        if (var_a2 < 0) {
            var_a2 = 0;
        }
        var_s3 = (s32) (var_a2 + 0xF) >> 4;
        temp_a3 = var_s3 * 9;
        if (var_a0 != 0) {
            var_s2 = func_80119FE4(var_s2_3, arg0, var_a2, temp_a3, (s16) (s32) *arg1, 0, M2C_FIELD(arg0, u32 *, 0x40));
            if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
                *arg1 = (u16) *arg1 + (M2C_FIELD(arg0, u16 *, 0x3E) * 2);
            } else {
                *arg1 = (u16) *arg1 + 0x20;
            }
            temp_a1_2 = M2C_FIELD(arg0, u32 *, 0x1C);
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, u32 *, 0x1C) & 0xF);
            M2C_FIELD(arg0, u32 *, 0x38) = temp_a1_2;
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x28), s32 *, 0) + (((temp_a1_2 >> 4) + 1) * 9));
            var_s4 = *arg1;
            if (var_s1 < var_s5) {
                do {
                    temp_v1_3 = var_s4 + ((var_s3 + 1) << 5);
                    var_s4 += var_s1 * 2;
                    temp_s6 = temp_v1_3 & ~0x1F;
                    temp_v1_4 = M2C_FIELD(arg0, u32 *, 0x24);
                    var_s5 -= var_s1;
                    if ((temp_v1_4 != -1U) && (temp_v1_4 != 0)) {
                        M2C_FIELD(arg0, u32 *, 0x24) = (u32) (temp_v1_4 - 1);
                    }
                    temp_v1_5 = M2C_FIELD(arg0, u32 *, 0x20) - M2C_FIELD(arg0, u32 *, 0x1C);
                    var_s1 = var_s5;
                    if ((u32) var_s5 >= temp_v1_5) {
                        var_s1 = (s32) temp_v1_5;
                    }
                    var_a2_2 = var_s1 + (M2C_FIELD(arg0, s32 *, 0x3C) - 0x10);
                    if (var_a2_2 < 0) {
                        var_a2_2 = 0;
                    }
                    var_s3 = (s32) (var_a2_2 + 0xF) >> 4;
                    temp_v0 = func_80119FE4(var_s2, arg0, var_a2_2, var_s3 * 9, (s16) (s32) temp_s6, 0, M2C_FIELD(arg0, u32 *, 0x40) | 2);
                    M2C_FIELD(temp_v0, s32 *, 4) = (s32) ((var_s4 << 0x10) | ((var_s1 * 2) & 0xFFFF));
                    M2C_FIELD(temp_v0, s32 *, 0) = (s32) (((temp_s6 + (M2C_FIELD(arg0, s32 *, 0x3C) * 2)) & 0xFFFFFF) | 0x0A000000);
                    var_s2 = temp_v0 + 8;
                } while (var_s1 < var_s5);
            }
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) ((var_s5 + M2C_FIELD(arg0, s32 *, 0x3C)) & 0xF);
            M2C_FIELD(arg0, u32 *, 0x38) += var_s5;
            M2C_FIELD(arg0, s32 *, 0x44) += (var_s3 * 9);
            return var_s2;
        }
        temp_a0 = M2C_FIELD(arg0, s32 **, 0x28);
        var_a0_2 = (M2C_FIELD(arg0, s32 *, 0x44) + temp_a3) - (M2C_FIELD(temp_a0, s32 *, 0) + M2C_FIELD(temp_a0, s32 *, 4));
        temp_s1 = var_s3 * 0x10;
        if (var_a0_2 < 0) {
            var_a0_2 = 0;
        }
        var_s4_2 = (var_a0_2 / 9) * 0x10;
        temp_v1_6 = temp_s1 + var_s6;
        if (temp_v1_6 < var_s4_2) {
            var_s4_2 = temp_v1_6;
        }
        if ((var_s4_2 - (var_s4_2 & 0xF)) < var_s5) {
            sp20 = 1;
            var_s2_3 = func_80119FE4(var_s2_3, arg0, temp_s1 - var_s4_2, temp_a3 - var_a0_2, (s16) (s32) *arg1, 0, M2C_FIELD(arg0, u32 *, 0x40));
            if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
                *arg1 = (u16) *arg1 + (M2C_FIELD(arg0, u16 *, 0x3E) * 2);
            } else {
                *arg1 = (u16) *arg1 + 0x20;
            }
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) ((var_s5 + M2C_FIELD(arg0, s32 *, 0x3C)) & 0xF);
            M2C_FIELD(arg0, u32 *, 0x38) += var_s5;
            M2C_FIELD(arg0, s32 *, 0x44) += (var_s3 * 9);
        } else {
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            M2C_FIELD(arg0, s32 *, 0x44) += (var_s3 * 9);
        }
        var_v0 = var_s2_3;
        if (var_s4_2 != 0) {
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            if (sp20 != 0) {
                var_a2_3 = ((var_s6 + temp_s1) - var_s4_2) * 2;
            } else {
                var_a2_3 = 0;
            }
            var_s2_2 = var_s2_3 + 8;
            M2C_FIELD(var_s2_3, s32 *, 4) = (s32) (var_s4_2 * 2);
            M2C_FIELD(var_s2_3, s32 *, 0) = (s32) (((var_a2_3 + *arg1) & 0xFFFFFF) | 0x02000000);
            goto block_40;
        }
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return var_v0;
    }
block_40:
    var_v0 = var_s2_2;
    return var_v0;
}
