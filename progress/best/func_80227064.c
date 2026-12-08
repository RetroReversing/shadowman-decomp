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

u8 * func_80118778(u8 *, s32); /* matched callee */
s32 func_80226F38(s32); /* matched callee */
s32 func_80226F54(s32); /* matched callee */
s32 func_80226FC8(s32); /* matched callee */
s32 func_80226FE0(s32); /* matched callee */
unsigned int func_80227024(unsigned int, unsigned int, unsigned int, unsigned int); /* matched callee */
s32 str_len(u8 *); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
extern M2C_UNK jtbl_2001C0;
extern M2C_UNK jtbl_200258;

s32 func_80227064(u8 *arg0, u8 *arg1, M2C_UNK arg2) {
    s32 unset_a1;
    s32 unset_a2;
    s32 unset_a3;
    M2C_UNK sp10;
    M2C_UNK *spD8;
    s32 spDC;
    s8 spE0;
    s8 spE1;
    M2C_UNK *spF4;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1_5;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    u32 temp_v1;
    u32 temp_v1_2;
    u8 *var_s3;
    u8 *var_s4;
    u8 temp_s0;
    u8 temp_s0_2;
    u8 temp_s1;
    u8 temp_s1_2;
    u8 temp_v0_2;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 var_a0;
    u8 var_a0_2;
    u8 var_s1;

    var_s4 = arg1;
    temp_s1 = *arg0;
    var_s3 = arg0 + 1;
    if (temp_s1 != 0) {
        var_a0 = temp_s1;
    } else {
        var_a0 = 0;
    }
    var_s1 = var_a0;
    if (*var_s4 != 0) {
        spF4 = &sp10;
loop_5:
        if (func_80227024((u32) *var_s4, unset_a1, unset_a2, unset_a3) == 0) {
            temp_v0 = str_len(var_s4);
            var_v1 = temp_v0 - 1;
            if (temp_v0 > 0) {
loop_7:
                if (var_s1 != 0) {
                    temp_v0_2 = *var_s4;
                    var_s4 += 1;
                    if (var_s1 == temp_v0_2) {
                        var_s1 = *var_s3;
                        var_s3 += 1;
                        if (var_s1 != 0) {

                        }
                        temp_v0_3 = var_v1;
                        var_v1 -= 1;
                        if (temp_v0_3 <= 0) {
                            goto block_219;
                        }
                        goto loop_7;
                    }
                    goto block_220;
                }
                /* Duplicate return node #221. Try simplifying control flow for better match */
                return 0;
            }
        }
        temp_s0 = *var_s4;
        temp_a0 = temp_s0 & 0xFF;
        var_s4 += 1;
        if (temp_a0 != 0x25) {
            if (var_s1 != 0) {
                if (func_80226F54(temp_a0) != 0) {
loop_16:
                    if (func_80226F54((s32) var_s1) != 0) {
                        temp_s1_2 = *var_s3;
                        var_s3 += 1;
                        if (temp_s1_2 != 0) {
                            var_a0_2 = temp_s1_2;
                        } else {
                            var_a0_2 = 0;
                        }
                        var_s1 = var_a0_2;
                        goto loop_16;
                    }
                    goto block_219;
                }
                if (var_s1 == (temp_s0 & 0xFF)) {
                    var_s1 = *var_s3;
                    var_s3 += 1;
                    if (var_s1 != 0) {

                    }
                    goto block_219;
                }
                /* Duplicate return node #221. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #221. Try simplifying control flow for better match */
            return 0;
        }
        if (*var_s4 == 0x2A) {
            spDC = 0;
            var_s4 += 1;
        } else {
            spDC = 1;
        }
        var_s2 = 0;
loop_28:
        if (func_80226F38((s32) *var_s4) != 0) {
            temp_v1_3 = *var_s4;
            var_s4 += 1;
            var_s2 = (var_s2 * 0xA) - 0x30 + temp_v1_3;
            goto loop_28;
        }
        if (var_s2 == 0) {

        }
        spE1 = 0;
        spE0 = 0;
loop_40:
        temp_v1_4 = *var_s4;
        if ((temp_v1_4 != 0x68) && (temp_v1_4 != 0x6C) && (temp_v1_4 != 0x4C) && (temp_v1_4 != 0x61) && (temp_v1_4 != 0x71)) {
            if (*var_s4 != 0) {
                spD8 = spF4;
                temp_s0_2 = *var_s4;
                temp_v1_5 = temp_s0_2 & 0xFF;
                var_s4 += 1;
                if ((temp_v1_5 != 0x5B) && (temp_v1_5 != 0x63)) {
                    var_v0 = temp_s0_2 & 0xFF;
                    if (temp_v1_5 != 0x6E) {
loop_49:
                        var_v0 = temp_s0_2 & 0xFF;
                        if (func_80226F54((s32) var_s1) != 0) {
                            var_s1 = *var_s3;
                            var_s3 += 1;
                            if (var_s1 != 0) {

                            }
                            goto loop_49;
                        }
                    }
                } else {
                    var_v0 = temp_s0_2 & 0xFF;
                }
                temp_v1_2 = var_v0 - 0x25;
                if (temp_v1_2 < 0x54U) {
                    return *(s32 *)((temp_v1_2 * 4) + &jtbl_200258);
                }
block_219:
                if (*var_s4 == 0) {
                    goto block_220;
                }
                goto loop_5;
            }
            goto block_220;
        }
        temp_v1 = *var_s4 - 0x4C;
        var_s4 += 1;
        if (temp_v1 < 0x26U) {
            return *(s32 *)((temp_v1 * 4) + &jtbl_2001C0);
        }
        goto loop_40;
    }
block_220:
    return 0;
}
