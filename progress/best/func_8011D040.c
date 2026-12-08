/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern char D_102D00[];

u32 func_8011D040(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp[256];
    u32 sp0;
    u32 sp4;                                        /* compiler-managed */
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s1;
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_t3;
    s32 temp_t4;
    s32 temp_t5;
    s32 temp_t8;
    s32 temp_t8_2;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_s2;
    s32 var_t0;
    s32 var_t2;
    s32 var_t3;
    s32 var_t5;
    s32 var_t6;
    s32 var_v0;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_a0_3;
    u32 temp_a0_4;
    u32 temp_a1;
    u32 temp_a1_2;
    u32 temp_a2_3;
    u32 temp_lo;
    u32 temp_lo_2;
    u32 temp_lo_3;
    u32 temp_lo_4;
    u32 temp_lo_5;
    u32 temp_lo_6;
    u32 temp_t1_2;
    u32 temp_t2;
    u32 temp_t2_2;
    u32 temp_t2_3;
    u32 temp_t3_2;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u32 var_a0_5;
    u32 var_a1_2;
    u32 var_a2_2;
    u32 var_a3_2;
    u32 var_t2_2;
    u32 var_t7;
    u32 var_v1;
    u32 var_v1_2;
    u32 var_v1_3;
    u32 var_v1_4;
    u32 var_v1_5;
    u32 var_v1_6;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    var_s2 = 0;
    if (var_a0 < 0) {
        var_s2 = -1;
        temp_t1 = -var_a1;
        var_a0 = -var_a0 - (temp_t1 != 0);
        var_a1 = temp_t1;
    }
    var_t0 = var_a3;
    if (var_a2 < 0) {
        temp_t3 = -var_a3;
        var_a2 = -var_a2 - (temp_t3 != 0);
        var_a3 = temp_t3;
        var_t0 = var_a3;
    }
    var_t3 = var_a1;
    var_t2 = var_a0;
    if (var_a2 == 0) {
        if ((u32) var_t2 < (u32) var_t0) {
            if ((u32) var_t0 <= 0xFFFFU) {
                var_a0_2 = ((u32) var_t0 >= 0x100U) * 8;
            } else {
                var_a0_2 = 0x18;
                if ((u32) var_t0 <= 0xFFFFFFU) {
                    var_a0_2 = 0x10;
                }
            }
            var_t5 = 0x20 - (*(((u32) var_a3 >> var_a0_2) + D_102D00) + var_a0_2);
            if (var_t5 != 0) {
                var_t0 <<= var_t5;
                var_t2 = (var_t2 << var_t5) | ((u32) var_t3 >> (0x20 - var_t5));
                var_t3 <<= var_t5;
            }
        } else {
            var_v0 = (u32) var_t0 > 0xFFFFU;
            if (var_t0 == 0) {
                var_t0 = (s32) (1U / (u32) var_a2);
                var_v0 = (u32) var_t0 > 0xFFFFU;
            }
            if (var_v0 == 0) {
                var_a0_3 = ((u32) var_t0 >= 0x100U) * 8;
            } else {
                var_a0_3 = 0x18;
                if ((u32) var_t0 <= 0xFFFFFFU) {
                    var_a0_3 = 0x10;
                }
            }
            var_t5 = 0x20 - (*(((u32) var_t0 >> var_a0_3) + D_102D00) + var_a0_3);
            temp_t8 = 0x20 - var_t5;
            if (var_t5 == 0) {
                var_t2 -= var_t0;
            } else {
                var_t0 <<= var_t5;
                temp_a0 = (u32) var_t2 >> temp_t8;
                temp_t2 = (var_t2 << var_t5) | ((u32) var_t3 >> temp_t8);
                temp_a1 = (u32) var_t0 >> 0x10;
                temp_a2 = var_t0 & 0xFFFF;
                temp_lo = (temp_a0 / temp_a1) * temp_a2;
                var_v1 = ((temp_a0 % temp_a1) << 0x10) | (temp_t2 >> 0x10);
                var_t3 <<= var_t5;
                if (var_v1 < temp_lo) {
                    var_v1 += var_t0;
                    if ((var_v1 >= (u32) var_t0) && (var_v1 < temp_lo)) {
                        var_v1 += var_t0;
                    }
                }
                temp_v1 = var_v1 - temp_lo;
                temp_lo_2 = (temp_v1 / temp_a1) * temp_a2;
                var_v1_2 = ((temp_v1 % temp_a1) << 0x10) | (temp_t2 & 0xFFFF);
                if (var_v1_2 < temp_lo_2) {
                    var_v1_2 += var_t0;
                    var_t2 = var_v1_2 - temp_lo_2;
                    if (var_v1_2 >= (u32) var_t0) {
                        if (var_v1_2 < temp_lo_2) {
                            var_v1_2 += var_t0;
                        }
                        goto block_28;
                    }
                } else {
block_28:
                    var_t2 = var_v1_2 - temp_lo_2;
                }
            }
        }
        temp_a1_2 = (u32) var_t0 >> 0x10;
        temp_a2_2 = var_t0 & 0xFFFF;
        temp_lo_3 = ((u32) var_t2 / temp_a1_2) * temp_a2_2;
        var_v1_3 = (((u32) var_t2 % temp_a1_2) << 0x10) | ((u32) var_t3 >> 0x10);
        if (var_v1_3 < temp_lo_3) {
            var_v1_3 += var_t0;
            if ((var_v1_3 >= (u32) var_t0) && (var_v1_3 < temp_lo_3)) {
                var_v1_3 += var_t0;
            }
        }
        temp_v1_2 = var_v1_3 - temp_lo_3;
        temp_lo_4 = (temp_v1_2 / temp_a1_2) * temp_a2_2;
        var_v1_4 = ((temp_v1_2 % temp_a1_2) << 0x10) | (var_t3 & 0xFFFF);
        if (var_v1_4 < temp_lo_4) {
            var_v1_4 += var_t0;
            if ((var_v1_4 >= (u32) var_t0) && (var_v1_4 < temp_lo_4)) {
                var_v1_4 += var_t0;
            }
        }
        if (sp != NULL) {
            var_t7 = (u32) (var_v1_4 - temp_lo_4) >> var_t5;
            var_t6 = 0;
            goto block_66;
        }
    } else if ((u32) var_t2 < (u32) var_a2) {
        sp0 = (u32) var_t2;
        sp4 = (u32) var_a1;
    } else {
        if ((u32) var_a2 <= 0xFFFFU) {
            var_a0_4 = ((u32) var_a2 >= 0x100U) * 8;
        } else {
            var_a0_4 = 0x18;
            if ((u32) var_a2 <= 0xFFFFFFU) {
                var_a0_4 = 0x10;
            }
        }
        temp_t5 = 0x20 - (*(((u32) var_a2 >> var_a0_4) + D_102D00) + var_a0_4);
        temp_t8_2 = 0x20 - temp_t5;
        if (temp_t5 == 0) {
            temp_a0_2 = var_t3 - var_t0;
            if (((u32) var_a2 < (u32) var_t2) || ((u32) var_t3 >= (u32) var_t0)) {
                var_t2 = (var_t2 - var_a2) - ((u32) var_t3 < temp_a0_2);
                var_t3 = (s32) temp_a0_2;
            }
            var_t7 = (u32) var_t3;
            if (sp != NULL) {
                var_t6 = var_t2;
                goto block_66;
            }
        } else {
            temp_t1_2 = (var_a2 << temp_t5) | ((u32) var_t0 >> temp_t8_2);
            temp_t0 = var_t0 << temp_t5;
            temp_a0_3 = (u32) var_t2 >> temp_t8_2;
            temp_t2_2 = (var_t2 << temp_t5) | ((u32) var_t3 >> temp_t8_2);
            temp_a2_3 = temp_t1_2 >> 0x10;
            var_a3_2 = temp_a0_3 / temp_a2_3;
            temp_t4 = temp_t1_2 & 0xFFFF;
            temp_lo_5 = var_a3_2 * temp_t4;
            var_v1_5 = ((temp_a0_3 % temp_a2_3) << 0x10) | (temp_t2_2 >> 0x10);
            temp_t3_2 = var_t3 << temp_t5;
            if (var_v1_5 < temp_lo_5) {
                var_v1_5 += temp_t1_2;
                var_a3_2 -= 1;
                if ((var_v1_5 >= temp_t1_2) && (var_v1_5 < temp_lo_5)) {
                    var_a3_2 -= 1;
                    var_v1_5 += temp_t1_2;
                }
            }
            temp_v1_3 = var_v1_5 - temp_lo_5;
            var_a0_5 = temp_v1_3 / temp_a2_3;
            temp_lo_6 = var_a0_5 * temp_t4;
            var_v1_6 = ((temp_v1_3 % temp_a2_3) << 0x10) | (temp_t2_2 & 0xFFFF);
            if ((var_v1_6 < temp_lo_6) && (var_v1_6 += temp_t1_2, var_a0_5 -= 1, ((var_v1_6 < temp_t1_2) == 0))) {
                var_t2_2 = var_v1_6 - temp_lo_6;
                if (var_v1_6 < temp_lo_6) {
                    var_a0_5 -= 1;
                    var_v1_6 += temp_t1_2;
                    goto block_59;
                }
            } else {
block_59:
                var_t2_2 = var_v1_6 - temp_lo_6;
            }
            temp_v0 = (var_a3_2 << 0x10) | var_a0_5;
            var_a2_2 = MULTU_HI(temp_v0, temp_t0);
            var_a1_2 = temp_v0 * temp_t0;
            if ((var_t2_2 < var_a2_2) || ((var_a2_2 == var_t2_2) && (temp_t3_2 < var_a1_2))) {
                temp_a0_4 = var_a1_2 - temp_t0;
                var_a2_2 = (var_a2_2 - temp_t1_2) - (var_a1_2 < temp_a0_4);
                var_a1_2 = temp_a0_4;
            }
            temp_v1_4 = temp_t3_2 - var_a1_2;
            if (sp != NULL) {
                temp_t2_3 = (var_t2_2 - var_a2_2) - (temp_t3_2 < temp_v1_4);
                var_t7 = (temp_t2_3 << temp_t8_2) | (temp_v1_4 >> temp_t5);
                var_t6 = (s32) (temp_t2_3 >> temp_t5);
block_66:
                M2C_FIELD(sp, s32 *, 0) = var_t6;
                M2C_FIELD(sp, u32 *, 4) = var_t7;
            }
        }
    }
    if (var_s2 != 0) {
        temp_s1 = -(s32) sp4;
        sp0 = -(s32) sp0 - (temp_s1 != 0);
        sp4 = temp_s1;
    }
    return sp0;
}
