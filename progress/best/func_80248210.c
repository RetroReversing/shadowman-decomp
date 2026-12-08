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

u32 func_80113AD0(void); /* matched callee */
f32 func_8022EBE8(f32); /* matched callee */
f32 func_8022EC3C(f32); /* matched callee */
void func_8025BF10(void *); /* matched callee */
s32 func_8025FEA0(s32); /* matched callee */
int func_80268AF8(int); /* matched callee */
void func_8026E4CC(s32); /* matched callee */
void * func_80299D50(s32, s32, s32, f32, f32, s32); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK func_80109318(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK func_8011BA20(f32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_80239AEC(f32 *, void *);               /* extern */
void *func_8025BA08(void *, void *, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_203A10;
extern M2C_UNK D_2060BC;
extern M2C_UNK D_247A20;
extern s16 D_8002DC44;
extern s16 D_8002DC46;
extern s32 D_8002DC48;
extern s32 D_8005EA0C;
extern M2C_UNK D_80072D18;
extern void *D_80073328;
extern M2C_UNK D_80073390;
extern void *D_8007BD48;
extern M2C_UNK jtbl_202CC8;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x50, 0x54, 0x58, 0x5c, 0x60, 0x64, 0x68, 0x6c, 0x70, 0x74, 0x80, 0x84, 0x88, 0x8c], gap at: 0x78. */
typedef struct {
    char pad0[0x8];
    void *m8;
    void *mC;
    void *m10;
    s16 m14;
} Rec_func_80248210_arg0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    char padC[0x18];
    f32 m24;
    f32 m28;
    f32 m2C;
    char pad30[0x34];
    void *m64;
    char pad68[0x9];
    s8 m71;
    s16 m72;
    u8 m74;
    u8 m75;
    u8 m76;
    u8 m77;
    u16 m78;
    u16 m7A;
    char pad7C[0x2];
    u16 m7E;
    void *m80;
} Rec_func_80248210_temp_s3;
typedef struct {
    char pad0[0x14];
    void *m14;
    void *m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    void *m28;
    char pad2C[0x4];
    u16 m30;
    s16 m32;
    char pad34[0x2];
    s16 m36;
    u16 m38;
    char pad3A[0x6];
    s32 m40;
    s32 m44;
    s32 m48;
    s32 m4C;
} Rec_func_80248210_D_80072CB8;
extern Rec_func_80248210_D_80072CB8 D_80072CB8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80248210_temp_v0_2;
typedef struct {
    char pad0[0x14];
    void *m14;
    s32 m18;
    char pad1C[0x14];
    u16 m30;
} Rec_func_80248210_temp_v0_3;
typedef struct {
    char pad0[0x52];
    s16 m52;
} Rec_func_80248210_temp_s1;
typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x18];
    u16 m30;
} Rec_func_80248210_temp_v1_3;
typedef struct {
    M2C_UNK m0;
    M2C_UNK m4;
    M2C_UNK m8;
    M2C_UNK mC;
    s16 m10;
} Rec_func_80248210_var_s7;
typedef struct {
    s16 m0;
    char pad2[0x2];
    s16 m4;
} Rec_func_80248210_var_a0_2;
typedef struct {
    u16 m0;
    char pad2[0x2];
    s16 m4;
} Rec_func_80248210_var_a1_2;
typedef struct {
    M2C_UNK m0;
    s16 m4;
} Rec_func_80248210_var_s6;
typedef struct {
    M2C_UNK m0;
    s16 m4;
} Rec_func_80248210_temp_v0_6;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80248210_temp_s0_2;
typedef struct {
    char pad0[0x40];
    s32 m40;
    s32 m44;
    s32 m48;
    s32 m4C;
} Rec_func_80248210_temp_v1_5;
typedef struct {
    char pad0[0x8];
    void *m8;
} Rec_func_80248210_sp44;
typedef struct {
    char pad0[0x71];
    u8 m71;
    char pad72[0x2];
    u8 m74;
    u8 m75;
    u8 m76;
    u8 m77;
    char pad78[0x6];
    u16 m7E;
} Rec_func_80248210_temp_v1_6;

s32 *func_80248210(void *arg0) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    void *sp44;
    s32 sp48;
    M2C_UNK var_a0;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0f;
    f32 temp_fs1;
    s16 *var_v1;
    s16 temp_v0;
    s16 temp_v1;
    s16 var_fp;
    s16 var_v0_2;
    s32 *temp_v0_3;
    s32 *temp_v1_3;
    s32 *temp_v1_5;
    s32 *var_v0;
    s32 temp_s2;
    s32 temp_v0_5;
    s32 var_a2;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s4_3;
    s32 var_v0_3;
    s32 var_v1_2;
    u16 temp_v0_7;
    u16 temp_v1_2;
    u16 temp_v1_4;
    u16 var_v1_3;
    u8 *var_s5;
    u8 *var_s5_2;
    u8 temp_v0_4;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s3;
    void *temp_v0_2;
    void *temp_v0_6;
    void *temp_v1_6;
    void *var_a0_2;
    void *var_a1;
    void *var_a1_2;
    void *var_s6;
    void *var_s7;

    var_fp = 0;
    temp_s1 = D_8007BD48;
    sp38 = 0;
    func_8011BA20(&sp28, 0, 0xC);
    sp44 = NULL;
    if (D_8002DC48 != 0) {
        func_8025BF10(D_80073328);
    }
    temp_s3 = (((Rec_func_80248210_arg0 *) arg0)->m8);
    D_80073328 = arg0;
    D_8002DC48 = 0xC8;
    sp48 = D_8005EA0C;
    D_8005EA0C = (s32) (((Rec_func_80248210_temp_s3 *) temp_s3)->m71);
    if (M2C_FIELD((((Rec_func_80248210_arg0 *) arg0)->mC), u16 *, 0x18) & 0x10) {
        func_8026E4CC((s32) temp_s3);
    }
    temp_v1 = (((Rec_func_80248210_arg0 *) arg0)->m14);
    if (temp_v1 != 0x171) {
        if (temp_v1 < 0x172) {
            if (temp_v1 != 0x40) {
                if (temp_v1 < 0x41) {
                    if (temp_v1 != 0x2B) {
                        if (temp_v1 < 0x2C) {
                            var_a0 = 0xD2;
                            if (temp_v1 != 0x29) {
                                var_a1 = temp_s3 + 0x24;
                            } else {
                                goto block_35;
                            }
                        } else {
                            var_a0 = 0xD2;
                            if (temp_v1 != 0x34) {
                                var_a1 = temp_s3 + 0x24;
                            } else {
                                goto block_40;
                            }
                        }
                    } else {
block_35:
                        var_a0 = 0xE5;
                        goto block_42;
                    }
                } else if (temp_v1 != 0x71) {
                    if (temp_v1 < 0x72) {
                        if (temp_v1 < 0x6D) {
                            var_a0 = 0xD2;
                            if (temp_v1 >= 0x6B) {
                                var_a0 = 0xD7;
                            }
                        } else {
                            goto block_41;
                        }
                        goto block_42;
                    }
                    var_a0 = 0xD2;
                    if (temp_v1 != 0xE2) {
                        var_a1 = temp_s3 + 0x24;
                    } else {
                        temp_s0 = temp_s3 + 0x24;
                        var_a0 = 0xD7;
                        var_a1 = temp_s0;
                        sp44 = func_8025BA08(temp_s0, temp_s3 + 0x18, 0xE1, 0, 0, &D_2060BC);
                    }
                } else {
                    goto block_40;
                }
            } else {
                goto block_37;
            }
        } else if (temp_v1 != 0x1C1) {
            if (temp_v1 < 0x1C2) {
                if (temp_v1 != 0x17B) {
                    if (temp_v1 < 0x17C) {
                        var_a0 = 0xD2;
                        if (temp_v1 != 0x17A) {
                            var_a1 = temp_s3 + 0x24;
                        } else {
block_37:
                            var_a0 = 0x150;
                            goto block_42;
                        }
                    } else {
                        var_a0 = 0xD2;
                        if (temp_v1 != 0x17C) {
                            var_a1 = temp_s3 + 0x24;
                        } else {
                            var_a0 = 0x173;
                            goto block_42;
                        }
                    }
                } else {
                    goto block_39;
                }
            } else if (temp_v1 != 0x1CD) {
                if (temp_v1 < 0x1CE) {
                    var_a0 = 0xD2;
                    if (temp_v1 != 0x1C5) {
                        var_a1 = temp_s3 + 0x24;
                    } else {
                        goto block_40;
                    }
                } else {
                    var_a0 = 0x150;
                    if (temp_v1 < 0x1D0) {
                        var_a1 = temp_s3 + 0x24;
                    } else {
block_41:
                        var_a0 = 0xD2;
                        goto block_42;
                    }
                }
            } else {
                goto block_39;
            }
        } else {
block_39:
            var_a0 = 0xD7;
            goto block_42;
        }
    } else {
block_40:
        var_a0 = -1;
block_42:
        var_a1 = temp_s3 + 0x24;
    }
    func_80109318(var_a0, var_a1, 0);
    var_v0 = (((Rec_func_80248210_temp_s3 *) temp_s3)->m80);
    if (var_v0 != NULL) {
        temp_v0_2 = M2C_FIELD((((Rec_func_80248210_temp_s3 *) temp_s3)->m64), M2C_UNK **, 0x28);
        M2C_FIELD(D_80072CB8.m28, s32 *, 0) = (s32) (((Rec_func_80248210_temp_v0_2 *) temp_v0_2)->m0);
        M2C_FIELD(D_80072CB8.m28, s32 *, 4) = (s32) (((Rec_func_80248210_temp_v0_2 *) temp_v0_2)->m4);
        D_80072CB8.m24 = (s32) M2C_FIELD((((Rec_func_80248210_temp_s3 *) temp_s3)->m64), s32 *, 0x24);
        D_80072CB8.m38 = (u16) M2C_FIELD((((Rec_func_80248210_temp_s3 *) temp_s3)->m64), u16 *, 0x38);
        temp_v0_3 = (((Rec_func_80248210_temp_s3 *) temp_s3)->m64);
        var_s5 = (((Rec_func_80248210_temp_v0_3 *) temp_v0_3)->m14);
        temp_v1_2 = (((Rec_func_80248210_temp_v0_3 *) temp_v0_3)->m30);
        var_s4 = 0;
        sp3C = (((Rec_func_80248210_temp_v0_3 *) temp_v0_3)->m18);
        if (temp_v1_2 != 0) {
            do {
                var_s4 += 1;
                temp_v0_4 = *var_s5;
                var_s5 += 0x12;
                sp38 += temp_v0_4;
            } while (var_s4 < (s32) temp_v1_2);
        }
        var_v0 = &D_80072CB8;
        var_s6 = D_80072CB8.m18;
        var_s7 = D_80072CB8.m14;
        sp40 = D_80072CB8.m20;
        if ((var_s6 != NULL) && (D_80072CB8.m20 != 0) && (var_s7 != NULL)) {
            sp18 = (((Rec_func_80248210_temp_s3 *) temp_s3)->m24);
            sp1C = (((Rec_func_80248210_temp_s3 *) temp_s3)->m28);
            sp20 = (((Rec_func_80248210_temp_s3 *) temp_s3)->m2C);
            sp1C += (f32) M2C_FIELD((((Rec_func_80248210_temp_s3 *) temp_s3)->m64), u16 *, 0x12);
            if (temp_s1 != NULL) {
                var_v1 = &D_8002DC44;
                if ((((Rec_func_80248210_temp_s1 *) temp_s1)->m52) == 3) {
                    var_s4_2 = 0;
                    temp_fs1 = *(f32 *)0x202CA0;
                    temp_fs0f = *(f32 *)0x202CA4;
                    do {
                        var_s4_2 += 1;
                        sp18 = (((Rec_func_80248210_temp_s3 *) temp_s3)->m0) + func_8022EBE8((f32) M2C_FIELD((((Rec_func_80248210_temp_s3 *) temp_s3)->m64), u16 *, 0x12));
                        sp1C = (((Rec_func_80248210_temp_s3 *) temp_s3)->m4) + func_8022EBE8((f32) M2C_FIELD((((Rec_func_80248210_temp_s3 *) temp_s3)->m64), u16 *, 0x12));
                        sp20 = (((Rec_func_80248210_temp_s3 *) temp_s3)->m8) + func_8022EBE8((f32) M2C_FIELD((((Rec_func_80248210_temp_s3 *) temp_s3)->m64), u16 *, 0x12));
                        temp_fs0 = func_8022EC3C(*(f32 *)0x202CA8) + temp_fs1;
                        func_80299D50(0xF, (s32) &sp18, (s32) &sp28, temp_fs0, func_8022EC3C(temp_fs0f) + temp_fs0f, 1);
                        var_v1 = (s16 *)0x80030000;
                    } while (var_s4_2 < 8);
                    var_v0_2 = 2;
                } else {
                    var_v0_2 = 0x19;
                }
                *var_v1 = var_v0_2;
            }
            var_s4_3 = 0;
            temp_fs0_2 = func_8022EC3C(*(f32 *)0x202CAC) + *(f32 *)0x202CB0;
            func_80299D50(3, (s32) temp_s3, (s32) &sp28, temp_fs0_2, func_8022EC3C(*(f32 *)0x202CB4) + *(f32 *)0x202CB8, 1);
            temp_v1_3 = (((Rec_func_80248210_temp_s3 *) temp_s3)->m64);
            var_s5_2 = (((Rec_func_80248210_temp_v1_3 *) temp_v1_3)->m14);
            var_v0_3 = (u16) (((Rec_func_80248210_temp_v1_3 *) temp_v1_3)->m30) < 0x80U;
loop_63:
            if (var_v0_3 != 0) {
                var_a2 = 0;
                if (var_s4_3 < (s32) M2C_FIELD((((Rec_func_80248210_temp_s3 *) temp_s3)->m64), u16 *, 0x30)) {
                    goto block_59;
                }
            } else {
                var_a2 = 0;
                if (var_s4_3 < 0x80) {
block_59:
                    (((Rec_func_80248210_var_s7 *) var_s7)->m0) = M2C_UNALIGNED32(M2C_FIELD(var_s5_2, u8 *, 0));
                    (((Rec_func_80248210_var_s7 *) var_s7)->m4) = M2C_UNALIGNED32(M2C_FIELD(var_s5_2, M2C_UNK *, 4));
                    (((Rec_func_80248210_var_s7 *) var_s7)->m8) = M2C_UNALIGNED32(M2C_FIELD(var_s5_2, M2C_UNK *, 8));
                    (((Rec_func_80248210_var_s7 *) var_s7)->mC) = M2C_UNALIGNED32(M2C_FIELD(var_s5_2, M2C_UNK *, 0xC));
                    (((Rec_func_80248210_var_s7 *) var_s7)->m10) = (s16) M2C_FIELD(var_s5_2, s16 *, 0x10);
                    temp_v0_5 = M2C_FIELD(var_s5_2, u16 *, 6) * 6;
                    if (M2C_FIELD(var_s5_2, u8 *, 0) != 0) {
                        var_a0_2 = sp40 + temp_v0_5;
                        var_a1_2 = M2C_FIELD((((Rec_func_80248210_temp_s3 *) temp_s3)->m64), s32 *, 0x20) + temp_v0_5;
                        do {
                            (((Rec_func_80248210_var_a0_2 *) var_a0_2)->m0) = M2C_UNALIGNED32((((Rec_func_80248210_var_a1_2 *) var_a1_2)->m0));
                            (((Rec_func_80248210_var_a0_2 *) var_a0_2)->m4) = (s16) (((Rec_func_80248210_var_a1_2 *) var_a1_2)->m4);
                            temp_v1_4 = (((Rec_func_80248210_var_a1_2 *) var_a1_2)->m0);
                            var_a1_2 += 6;
                            var_a2 += 1;
                            temp_v0_6 = (temp_v1_4 * 6) + sp3C;
                            (((Rec_func_80248210_var_s6 *) var_s6)->m0) = M2C_UNALIGNED32((((Rec_func_80248210_temp_v0_6 *) temp_v0_6)->m0));
                            (((Rec_func_80248210_var_s6 *) var_s6)->m4) = (s16) (((Rec_func_80248210_temp_v0_6 *) temp_v0_6)->m4);
                            var_s6 += 6;
                            (((Rec_func_80248210_var_a0_2 *) var_a0_2)->m0) = var_fp;
                            (((Rec_func_80248210_var_a0_2 *) var_a0_2)->m4) = 0;
                            var_a0_2 += 6;
                            var_fp += 1;
                        } while (var_a2 < (s32) M2C_FIELD(var_s5_2, u8 *, 0));
                    }
                    temp_fs0_3 = *(f32 *)0x202CBC;
                    temp_s2 = var_s4_3 * 3;
                    temp_s0_2 = (var_s4_3 * 0xC) + &D_80072D18;
                    (((Rec_func_80248210_temp_s0_2 *) temp_s0_2)->m0) = (f32) ((f32) (func_80113AD0() % (s16) D_8002DC44) - ((f32) D_8002DC44 * temp_fs0_3));
                    (((Rec_func_80248210_temp_s0_2 *) temp_s0_2)->m4) = (f32) ((f32) (func_80113AD0() % (s16) D_8002DC44) - ((f32) D_8002DC44 * *(f32 *)0x202CC0));
                    (((Rec_func_80248210_temp_s0_2 *) temp_s0_2)->m8) = (f32) ((f32) (func_80113AD0() % (s16) D_8002DC44) - ((f32) D_8002DC44 * temp_fs0_3));
                    sp28 = (f32) (func_80113AD0() % (s16) D_8002DC46) - ((f32) D_8002DC46 * temp_fs0_3);
                    sp2C = (f32) (func_80113AD0() % (s16) D_8002DC46) - ((f32) D_8002DC46 * temp_fs0_3);
                    var_s4_3 += 1;
                    sp30 = (f32) (func_80113AD0() % (s16) D_8002DC46) - ((f32) D_8002DC46 * temp_fs0_3);
                    func_80239AEC(&sp28, (temp_s2 * 0x10) + &D_80073390);
                    var_s5_2 += 0x12;
                    var_s7 += 0x12;
                    var_v0_3 = (u16) M2C_FIELD((((Rec_func_80248210_temp_s3 *) temp_s3)->m64), u16 *, 0x30) < 0x80U;
                    goto loop_63;
                }
            }
            var_v1_2 = sp38;
            if (var_v1_2 >= 0x201) {
                var_v1_2 = 0x200;
            }
            D_80072CB8.m32 = (s16) var_v1_2;
            D_80072CB8.m36 = (s16) var_v1_2;
            D_80072CB8.m38 = (u16) var_v1_2;
            var_v1_3 = M2C_FIELD((((Rec_func_80248210_temp_s3 *) temp_s3)->m64), u16 *, 0x30);
            if (var_v1_3 >= 0x81U) {
                var_v1_3 = 0x80;
            }
            D_80072CB8.m30 = var_v1_3;
            D_80072CB8.m1C = (s32) M2C_FIELD((((Rec_func_80248210_temp_s3 *) temp_s3)->m64), s32 *, 0x1C);
            (((Rec_func_80248210_temp_s3 *) temp_s3)->m78) = (u16) ((((Rec_func_80248210_temp_s3 *) temp_s3)->m78) | 2);
            temp_v1_5 = (((Rec_func_80248210_temp_s3 *) temp_s3)->m64);
            temp_v0_7 = (((Rec_func_80248210_temp_s3 *) temp_s3)->m7E) & 0xFFFA;
            (((Rec_func_80248210_temp_s3 *) temp_s3)->m7E) = temp_v0_7;
            (((Rec_func_80248210_temp_s3 *) temp_s3)->m7E) = (u16) (temp_v0_7 | 0x400);
            D_80072CB8.m40 = (s32) (((Rec_func_80248210_temp_v1_5 *) temp_v1_5)->m40);
            D_80072CB8.m44 = (s32) (((Rec_func_80248210_temp_v1_5 *) temp_v1_5)->m44);
            D_80072CB8.m48 = (s32) (((Rec_func_80248210_temp_v1_5 *) temp_v1_5)->m48);
            D_80072CB8.m4C = (s32) (((Rec_func_80248210_temp_v1_5 *) temp_v1_5)->m4C);
            (((Rec_func_80248210_temp_s3 *) temp_s3)->m72) = 0;
            (((Rec_func_80248210_temp_s3 *) temp_s3)->m64) = &D_80072CB8;
            (((Rec_func_80248210_arg0 *) arg0)->m10) = &D_247A20;
            (((Rec_func_80248210_arg0 *) arg0)->m14) = 0;
            (((Rec_func_80248210_arg0 *) arg0)->mC) = &D_203A10;
            temp_v0 = (((Rec_func_80248210_temp_s3 *) temp_s3)->m7A) - 2;
            if ((u32) temp_v0 < 0x23U) {
                return *(s32 *)((temp_v0 * 4) + &jtbl_202CC8);
            }
            if (sp44 != NULL) {
                temp_v1_6 = (((Rec_func_80248210_sp44 *) sp44)->m8);
                (((Rec_func_80248210_temp_v1_6 *) temp_v1_6)->m71) = (u8) (((Rec_func_80248210_temp_s3 *) temp_s3)->m71);
                (((Rec_func_80248210_temp_v1_6 *) temp_v1_6)->m74) = (u8) (((Rec_func_80248210_temp_s3 *) temp_s3)->m74);
                (((Rec_func_80248210_temp_v1_6 *) temp_v1_6)->m75) = (u8) (((Rec_func_80248210_temp_s3 *) temp_s3)->m75);
                (((Rec_func_80248210_temp_v1_6 *) temp_v1_6)->m76) = (u8) (((Rec_func_80248210_temp_s3 *) temp_s3)->m76);
                (((Rec_func_80248210_temp_v1_6 *) temp_v1_6)->m77) = (u8) (((Rec_func_80248210_temp_s3 *) temp_s3)->m77);
                if ((((Rec_func_80248210_temp_s3 *) temp_s3)->m7E) & 0x20) {
                    (((Rec_func_80248210_temp_v1_6 *) temp_v1_6)->m7E) = (u16) ((((Rec_func_80248210_temp_v1_6 *) temp_v1_6)->m7E) | 0x20);
                }
            }
            var_v0 = &D_8005EA0C;
            D_8005EA0C = sp48;
            /* Duplicate return node #90. Try simplifying control flow for better match */
            return var_v0;
        }
        /* Duplicate return node #90. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
