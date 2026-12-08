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
s32 func_80109918(void *, M2C_UNK, s16);            /* extern */
M2C_UNK func_80109A1C(s32);                         /* extern */
s32 func_80113AD0();                                /* extern */
f32 func_8022EBE8(f32);                        /* extern */
f32 func_8022EC3C(f32);                             /* extern */
s32 func_80296698(M2C_UNK);                         /* extern */
M2C_UNK func_80299D50(M2C_UNK, M2C_UNK *, M2C_UNK *, f32, f32, s32); /* extern */
M2C_UNK func_80299FB0(M2C_UNK, f32 *, f32 *, f32);  /* extern */
M2C_UNK func_8029B9F8(f32 *, f32 *, f32, f32, f32, s32, f32, s32); /* extern */
M2C_UNK func_802A6508(void *, M2C_UNK);             /* extern */
M2C_UNK func_802A6588(void *, void *);              /* extern */
s32 func_802B6E08();                                /* extern */
s32 func_802BA118(u8, M2C_UNK);                     /* extern */
M2C_UNK func_802BA1E4(void *, void *, void *);      /* extern */
extern M2C_UNK D_80036B1C;
extern s32 D_800458F0;
extern void *D_8005EA2C;
typedef struct { u8 pad[0x80]; f32 position[3]; void *mesh; void *selection; } PositionSource;
extern PositionSource D_8006A510;
typedef struct { f32 v[3]; } EffectVec;
extern EffectVec D_8007BD50;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x70, 0x74, 0x78, 0x7c, 0x80, 0x84, 0x88, 0x8c, 0x90, 0x94, 0xa0, 0xa4, 0xb0, 0xb4], gap at: 0x98. */
typedef struct { f32 __repair_v[3]; } __repair_vec3;
typedef struct { u8 pad_0[0xC]; M2C_UNK * fC; u8 pad_10[0xC]; s32 f1C; u8 pad_20[0x8]; f32 f28; f32 f2C; f32 f30; u8 pad_34[0x1C]; u8 f50; s8 f51; u8 pad_52[0xE]; f32 f60; f32 f64; f32 f68; } PtrRec_arg0;
typedef struct { M2C_UNK * f0; M2C_UNK * f4; s8 f8; } PtrRec_temp_v1;
void func_802ABC34(void *arg0, s32 arg1, void *arg2) {
    f32 sp20[3];
    f32 sp30[3];
    f32 sp40[3];
    EffectVec sp50;
    f32 sp60[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f14;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f22;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f4;
    f32 temp_f7;
    f32 var_f2;
    f32 var_f2_2;
    f32 var_f2_3;
    f32 var_f2_4;
    f32 var_f2_5;
    f32 var_f2_6;
    s32 temp_a0;
    s32 temp_ret;
    s32 temp_v0;
    s32 var_fp;
    u32 var_s0;
    u32 var_s0_2;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s3;
    void *temp_s4;
    void *temp_s5;
    void *temp_v0_2;
    void *temp_v1;

    var_fp = 0;
    if ((arg1 == 1) && (((PtrRec_arg0 *) arg0)->f51 == 0)) {
        if (!(((PtrRec_arg0 *) arg0)->f50 & 4)) {
            temp_s5 = M2C_FIELD(arg2, M2C_UNK **, 8);
            temp_s4 = M2C_FIELD(temp_s5, M2C_UNK **, 0x6C);
            func_802BA1E4(temp_s4, temp_s5, arg0);
            if (!(func_802B6E08() & 0xFF)) {
                var_s0 = 0;
                temp_f20 = *(f32 *)0x216578;
                temp_f21 = *(f32 *)0x21657C;
                do {
                    sp50.v[0] = M2C_FIELD(&D_8007BD50, f32 *, 0) + func_8022EBE8(temp_f20);
                    sp50.v[1] = M2C_FIELD(&D_8007BD50, f32 *, 4) + func_8022EBE8(temp_f20);
                    var_s0 += 1;
                    sp50.v[2] = M2C_FIELD(&D_8007BD50, f32 *, 8) + func_8022EBE8(temp_f20);
                    func_80299D50(0x24, (M2C_UNK *)&D_8007BD50, &D_80036B1C, 4.0f, func_8022EC3C(*(f32 *)0x216580) + temp_f21, 3);
                } while (var_s0 < 3U);
                var_s0_2 = 0;
                temp_f21_2 = *(f32 *)0x216584;
                temp_f22 = *(f32 *)0x216588;
                sp50 = D_8007BD50;
                do {
                    sp40[0] = func_8022EBE8(temp_f21_2);
                    sp40[1] = func_8022EBE8(temp_f21_2);
                    var_s0_2 += 1;
                    sp40[2] = func_8022EBE8(temp_f21_2);
                    temp_f20_2 = func_8022EC3C(*(f32 *)0x21658C) + temp_f20;
                    func_8029B9F8(sp50.v, sp40, 1.0f, temp_f20_2, temp_f22, 0x23, func_8022EC3C((f32) (func_80296698(0x23) - 1)), 3);
                } while (var_s0_2 < 0x10U);
            }
            temp_ret = func_80113AD0();
            if ((temp_ret % 10) >= 7) {
                var_fp = 1;
            }
            if (((M2C_FIELD(temp_s4, u8 *, 0x3B) == 0xE) && (M2C_FIELD(temp_s4, s16 *, 0x5A) == 1)) || (M2C_FIELD(temp_s4, u8 *, 0x40) == 0x19) || (var_fp & 0xFF)) {
                temp_v0 = func_802BA118(M2C_FIELD(temp_s4, u8 *, 0x40), 2);
                if ((temp_v0 < 7) && (temp_v0 >= 4)) {
                    if (((PtrRec_arg0 *) arg0)->f28 < *(f32 *)0x216590) {
                        temp_v1 = ((PtrRec_arg0 *) arg0)->fC;
                        if (temp_v1 != NULL) {
                            ((PtrRec_temp_v1 *) temp_v1)->f0 = temp_s4;
                            ((PtrRec_temp_v1 *) temp_v1)->f4 = temp_s5;
                            ((PtrRec_temp_v1 *) temp_v1)->f8 = 1;
                            (*(__repair_vec3 *) ((s8 *) (arg0) + 0x60)) = (*(__repair_vec3 *) ((s8 *) (temp_s5) + 0));
                            temp_f0 = *(f32 *)0x216594;
                            temp_a0 = ((PtrRec_arg0 *) arg0)->f1C;
                            ((PtrRec_arg0 *) arg0)->f51 = (s8) ((u8) ((PtrRec_arg0 *) arg0)->f51 + 1);
                            ((PtrRec_arg0 *) arg0)->f2C = temp_f0;
                            ((PtrRec_arg0 *) arg0)->f30 = temp_f0;
                            if (temp_a0 != 0) {
                                func_80109A1C(temp_a0);
                            }
                            if (D_800458F0 == 0) {
                                ((PtrRec_arg0 *) arg0)->f1C = func_80109918(arg0 + 0x54, 0x7F, *(s16 *)0x216BFE);
                            }
                            goto block_41;
                        }
                        return;
                    } else {
                        temp_f0_2 = *(f32 *)0x216598;
                        (*(__repair_vec3 *) ((s8 *) (arg0) + 0x60)) = (*(__repair_vec3 *) ((s8 *) (D_8005EA2C) + 0));
                        ((PtrRec_arg0 *) arg0)->f2C = temp_f0_2;
                        ((PtrRec_arg0 *) arg0)->f30 = temp_f0_2;
                        goto block_41;
                    }
                } else {
                    temp_f0_3 = func_8022EBE8(*(f32 *)0x21659C);
                    if (temp_f0_3 < 0.0f) {
                        var_f2 = temp_f0_3 - *(f32 *)0x2165A0;
                    } else {
                        var_f2 = temp_f0_3 + *(f32 *)0x2165A4;
                    }
                    ((PtrRec_arg0 *) arg0)->f60 = (f32) (M2C_FIELD(D_8005EA2C, f32 *, 0) + var_f2);
                    temp_f0_4 = func_8022EBE8(*(f32 *)0x2165A8);
                    if (temp_f0_4 < 0.0f) {
                        var_f2_2 = temp_f0_4 - *(f32 *)0x2165AC;
                    } else {
                        var_f2_2 = temp_f0_4 + *(f32 *)0x2165B0;
                    }
                    ((PtrRec_arg0 *) arg0)->f64 = (f32) (M2C_FIELD(D_8005EA2C, f32 *, 4) + var_f2_2);
                    var_f2_3 = func_8022EBE8(*(f32 *)0x2165B4);
                    if (var_f2_3 < 0.0f) {
                        goto block_38;
                    }
                    goto block_39;
                }
            } else {
                temp_f0_5 = func_8022EBE8(*(f32 *)0x2165B8);
                if (temp_f0_5 < 0.0f) {
                    var_f2_4 = temp_f0_5 - *(f32 *)0x2165BC;
                } else {
                    var_f2_4 = temp_f0_5 + *(f32 *)0x2165C0;
                }
                ((PtrRec_arg0 *) arg0)->f60 = M2C_FIELD(D_8005EA2C, f32 *, 0) + var_f2_4;
                temp_f0_6 = func_8022EBE8(*(f32 *)0x2165C4);
                if (temp_f0_6 < 0.0f) {
                    var_f2_5 = temp_f0_6 - *(f32 *)0x2165C8;
                } else {
                    var_f2_5 = temp_f0_6 + *(f32 *)0x2165CC;
                }
                ((PtrRec_arg0 *) arg0)->f64 = (f32) (M2C_FIELD(D_8005EA2C, f32 *, 4) + var_f2_5);
                var_f2_3 = func_8022EBE8(*(f32 *)0x2165D0);
                if (var_f2_3 < 0.0f) {
block_38:
                    var_f2_6 = var_f2_3 - *(f32 *)0x2165D4;
                } else {
block_39:
                    var_f2_6 = var_f2_3 + *(f32 *)0x2165D8;
                }
block_40:
                temp_f1 = *(f32 *)0x2165DC;
                ((PtrRec_arg0 *) arg0)->f2C = temp_f1;
                ((PtrRec_arg0 *) arg0)->f30 = temp_f1;
                ((PtrRec_arg0 *) arg0)->f68 = (f32) (M2C_FIELD(D_8005EA2C, f32 *, 8) + var_f2_6);
block_41:
                ((PtrRec_arg0 *) arg0)->f50 = (u8) (((PtrRec_arg0 *) arg0)->f50 | 4);
                if (!(func_802B6E08() & 0xFF)) {
                    func_80299D50(0, arg0 + 0x54, &D_80036B1C, 4.0f, *(f32 *)0x2165E0, 3);
                }
                goto block_49;
            }
        } else {
            goto block_54;
        }
    } else {
        if (!(((PtrRec_arg0 *) arg0)->f50 & 4)) {
            if (arg1 == 2) {
                temp_s3 = M2C_FIELD(arg2, M2C_UNK **, 8);
                func_802A6588(arg0, arg2);
                if (!(func_802B6E08() & 0xFF)) {
                    PositionSource *source = &D_8006A510;
                    temp_s1 = M2C_FIELD(source->mesh, char **, 0x1C) + (M2C_FIELD(source->selection, u16 *, 8) * 0x10);
                    temp_f2 = M2C_FIELD(temp_s1, f32 *, 0);
                    temp_v0_2 = temp_s3 + 0x34;
                    temp_f4 = M2C_FIELD(temp_s1, f32 *, 4);
                    temp_f7 = M2C_FIELD(temp_s1, f32 *, 8);
                    temp_f12 = (temp_f2 * M2C_FIELD(temp_s3, f32 *, 0x34)) + (temp_f4 * M2C_FIELD(temp_v0_2, f32 *, 4)) + (temp_f7 * M2C_FIELD(temp_v0_2, f32 *, 8));
                    sp60[0] = temp_f12;
                    temp_f14 = (temp_f2 * M2C_FIELD(temp_v0_2, f32 *, 0xC)) + (temp_f4 * M2C_FIELD(temp_v0_2, f32 *, 0x10)) + (temp_f7 * M2C_FIELD(temp_v0_2, f32 *, 0x14));
                    sp60[1] = temp_f14;
                    temp_f2_2 = (temp_f2 * M2C_FIELD(temp_v0_2, f32 *, 0x18)) + (temp_f4 * M2C_FIELD(temp_v0_2, f32 *, 0x1C)) + (temp_f7 * M2C_FIELD(temp_v0_2, f32 *, 0x20));
                    sp60[2] = temp_f2_2;
                    sp20[0] = func_8011B7E0(__builtin_sqrtf((temp_f12 * temp_f12) + (temp_f2_2 * temp_f2_2)), -temp_f14);
                    sp20[1] = func_8011B7E0(-temp_f12, -sp60[2]);
                    sp20[2] = 0;
                    sp30[0] = source->position[0];
                    sp30[1] = source->position[1];
                    sp30[2] = source->position[2];
                    func_80299FB0(0, sp30, sp20, (((PtrRec_arg0 *) arg0)->f28 * *(f32 *)0x2165E4) + *(f32 *)0x2165E8);
                    if (D_800458F0 == 0) {
                        func_802A6508(arg0, 0x1C);
                    }
                }
            }
            ((PtrRec_arg0 *) arg0)->f30 = 0;
block_49:
            if (!(((PtrRec_arg0 *) arg0)->f50 & 4) && (arg1 == 0) && !(func_802B6E08() & 0xFF)) {
                PositionSource *source = &D_8006A510;
                temp_s1_2 = M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 0), char **, 0x1C) + (M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 4), u16 *, 8) * 0x10);
                temp_f12_2 = M2C_FIELD(temp_s1_2, f32 *, 0);
                temp_f0_7 = M2C_FIELD(temp_s1_2, f32 *, 8);
                sp20[0] = func_8011B7E0(__builtin_sqrtf((temp_f12_2 * temp_f12_2) + (temp_f0_7 * temp_f0_7)), -M2C_FIELD(temp_s1_2, f32 *, 4));
                sp20[1] = func_8011B7E0(-M2C_FIELD(temp_s1_2, f32 *, 0), -M2C_FIELD(temp_s1_2, f32 *, 8));
                sp20[2] = 0;
                sp30[0] = source->position[0];
                sp30[1] = source->position[1];
                sp30[2] = source->position[2];
                func_80299FB0(0, sp30, sp20, (((PtrRec_arg0 *) arg0)->f28 * *(f32 *)0x2165EC) + *(f32 *)0x2165F0);
                if (D_800458F0 == 0) {
                    func_802A6508(arg0, 0x1C);
                }
            }
        }
block_54:
        ((PtrRec_arg0 *) arg0)->f50 = (u8) (((PtrRec_arg0 *) arg0)->f50 | 4);
    }
}

