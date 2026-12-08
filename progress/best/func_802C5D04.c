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

void func_802BAAF8(void); /* matched callee */
void func_802C651C(void); /* matched callee */
M2C_UNK func_8023DF7C(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_802C5290();                            /* extern */
f32 func_802C880C(void *);                          /* extern */
extern M2C_UNK D_218414;
extern s32 D_8002D420;
extern M2C_UNK D_8006A510;
extern M2C_UNK D_80075518;
extern M2C_UNK D_80075568;
extern M2C_UNK D_80075598;
extern M2C_UNK D_8007BE68;

void func_802C5D04(void) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28[3];
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    M2C_UNK *temp_s0_2;
    M2C_UNK *temp_s1;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f14;
    f32 temp_f14_2;
    f32 temp_f15;
    f32 temp_f15_2;
    f32 temp_f17;
    f32 temp_f17_2;
    f32 temp_f17_3;
    f32 temp_f17_4;
    f32 temp_f17_5;
    f32 temp_f17_6;
    f32 temp_f17_7;
    f32 temp_f17_8;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f6_4;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f7_4;
    f32 temp_f7_5;
    f32 temp_f8;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 var_f17;
    f32 var_f17_2;
    void *temp_s0;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;

    sp48 = M2C_FIELD(&D_218414, f32 *, 0);
    sp4C = M2C_FIELD(&D_218414, f32 *, 4);
    sp50 = M2C_FIELD(&D_218414, f32 *, 8);
    M2C_FIELD(&D_80075568, s32 *, 0xC) = 0;
    M2C_FIELD(&D_80075568, s32 *, 0x10) = 0;
    M2C_FIELD(&D_80075568, s32 *, 0x14) = 0;
    if (D_8002D420 & 1) {
        temp_f7 = *(f32 *)0x2184CC;
        temp_v0 = &D_80075568 + 0x34;
        sp18 = 0.0f;
        sp1C = temp_f7;
        sp20 = *(f32 *)0x2184D0;
        temp_f17 = M2C_FIELD(&sp18, f32 *, 4);
        temp_f4 = M2C_FIELD(&sp18, f32 *, 8);
        temp_f3 = (temp_f17 * M2C_FIELD(temp_v0, f32 *, 4)) + (temp_f4 * M2C_FIELD(temp_v0, f32 *, 8));
        temp_f5 = (temp_f17 * M2C_FIELD(temp_v0, f32 *, 0x10)) + (temp_f4 * M2C_FIELD(temp_v0, f32 *, 0x14));
        temp_f17_2 = (temp_f17 * M2C_FIELD(temp_v0, f32 *, 0x1C)) + (temp_f4 * M2C_FIELD(temp_v0, f32 *, 0x20));
        sp28[0] = temp_f3;
        sp28[1] = temp_f5;
        sp28[2] = temp_f17_2;
        sp28[0] = temp_f3 + M2C_FIELD(&D_80075568, f32 *, 0x24);
        sp28[1] = temp_f5 + M2C_FIELD(&D_80075568, f32 *, 0x28);
        sp28[2] = temp_f17_2 + M2C_FIELD(&D_80075568, f32 *, 0x2C);
        sp18 = M2C_FIELD(&D_80075568, f32 *, 0x24);
        sp1C = M2C_FIELD(&D_80075568, f32 *, 0x28);
        sp20 = M2C_FIELD(&D_80075568, f32 *, 0x2C);
        sp1C += temp_f7;
        func_802BAAF8();
        if ((M2C_FIELD(&D_8006A510, M2C_UNK **, 0x90) != NULL) && (M2C_FIELD(&D_8006A510, s32 *, 0x78) != 0) && (M2C_FIELD(M2C_FIELD(&D_8006A510, M2C_UNK **, 0x90), u8 *, 1) & 8)) {
            func_8023DF7C(&D_80075568, &D_80075518, 0x34, 0xA, 0x1E, 2);
        }
    } else {
        if ((D_8002D420 & 4) && (temp_f17_3 = *(f32 *)0x2184D4, sp1C = 0.0f, sp20 = 0.0f, sp18 = temp_f17_3, temp_f7_2 = M2C_FIELD(&D_80075568, f32 *, 0x34) * temp_f17_3, temp_s0 = &D_80075568 + 0x34, temp_f0 = M2C_FIELD(&sp18, f32 *, 4), temp_f12 = M2C_FIELD(temp_s0, f32 *, 4), temp_f6 = M2C_FIELD(&sp18, f32 *, 8), temp_f11 = M2C_FIELD(temp_s0, f32 *, 8), temp_f5_2 = M2C_FIELD(temp_s0, f32 *, 0xC) * temp_f17_3, temp_f9 = M2C_FIELD(temp_s0, f32 *, 0x10), temp_f10 = M2C_FIELD(temp_s0, f32 *, 0x14), temp_f3_2 = M2C_FIELD(temp_s0, f32 *, 0x18) * temp_f17_3, temp_f15 = M2C_FIELD(temp_s0, f32 *, 0x1C), temp_f14 = M2C_FIELD(temp_s0, f32 *, 0x20), temp_f2 = temp_f7_2 + (temp_f0 * temp_f12) + (temp_f6 * temp_f11), sp1C = 0.0f, temp_f4_2 = temp_f5_2 + (temp_f0 * temp_f9) + (temp_f6 * temp_f10), temp_f0_2 = temp_f3_2 + (temp_f0 * temp_f15) + (temp_f6 * temp_f14), sp20 = *(f32 *)0x2184D8, sp28[0] = temp_f2, sp28[1] = temp_f4_2, sp28[2] = temp_f0_2, sp28[0] = temp_f2 + M2C_FIELD(&D_80075568, f32 *, 0x24), sp28[1] = temp_f4_2 + M2C_FIELD(&D_80075568, f32 *, 0x28), sp28[2] = temp_f0_2 + M2C_FIELD(&D_80075568, f32 *, 0x2C), temp_f0_3 = M2C_FIELD(&sp18, f32 *, 4), temp_f17_4 = M2C_FIELD(&sp18, f32 *, 8), temp_f7_3 = temp_f7_2 + (temp_f0_3 * temp_f12) + (temp_f17_4 * temp_f11), temp_f5_3 = temp_f5_2 + (temp_f0_3 * temp_f9) + (temp_f17_4 * temp_f10), temp_f3_3 = temp_f3_2 + (temp_f0_3 * temp_f15) + (temp_f17_4 * temp_f14), sp38 = temp_f7_3, sp3C = temp_f5_3, sp40 = temp_f3_3, sp38 = temp_f7_3 + M2C_FIELD(&D_80075568, f32 *, 0x24), sp3C = temp_f5_3 + M2C_FIELD(&D_80075568, f32 *, 0x28), sp40 = temp_f3_3 + M2C_FIELD(&D_80075568, f32 *, 0x2C), func_802BAAF8(), (M2C_FIELD(&D_8006A510, M2C_UNK **, 0x90) != NULL))) {
            if ((M2C_FIELD(&D_8006A510, s32 *, 0x78) != 0) && (M2C_FIELD(M2C_FIELD(&D_8006A510, M2C_UNK **, 0x90), u8 *, 1) & 8)) {
                temp_f2_2 = *(f32 *)0x2184DC;
                var_f17 = fabsf(func_802C880C(M2C_FIELD(&D_8006A510, M2C_UNK **, 0x90)) - M2C_FIELD(&D_80075568, f32 *, 0x1C));
                if (temp_f2_2 < var_f17) {
                    var_f17 -= temp_f2_2;
                }
                if ((var_f17 < *(f32 *)0x2184E0) || (*(f32 *)0x2184E4 < var_f17)) {
                    M2C_FIELD(&D_8007BE68, f32 *, 0) = (f32) ((sp48 * M2C_FIELD(&D_80075568, f32 *, 0x34)) + (sp4C * M2C_FIELD(temp_s0, f32 *, 4)) + (sp50 * M2C_FIELD(temp_s0, f32 *, 8)));
                    M2C_FIELD(&D_8007BE68, f32 *, 4) = (f32) ((sp48 * M2C_FIELD(temp_s0, f32 *, 0xC)) + (sp4C * M2C_FIELD(temp_s0, f32 *, 0x10)) + (sp50 * M2C_FIELD(temp_s0, f32 *, 0x14)));
                    M2C_FIELD(&D_8007BE68, f32 *, 8) = (f32) ((sp48 * M2C_FIELD(temp_s0, f32 *, 0x18)) + (sp4C * M2C_FIELD(temp_s0, f32 *, 0x1C)) + (sp50 * M2C_FIELD(temp_s0, f32 *, 0x20)));
                    func_8023DF7C(&D_80075568, &D_80075518, 0x9F, 0xA, 0x1E, 2);
                }
            }
        }
        temp_s2 = &D_80075598 + 4;
        if ((D_8002D420 & 8) && (temp_f0_4 = *(f32 *)0x2184E8, sp1C = 0.0f, sp20 = 0.0f, temp_f7_4 = M2C_FIELD(&D_80075598, f32 *, 4) * temp_f0_4, sp18 = temp_f0_4, temp_f17_5 = M2C_FIELD(&sp18, f32 *, 4), temp_f12_2 = M2C_FIELD(temp_s2, f32 *, 4), temp_f6_2 = M2C_FIELD(&sp18, f32 *, 8), temp_f11_2 = M2C_FIELD(temp_s2, f32 *, 8), temp_f4_3 = M2C_FIELD(temp_s2, f32 *, 0xC) * temp_f0_4, temp_f9_2 = M2C_FIELD(temp_s2, f32 *, 0x10), temp_f10_2 = M2C_FIELD(temp_s2, f32 *, 0x14), temp_f3_4 = M2C_FIELD(temp_s2, f32 *, 0x18) * temp_f0_4, temp_f15_2 = M2C_FIELD(temp_s2, f32 *, 0x1C), temp_f14_2 = M2C_FIELD(temp_s2, f32 *, 0x20), temp_f2_3 = temp_f7_4 + (temp_f17_5 * temp_f12_2) + (temp_f6_2 * temp_f11_2), temp_s1 = temp_s2 - 0x34, sp1C = 0.0f, temp_f5_4 = temp_f4_3 + (temp_f17_5 * temp_f9_2) + (temp_f6_2 * temp_f10_2), temp_f8 = M2C_FIELD(temp_s1, f32 *, 0x24), temp_f17_6 = temp_f3_4 + (temp_f17_5 * temp_f15_2) + (temp_f6_2 * temp_f14_2), sp20 = *(f32 *)0x2184EC, sp28[0] = temp_f2_3, temp_f6_3 = M2C_FIELD(temp_s1, f32 *, 0x28), temp_f13 = M2C_FIELD(temp_s1, f32 *, 0x2C), sp28[1] = temp_f5_4, sp28[2] = temp_f17_6, sp28[0] = temp_f2_3 + temp_f8, sp28[1] = temp_f5_4 + temp_f6_3, sp28[2] = temp_f17_6 + temp_f13, temp_f0_5 = M2C_FIELD(&sp18, f32 *, 4), temp_f17_7 = M2C_FIELD(&sp18, f32 *, 8), temp_f7_5 = temp_f7_4 + (temp_f0_5 * temp_f12_2) + (temp_f17_7 * temp_f11_2), temp_f4_4 = temp_f4_3 + (temp_f0_5 * temp_f9_2) + (temp_f17_7 * temp_f10_2), temp_f3_5 = temp_f3_4 + (temp_f0_5 * temp_f15_2) + (temp_f17_7 * temp_f14_2), sp38 = temp_f7_5, sp3C = temp_f4_4, sp40 = temp_f3_5, sp38 = temp_f7_5 + temp_f8, sp3C = temp_f4_4 + temp_f6_3, sp40 = temp_f3_5 + temp_f13, func_802BAAF8(), (M2C_FIELD(&D_8006A510, M2C_UNK **, 0x90) != NULL))) {
            if ((M2C_FIELD(&D_8006A510, s32 *, 0x78) != 0) && (M2C_FIELD(M2C_FIELD(&D_8006A510, M2C_UNK **, 0x90), u8 *, 1) & 8)) {
                temp_f2_4 = *(f32 *)0x2184F0;
                var_f17_2 = fabsf(func_802C880C(M2C_FIELD(&D_8006A510, M2C_UNK **, 0x90)) - M2C_FIELD(temp_s1, f32 *, 0x1C));
                if (temp_f2_4 < var_f17_2) {
                    var_f17_2 -= temp_f2_4;
                }
                if ((var_f17_2 < *(f32 *)0x2184F4) || (*(f32 *)0x2184F8 < var_f17_2)) {
                    M2C_FIELD(&D_8007BE68, f32 *, 0) = (f32) ((sp48 * M2C_FIELD(&D_80075598, f32 *, 4)) + (sp4C * M2C_FIELD(temp_s2, f32 *, 4)) + (sp50 * M2C_FIELD(temp_s2, f32 *, 8)));
                    M2C_FIELD(&D_8007BE68, f32 *, 4) = (f32) ((sp48 * M2C_FIELD(temp_s2, f32 *, 0xC)) + (sp4C * M2C_FIELD(temp_s2, f32 *, 0x10)) + (sp50 * M2C_FIELD(temp_s2, f32 *, 0x14)));
                    M2C_FIELD(&D_8007BE68, f32 *, 8) = (f32) ((sp48 * M2C_FIELD(temp_s2, f32 *, 0x18)) + (sp4C * M2C_FIELD(temp_s2, f32 *, 0x1C)) + (sp50 * M2C_FIELD(temp_s2, f32 *, 0x20)));
                    func_8023DF7C(temp_s1, &D_80075518, 0xA0, 0xA, 0x1E, 2);
                }
            }
        }
        if (D_8002D420 & 2) {
            func_8023DF7C(&D_80075568, &D_80075518, 0xA1, 0xA, 0x1E, 2);
        }
        temp_v0_2 = &D_80075598 + 4;
        sp18 = 0.0f;
        sp1C = 0.0f;
        sp20 = *(f32 *)0x2184FC;
        temp_f2_5 = M2C_FIELD(&sp18, f32 *, 4);
        temp_f6_4 = M2C_FIELD(&sp18, f32 *, 8);
        temp_f3_6 = (temp_f2_5 * M2C_FIELD(temp_v0_2, f32 *, 4)) + (temp_f6_4 * M2C_FIELD(temp_v0_2, f32 *, 8));
        temp_f17_8 = (temp_f2_5 * M2C_FIELD(temp_v0_2, f32 *, 0x10)) + (temp_f6_4 * M2C_FIELD(temp_v0_2, f32 *, 0x14));
        temp_s0_2 = temp_v0_2 - 0x34;
        temp_f2_6 = (temp_f2_5 * M2C_FIELD(temp_v0_2, f32 *, 0x1C)) + (temp_f6_4 * M2C_FIELD(temp_v0_2, f32 *, 0x20));
        sp28[0] = temp_f3_6;
        sp28[1] = temp_f17_8;
        sp28[2] = temp_f2_6;
        temp_f20 = sp18;
        sp28[0] = temp_f3_6 + M2C_FIELD(temp_s0_2, f32 *, 0x24);
        sp28[1] = temp_f17_8 + M2C_FIELD(temp_s0_2, f32 *, 0x28);
        sp28[2] = temp_f2_6 + M2C_FIELD(temp_s0_2, f32 *, 0x2C);
        sp18 = M2C_FIELD(temp_v0_2, f32 *, -0x10);
        sp1C = M2C_FIELD(temp_v0_2, f32 *, -0xC);
        sp20 = M2C_FIELD(temp_v0_2, f32 *, -8);
        func_802BAAF8();
        if ((M2C_FIELD(&D_8006A510, M2C_UNK **, 0x90) == NULL) || (M2C_FIELD(&D_8006A510, s32 *, 0x78) == 0)) {
            M2C_FIELD(temp_s0_2, f32 *, 0xC) = temp_f20;
            M2C_FIELD(temp_s0_2, f32 *, 0x10) = temp_f20;
            M2C_FIELD(temp_s0_2, f32 *, 0x14) = temp_f20;
            func_8023DF7C(temp_s0_2, &D_80075518, 0x12, 0xA, 0x28, 2);
        } else {
            M2C_FIELD(temp_s0_2, f32 *, 0x1C) = func_802C880C(M2C_FIELD(&D_8006A510, M2C_UNK **, 0x90));
        }
        func_802C651C();
        func_802C5290();
    }
}
