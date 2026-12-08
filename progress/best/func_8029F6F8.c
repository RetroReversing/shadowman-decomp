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
extern int D_80052774;
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_8021E990(f32, f32, u8, s32, f32, f32, f32, f32, s32, s32, s32, s32); /* extern */
s32 func_80232BD8();
s32 func_80296738();
extern s32 D_8002C1B0;
extern char D_80052770[];
extern void *D_8005EA2C;
extern s32 D_8007BAFC;
extern u32 D_8007BB20;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x70, 0x74, 0x78, 0x88, 0x8c], gap at: 0x7c. */
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    char padC[0x40];
    f32 m4C;
    char pad50[0x4];
    f32 m54;
    char pad58[0x4];
    f32 m5C;
    char pad60[0x8];
    u8 m68;
    u8 m69;
    u8 m6A;
    char pad6B[0x8];
    s8 m73;
} Rec_func_8029F6F8_arg0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    char padC[0x30];
    f32 m3C;
    char pad40[0x8C];
    f32 mCC;
    char padD0[0x4];
    f32 mD4;
    char padD8[0x8];
    f32 mE0;
    f32 mE4;
} Rec_func_8029F6F8_D_8005EA2C;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_8029F6F8_temp_v0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    void *m20;
} Rec_func_8029F6F8_temp_v0_2;

void func_8029F6F8(void *arg0) {
    f32 sp30[3];
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    f32 temp_f0;
    f32 temp_f0_1;
    f32 temp_f0_2;
    f32 temp_f0_5;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_3;
    f32 temp_f11_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f6;
    f32 var_f2;
    f32 var_f5;
    s32 *var_v0;
    s32 *var_v0_entry;
    s32 temp_v0_3;
    s32 var_a1;
    u8 temp_a0;
    void *temp_v0;
    void *temp_v0_2;

    temp_f21 = *(f32 *)0x215E04;
    sp30[0] = (((Rec_func_8029F6F8_arg0 *) arg0)->m0);
    sp30[1] = (((Rec_func_8029F6F8_arg0 *) arg0)->m4);
    sp30[2] = (((Rec_func_8029F6F8_arg0 *) arg0)->m8);
    sp40 = (((Rec_func_8029F6F8_D_8005EA2C *) D_8005EA2C)->m0);
    sp44 = (((Rec_func_8029F6F8_D_8005EA2C *) D_8005EA2C)->m4);
    sp48 = (((Rec_func_8029F6F8_D_8005EA2C *) D_8005EA2C)->m8);
    temp_f0 = (((Rec_func_8029F6F8_arg0 *) arg0)->m5C) - temp_f21;
    (((Rec_func_8029F6F8_arg0 *) arg0)->m5C) = temp_f0;
    if ((u32) D_8007BB20 < 0x32U) {
        if (temp_f0 <= 0.0f) {
            (((Rec_func_8029F6F8_arg0 *) arg0)->m5C) = *(f32 *)(f32 *)0x215E08;
            (((Rec_func_8029F6F8_arg0 *) arg0)->m73) = (s8) (func_80232BD8(sp30, 0x432A0000, 7) != 0);
        }
        if (((((Rec_func_8029F6F8_arg0 *) arg0)->m54) != 0.0f) || (var_v0_entry = D_80052770 + 4, ((((Rec_func_8029F6F8_arg0 *) arg0)->m73) != 0))) {
            temp_v0 = D_8005EA2C + 0x3C;
            temp_f11 = (((Rec_func_8029F6F8_arg0 *) arg0)->m0);
            temp_f5 = (((Rec_func_8029F6F8_arg0 *) arg0)->m8);
            temp_f6 = (((Rec_func_8029F6F8_arg0 *) arg0)->m4);
            do { sp54 = (temp_f11 * (((Rec_func_8029F6F8_temp_v0 *) temp_v0)->mC)) + (temp_f6 * (((Rec_func_8029F6F8_temp_v0 *) temp_v0)->m10)) + (temp_f5 * (((Rec_func_8029F6F8_temp_v0 *) temp_v0)->m14)) + (((Rec_func_8029F6F8_temp_v0 *) temp_v0)->m28); } while (0);
            sp50 = (temp_f11 * (((Rec_func_8029F6F8_D_8005EA2C *) D_8005EA2C)->m3C)) + (temp_f6 * (((Rec_func_8029F6F8_temp_v0 *) temp_v0)->m4)) + (temp_f5 * (((Rec_func_8029F6F8_temp_v0 *) temp_v0)->m8)) + (((Rec_func_8029F6F8_temp_v0 *) temp_v0)->m24);
            temp_f11_2 = (temp_f11 * (((Rec_func_8029F6F8_temp_v0 *) temp_v0)->m18)) + (temp_f6 * (((Rec_func_8029F6F8_temp_v0 *) temp_v0)->m1C)) + (temp_f5 * (((Rec_func_8029F6F8_temp_v0 *) temp_v0)->m20)) + (((Rec_func_8029F6F8_temp_v0 *) temp_v0)->m2C);
            sp58 = temp_f11_2;
            temp_f11_2 = sp58;
            if (temp_f11_2 <= 0.0f) {
                var_f5 = temp_f21;
            } else {
                var_f5 = temp_f21 / temp_f11_2;
            }
            temp_v0_2 = (D_8007BB20 * 0x24) + D_8007BAFC;
            temp_f0 = (sp54 * (((Rec_func_8029F6F8_D_8005EA2C *) D_8005EA2C)->mD4) * var_f5) + (((Rec_func_8029F6F8_D_8005EA2C *) D_8005EA2C)->mE4);
            sp68 = var_f5;
            sp64 = temp_f0;
            (((Rec_func_8029F6F8_temp_v0_2 *) temp_v0_2)->m0) = sp50;
            (((Rec_func_8029F6F8_temp_v0_2 *) temp_v0_2)->m4) = sp54;
            (((Rec_func_8029F6F8_temp_v0_2 *) temp_v0_2)->m8) = sp58;
            temp_f11_3 = (sp50 * (((Rec_func_8029F6F8_D_8005EA2C *) D_8005EA2C)->mCC) * var_f5) + (((Rec_func_8029F6F8_D_8005EA2C *) D_8005EA2C)->mE0);
            (((Rec_func_8029F6F8_temp_v0_2 *) temp_v0_2)->m10) = temp_f11_3;
            (((Rec_func_8029F6F8_temp_v0_2 *) temp_v0_2)->mC) = (f32) ((sp50 * sp50) + (sp54 * sp54) + (sp58 * sp58));
            (((Rec_func_8029F6F8_temp_v0_2 *) temp_v0_2)->m14) = temp_f0;
            D_8007BB20 += 1;
            sp60 = temp_f11_3;
            (((Rec_func_8029F6F8_temp_v0_2 *) temp_v0_2)->m20) = arg0;
            (((Rec_func_8029F6F8_temp_v0_2 *) temp_v0_2)->m1C) = *(f32 *)(f32 *)0x215E0C;
            (((Rec_func_8029F6F8_temp_v0_2 *) temp_v0_2)->m18) = sp68;
            goto block_10;
        }
        goto block_12;
    }
    (((Rec_func_8029F6F8_arg0 *) arg0)->m73) = 0;
block_10:
    var_v0 = D_80052770 + 4;
    if ((((Rec_func_8029F6F8_arg0 *) arg0)->m73) == 0) {
block_12:
        temp_f1 = (f32) *var_v0;
        if (!(temp_f1 < (((Rec_func_8029F6F8_arg0 *) arg0)->m54))) {
            (((Rec_func_8029F6F8_arg0 *) arg0)->m54) = 0.0f;
        } else {
            (((Rec_func_8029F6F8_arg0 *) arg0)->m54) = (f32) ((((Rec_func_8029F6F8_arg0 *) arg0)->m54) - temp_f1);
        }
    } else {
        temp_f0_1 = (((Rec_func_8029F6F8_arg0 *) arg0)->m54) + (f32) D_80052774;
        temp_f1_2 = *(f32 *)0x215E10;
        (((Rec_func_8029F6F8_arg0 *) arg0)->m54) = temp_f0_1;
        if (temp_f1_2 <= temp_f0_1) {
            (((Rec_func_8029F6F8_arg0 *) arg0)->m54) = temp_f1_2;
        }
    }
    if (((((Rec_func_8029F6F8_arg0 *) arg0)->m73) != 0) || ((((Rec_func_8029F6F8_arg0 *) arg0)->m54) != 0.0f)) {
        temp_v0_3 = func_80296738(7);
        D_8002C1B0 = temp_v0_3;
        if (temp_v0_3 != 0) {
            temp_f0_2 = sp30[0] - (((Rec_func_8029F6F8_D_8005EA2C *) D_8005EA2C)->m0);
            temp_f0_5 = sp30[1] - (((Rec_func_8029F6F8_D_8005EA2C *) D_8005EA2C)->m4);
            sp30[0] = temp_f0_2;
            sp30[1] = temp_f0_5;
            temp_f1_3 = sp30[2] - (((Rec_func_8029F6F8_D_8005EA2C *) D_8005EA2C)->m8);
            temp_f11_4 = *(f32 *)0x215E14;
            var_f2 = (temp_f0_2 * temp_f0_2) + (temp_f0_5 * temp_f0_5) + (temp_f1_3 * temp_f1_3);
            sp30[2] = temp_f1_3;
            if (!(var_f2 < temp_f11_4)) {
                temp_f0_5 = *(f32 *)0x215E18;
                if (temp_f0_5 < var_f2) {
                    var_f2 = temp_f0_5;
                }
                temp_f0_5 = (var_f2 - temp_f11_4) * *(f32 *)0x215E1C * *(f32 *)0x215E20;
                temp_f1_4 = *(f32 *)0x215E24;
                var_a1 = (u32) temp_f0_5;
                temp_f2 = *(f32 *)0x215E28;
                temp_a0 = (((Rec_func_8029F6F8_arg0 *) arg0)->m6A);
                do { do { func_8021E990((((Rec_func_8029F6F8_arg0 *) arg0)->m0), (((Rec_func_8029F6F8_arg0 *) arg0)->m4), temp_a0, var_a1, (((Rec_func_8029F6F8_arg0 *) arg0)->m8), temp_f2, temp_f2, (((Rec_func_8029F6F8_arg0 *) arg0)->m4C) * (((Rec_func_8029F6F8_arg0 *) arg0)->m54) * *(f32 *)0x215E2C, (s32) (((Rec_func_8029F6F8_arg0 *) arg0)->m68), (s32) (((Rec_func_8029F6F8_arg0 *) arg0)->m69), (s32) temp_a0, var_a1 & 0xFF); } while (0); } while (0);
            }
        }
    }
}
