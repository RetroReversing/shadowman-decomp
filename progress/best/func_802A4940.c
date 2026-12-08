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
M2C_UNK func_8022DDD0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
f32 func_8022EBE8();                  /* extern */
f32 func_8022EC3C(f32);                             /* extern */
void *func_802A3AD0(M2C_UNK *, s32);                /* extern */
void *func_802A5EC4(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_21782C;
extern M2C_UNK D_80036B1C;
extern M2C_UNK D_80075568;
extern M2C_UNK D_8007DB88;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x18, 0x1c, 0x20, 0x24, 0x28, 0x2c, 0x38, 0x3c, 0x48, 0x4c, 0x50, 0x54], gap at: 0x30. */
typedef struct {
    char pad0[0xC];
    f32 mC;
    char pad10[0x40];
    f32 m50;
    f32 m54;
    char pad58[0x1B];
    s8 m73;
} Rec_func_802A4940_arg0;
typedef struct {
    char pad0[0x18];
    f32 m18;
    f32 m1C;
    f32 m20;
} Rec_func_802A4940_temp_v0;
typedef struct {
    char pad0[0x54];
    f32 m54;
    f32 m58;
    f32 m5C;
    char pad60[0xC];
    f32 m6C;
    f32 m70;
    f32 m74;
} Rec_func_802A4940_temp_v0_2;

void func_802A4940(void *arg0) {
    f32 __repair_fzero = 0.0f;

    f32 temp_fs0;
    f32 temp_fs0f;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 var_fa0;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0f;
    s32 var_s1;
    u32 var_s2;
    void *temp_v0;
    void *temp_v0_gc;
    void *temp_v0_2;

    temp_fv0 = ((((((Rec_func_802A4940_arg0 *) arg0)->m54) * *(f32 *)0x216178))) + ((*(f32 *)0x21617C));
    temp_fv0f = *(f32 *)0x216180;
    if (temp_fv0f > temp_fv0) {
        var_s1 = (s32) temp_fv0;
    } else {
        var_s1 = (s32) (temp_fv0 - temp_fv0f); var_s1 = var_s1 | 0x80000000;
    }
    temp_fv0f_2 = (((Rec_func_802A4940_arg0 *) arg0)->mC);
    if (temp_fv0f_2 <= 0.0f) {
        var_s2 = 0;
        if (var_s1 != 0) {
            temp_fs0 = *(f32 *)0x216190;
            temp_fs0f = *(f32 *)0x216188;
            temp_fs2 = *(f32 *)0x21618C;
            temp_fs1 = *(f32 *)0x216184;
            do {
                temp_v0 = func_802A3AD0(&D_80075568, func_80113AD0() % 2);
                if (temp_v0 != NULL) {
                    temp_v0_gc = temp_v0;
                    temp_v0 = NULL;
                    (((Rec_func_802A4940_temp_v0 *) temp_v0_gc)->m18) = func_8022EBE8(temp_fs1, &D_80075568);
                    (((Rec_func_802A4940_temp_v0 *) temp_v0_gc)->m1C) = func_8022EC3C(*(f32 *)0x216194);
                    (((Rec_func_802A4940_temp_v0 *) temp_v0_gc)->m20) = func_8022EBE8(temp_fs1);
                }
                temp_v0_2 = func_802A5EC4(&D_80075568, &D_80036B1C, &D_21782C, 0, 1, 0);
                if (temp_v0_2 == NULL) goto skip_join_1;
                 {
                    if ((u32) var_s1 >= 5U) {
                        temp_fv0_2 = func_8022EBE8(*(f32 *)0x216198);
                        (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m6C) = temp_fv0_2;
                        if (temp_fv0_2 < 0.0f) {
                            var_fv0 = temp_fv0_2 - temp_fs0f;
                        } else {
                            var_fv0 = temp_fv0_2 + temp_fs0f;
                        }
                        (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m6C) = var_fv0;
                        temp_fv0_3 = func_8022EBE8(*(f32 *)0x21619C);
                        (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m74) = temp_fv0_3;
                        if (temp_fv0_3 < 0.0f) {
                            var_fv0_2 = temp_fv0_3 - temp_fs0f;
                        } else {
                            var_fv0_2 = temp_fv0_3 + temp_fs0f;
                        }
                        (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m74) = var_fv0_2;
                        do { do { var_fv0f = (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m54) + func_8022EBE8(temp_fs2); } while (0); } while (0);
                        var_fa0 = temp_fs2;
                    } else {
                        temp_fv0_4 = func_8022EBE8(*(f32 *)0x2161A0);
                        (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m6C) = temp_fv0_4;
                        if (temp_fv0_4 < 0.0f) {
                            var_fv0_3 = temp_fv0_4 - temp_fs0;
                        } else {
                            var_fv0_3 = temp_fv0_4 + temp_fs0;
                        }
                        (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m6C) = var_fv0_3;
                        temp_fv0_5 = func_8022EBE8(*(f32 *)0x2161A4);
                        (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m74) = temp_fv0_5;
                        if (temp_fv0_5 < 0.0f) {
                            f32 var_fv0_4_a1;
                            var_fv0_4_a1 = temp_fv0_5 - temp_fs0;
                            (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m74) = var_fv0_4_a1;
                        } else {
                            f32 var_fv0_4_a2;
                            var_fv0_4_a2 = temp_fv0_5 + temp_fs0;
                            (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m74) = var_fv0_4_a2;
                        }
                        var_fv0f = (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m54) + func_8022EBE8(temp_fs1);
                        var_fa0 = temp_fs1;
                    }
                    (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m54) = var_fv0f;
                    (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m5C) = (f32) ((((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m5C) + func_8022EBE8(var_fa0));
                    (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m70) = *(f32 *)(f32 *)0x2161A8;
                    (((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m58) = (f32) ((((Rec_func_802A4940_temp_v0_2 *) temp_v0_2)->m58) + (func_8022EC3C(*(f32 *)0x2161AC) + *(f32 *)0x2161B0));
                }
                do { skip_join_1: var_s2 += 1; } while (0);
            } while (var_s2 < (u32) var_s1);
        }
        if ((u32) var_s1 >= 5U) {
            (((Rec_func_802A4940_arg0 *) arg0)->mC) = *(f32 *)(f32 *)0x2161B4;
        } else {
            (((Rec_func_802A4940_arg0 *) arg0)->mC) = *(f32 *)(f32 *)0x2161B8;
        }
    } else {
        (((Rec_func_802A4940_arg0 *) arg0)->mC) = (f32) (temp_fv0f_2 - M2C_FIELD(&D_8007DB88, f32 *, 4));
    }
    (((Rec_func_802A4940_arg0 *) arg0)->m54) = (f32) ((((Rec_func_802A4940_arg0 *) arg0)->m54) + M2C_FIELD(&D_8007DB88, f32 *, 4));
    if ((((Rec_func_802A4940_arg0 *) arg0)->m73) == 2) {
        func_8022DDD0(1, 5, 0xFF, 0xFF, 0xFF);
        (((Rec_func_802A4940_arg0 *) arg0)->m54) = __repair_fzero;
        (((Rec_func_802A4940_arg0 *) arg0)->m50) = __repair_fzero;
    }
}
