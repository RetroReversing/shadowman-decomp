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

void func_8021E37C(s32); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK func_80222D10(void *, u32, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_8025DD7C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_80296738(M2C_UNK);                       /* extern */
M2C_UNK func_802A5D00(void *, M2C_UNK *);           /* extern */
f32 func_802A65D0(void *, f32, f32);                /* extern */
s32 func_802B6E08();                                /* extern */
extern void *D_8002C1B0;
extern M2C_UNK D_80036B1C;
extern void *D_8005E90C;
extern void *D_8005EA2C;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0xc8, 0xcc, 0xd0, 0xd4, 0xd8, 0xdc, 0xe0, 0xe4, 0xe8, 0xec, 0xf8, 0xfc], gap at: 0xf0. */
void func_802AB484(void *arg0) {
    s32 unset_v0;
    M2C_UNK sp18;
    s32 sp30[7];
    M2C_UNK sp4C;
    s32 sp80[2];
    s8 sp88;
    void *sp98;
    f32 spA8[3];
    f32 spB8[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_t3;
    f32 temp_t3_2;
    f32 temp_t4;
    f32 temp_t4_2;
    f32 temp_t5;
    f32 temp_t5_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f1;
    f64 var_f6;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    s8 var_a0;
    s8 var_a3;
    s8 var_s1;
    s8 var_s2;
    s8 var_s3;
    u32 temp_a0;
    u32 temp_v0_4;
    u32 var_a1;
    u32 var_a1_2;
    u32 var_t0;
    void *temp_fp;
    void *temp_t2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *var_a2;
    void *var_a2_2;
    void *var_s0;
    void *var_s6;

    temp_fp = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    if (!(func_802B6E08() & 0xFF)) {
        D_8002C1B0 = D_8005E90C;
        if (D_8005E90C != NULL) {
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x28);
            temp_f1 = *(f32 *)0x21650C;
            if (temp_f1 <= temp_f0) {
                var_v0 = (u32) ((s32) (temp_f0 - temp_f1) | 0x80000000) < 0xBU;
            } else {
                var_v0 = (u32) (s32) temp_f0 < 0xBU;
            }
            if (var_v0 != 0) {
                return;
            }
            temp_v0 = func_80296738(6);
            sp98 = temp_v0;
            if (temp_v0 != NULL) {
                sp30[3] = M2C_FIELD(arg0, s32 *, 0x54);
                sp30[4] = M2C_FIELD(arg0, s32 *, 0x58);
                sp30[5] = M2C_FIELD(arg0, s32 *, 0x5C);
                sp30[0] = M2C_FIELD(&D_80036B1C, s32 *, 0);
                sp30[1] = M2C_FIELD(&D_80036B1C, s32 *, 4);
                sp30[2] = M2C_FIELD(&D_80036B1C, s32 *, 8);
                sp80[1] = 0;
                sp80[0] = 0;
                temp_f20 = *(f32 *)0x216544;
                sp30[6] = func_802A65D0(arg0, (M2C_FIELD(arg0, f32 *, 0x28) * *(f32 *)0x21653C) + *(f32 *)0x216540, temp_f20);
                if (M2C_FIELD(arg0, u8 *, 0x50) & 4) {
                    temp_f6 = M2C_FIELD(arg0, f32 *, 0x2C);
                    var_f0 = M2C_FIELD(arg0, f32 *, 0x30) * *(f32 *)0x216548;
                    if (temp_f6 != 0.0f) {
                        temp_f1_2 = *(f32 *)0x21654C;
                        var_f0 /= temp_f6;
                        if (temp_f1_2 <= var_f0) {
                            var_f0_2 = var_f0 - temp_f1_2;
                            goto block_23;
                        }
                        goto block_22;
                    }
                    temp_f1_3 = *(f32 *)0x216550;
                    if (temp_f1_3 <= var_f0) {
                        var_f0_2 = var_f0 - temp_f1_3;
block_23:
                        var_v0_2 = (s32) var_f0_2 | 0x80000000;
                    } else {
block_22:
                        var_v0_2 = (s32) var_f0;
                    }
                    goto block_33;
                }
                temp_f2 = M2C_FIELD(arg0, f32 *, 0x2C) * temp_f20;
                temp_f6_2 = M2C_FIELD(arg0, f32 *, 0x30);
                var_v0_2 = 0xFE;
                if (temp_f6_2 < temp_f2) {
                    var_f0_3 = temp_f6_2 * *(f32 *)0x216554;
                    if (temp_f2 != 0.0f) {
                        temp_f1_4 = *(f32 *)0x216558;
                        var_f0_3 /= temp_f2;
                        if (temp_f1_4 <= var_f0_3) {
                            var_f0_4 = var_f0_3 - temp_f1_4;
                            goto block_32;
                        }
                        goto block_31;
                    }
                    temp_f1_5 = *(f32 *)0x21655C;
                    if (temp_f1_5 <= var_f0_3) {
                        var_f0_4 = var_f0_3 - temp_f1_5;
block_32:
                        sp88 = (s32) var_f0_4 | 0x80000000;
                    } else {
block_31:
                        sp88 = (s8) (s32) var_f0_3;
                    }
                } else {
block_33:
                    sp88 = (s8) var_v0_2;
                }
                func_802A5D00(arg0 + 0x6C, &sp4C);
                func_8025DD7C(&sp18, 2, 6, -1);
            }
            goto block_35;
        }
    }
block_35:
    if (temp_fp != NULL) {
        temp_v0_2 = func_80296738(0x18);
        D_8002C1B0 = temp_v0_2;
        if (temp_v0_2 != NULL) {
            var_s3 = 8;
            if ((func_802B6E08() & 0xFF) == 1) {
                var_s3 = 0x4A;
                var_s2 = 0xF;
                var_s1 = 0x80;
            } else {
                var_s2 = 0xFF;
                var_s1 = 0xD2;
            }
            var_s0 = temp_fp;
            var_s7 = 0;
            var_s6 = var_s0;
            temp_f20_2 = *(f32 *)0x216560;
            temp_f21 = *(f32 *)0x216564;
loop_41:
            temp_a0 = M2C_FIELD(var_s0, u32 *, 0x264);
            if (temp_a0 >= 2U) {
                func_8021E37C((temp_a0 - 1) * 4);
                temp_t2 = unset_v0;
                var_a1 = 0;
                if (temp_t2 != NULL) {
                    temp_t3 = M2C_FIELD(var_s6, f32 *, 0xC);
                    temp_t4 = M2C_FIELD(var_s6, f32 *, 0x10);
                    temp_t5 = M2C_FIELD(var_s6, f32 *, 0x14);
                    spB8[0] = temp_t3;
                    spB8[1] = temp_t4;
                    spB8[2] = temp_t5;
                    spA8[0] = temp_t3;
                    spA8[1] = temp_t4;
                    spA8[2] = temp_t5;
                    spA8[0] += temp_f20_2;
                    spA8[1] += temp_f20_2;
                    spA8[2] += temp_f20_2;
                    spB8[0] -= temp_f20_2;
                    spB8[2] -= temp_f20_2;
                    spB8[1] -= temp_f20_2;
                    var_t0 = 0;
                    if ((M2C_FIELD(var_s0, u32 *, 0x264) - 1) != 0) {
                        var_a2 = temp_t2;
                        do {
                            M2C_FIELD(var_a2, s16 *, 0) = (s16) (s32) (spA8[0] - M2C_FIELD(D_8005EA2C, f32 *, 0));
                            M2C_FIELD(var_a2, s16 *, 2) = (s16) (s32) (spA8[1] - M2C_FIELD(D_8005EA2C, f32 *, 4));
                            M2C_FIELD(var_a2, s16 *, 4) = (s16) (s32) (spA8[2] - M2C_FIELD(D_8005EA2C, f32 *, 8));
                            M2C_FIELD(var_a2, s16 *, 0x10) = (s16) (s32) (spB8[0] - M2C_FIELD(D_8005EA2C, f32 *, 0));
                            temp_v1 = var_a2 + 0x10;
                            M2C_FIELD(temp_v1, s16 *, 2) = (s16) (s32) (spB8[1] - M2C_FIELD(D_8005EA2C, f32 *, 4));
                            var_a1 += 1;
                            M2C_FIELD(temp_v1, s16 *, 4) = (s16) (s32) (spB8[2] - M2C_FIELD(D_8005EA2C, f32 *, 8));
                            temp_v0_3 = temp_fp + ((var_a1 * 0xC) + var_s7);
                            temp_t3_2 = M2C_FIELD(temp_v0_3, f32 *, 0xC);
                            temp_t4_2 = M2C_FIELD(temp_v0_3, f32 *, 0x10);
                            temp_t5_2 = M2C_FIELD(temp_v0_3, f32 *, 0x14);
                            spB8[0] = temp_t3_2;
                            spB8[1] = temp_t4_2;
                            spB8[2] = temp_t5_2;
                            spA8[0] = temp_t3_2;
                            spA8[1] = temp_t4_2;
                            spA8[2] = temp_t5_2;
                            temp_f0_2 = spA8[0] + temp_f20_2;
                            temp_f1_6 = spB8[0] - temp_f20_2;
                            spA8[0] = temp_f0_2;
                            spA8[1] += temp_f20_2;
                            spA8[2] += temp_f20_2;
                            spB8[0] = M2C_BITWISE(f64, (spB8[1] - temp_f20_2));
                            spB8[2] -= temp_f20_2;
                            M2C_FIELD(var_a2, s16 *, 0x20) = (s16) (s32) (temp_f1_6 - M2C_FIELD(D_8005EA2C, f32 *, 0));
                            temp_v1_2 = var_a2 + 0x20;
                            M2C_FIELD(temp_v1_2, s16 *, 2) = (s16) (s32) (spB8[1] - M2C_FIELD(D_8005EA2C, f32 *, 4));
                            M2C_FIELD(temp_v1_2, s16 *, 4) = (s16) (s32) (spB8[2] - M2C_FIELD(D_8005EA2C, f32 *, 8));
                            M2C_FIELD(var_a2, s16 *, 0x30) = (s16) (s32) (temp_f0_2 - M2C_FIELD(D_8005EA2C, f32 *, 0));
                            temp_v1_3 = var_a2 + 0x30;
                            M2C_FIELD(temp_v1_3, s16 *, 2) = (s16) (s32) (spA8[1] - M2C_FIELD(D_8005EA2C, f32 *, 4));
                            var_t0 += 4;
                            M2C_FIELD(temp_v1_3, s16 *, 4) = (s16) (s32) (spA8[2] - M2C_FIELD(D_8005EA2C, f32 *, 8));
                            var_a2 += 0x40;
                        } while (var_a1 < (u32) (M2C_FIELD(var_s0, u32 *, 0x264) - 1));
                    }
                    temp_v0_4 = M2C_FIELD(var_s0, u32 *, 0x264);
                    var_f6 = (f64) temp_v0_4;
                    var_f1 = (M2C_BITWISE(f32, M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0x2C))) / 0.0) * *(f32 *)0x216568;
                    var_a0 = 0;
                    if ((s32) temp_v0_4 < 0) {
                        var_f1 = 0.0;
                        var_f6 += *(f64 *)0x216570;
                    }
                    var_a3 = 0xFF;
                    var_a1_2 = 0;
                    temp_f2_2 = var_f1 / (f32) var_f6;
                    if (var_t0 != 0) {
                        var_a2_2 = temp_t2;
                        do {
                            M2C_FIELD(var_a2_2, s8 *, 0xC) = var_s3;
                            M2C_FIELD(var_a2_2, s8 *, 0xD) = var_s2;
                            M2C_FIELD(var_a2_2, s8 *, 0xE) = var_s1;
                            M2C_FIELD(var_a2_2, s8 *, 0xF) = var_a0;
                            temp_v0_5 = var_a2_2 + 0x10;
                            M2C_FIELD(var_a2_2, s16 *, 6) = 0;
                            M2C_FIELD(var_a2_2, s16 *, 0xA) = 0;
                            M2C_FIELD(var_a2_2, s16 *, 8) = 0;
                            M2C_FIELD(temp_v0_5, s16 *, 6) = 0;
                            M2C_FIELD(temp_v0_5, s8 *, 0xC) = var_s3;
                            M2C_FIELD(temp_v0_5, s8 *, 0xD) = var_s2;
                            M2C_FIELD(temp_v0_5, s8 *, 0xE) = var_s1;
                            M2C_FIELD(temp_v0_5, s8 *, 0xF) = var_a0;
                            M2C_FIELD(temp_v0_5, s16 *, 0xA) = 0;
                            M2C_FIELD(temp_v0_5, s16 *, 8) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 4) << 6);
                            temp_v1_4 = var_a2_2 + 0x20;
                            M2C_FIELD(temp_v1_4, s16 *, 6) = 0;
                            M2C_FIELD(temp_v1_4, s16 *, 8) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 4) << 6);
                            M2C_FIELD(temp_v1_4, s8 *, 0xC) = var_s3;
                            M2C_FIELD(temp_v1_4, s8 *, 0xD) = var_s2;
                            M2C_FIELD(temp_v1_4, s8 *, 0xE) = var_s1;
                            M2C_FIELD(temp_v1_4, s8 *, 0xF) = var_a3;
                            M2C_FIELD(temp_v1_4, s16 *, 0xA) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 5) << 6);
                            temp_v0_6 = var_a2_2 + 0x30;
                            M2C_FIELD(temp_v0_6, s16 *, 6) = 0;
                            M2C_FIELD(temp_v0_6, s16 *, 8) = 0;
                            M2C_FIELD(temp_v0_6, s8 *, 0xC) = var_s3;
                            M2C_FIELD(temp_v0_6, s8 *, 0xD) = var_s2;
                            M2C_FIELD(temp_v0_6, s16 *, 0xA) = (s16) (M2C_FIELD(D_8002C1B0, u8 *, 5) << 6);
                            M2C_FIELD(temp_v0_6, s8 *, 0xE) = var_s1;
                            M2C_FIELD(temp_v0_6, s8 *, 0xF) = var_a3;
                            if (!(temp_f21 <= var_f1)) {
                                var_a0 = (s8) (s32) var_f1;
                                var_f1 -= temp_f2_2;
                            } else {
                                var_a0 = (s32) (var_f1 - temp_f21) | 0x80000000;
                                var_f1 -= temp_f2_2;
                            }
                            if (temp_f21 <= var_f1) {
                                var_a3 = (s32) (var_f1 - temp_f21) | 0x80000000;
                                var_a2_2 += 0x40;
                            } else {
                                var_a3 = (s8) (s32) var_f1;
                                var_a2_2 += 0x40;
                            }
                            var_a1_2 += 4;
                        } while (var_a1_2 < var_t0);
                    }
                    func_80222D10(temp_t2, var_t0, 4, D_8002C1B0, 0);
                    goto block_60;
                }
            } else {
block_60:
                var_s0 += 4;
                var_s7 += 0x78;
                var_s6 += 0x78;
                if ((u32) var_s0 < (u32) (temp_fp + 0x14)) {
                    goto loop_41;
                }
            }
        }
    }
}
