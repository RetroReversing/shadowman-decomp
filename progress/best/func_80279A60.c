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
void func_802397D0(f32 *); /* matched callee */
void func_8023981C(f32 *); /* matched callee */
void func_80239A3C(f32); /* matched callee */
void func_80239A94(f32); /* matched callee */
void func_8023A0DC(f32, f32, f32, void *, void *); /* matched callee */
void func_80270090(u8); /* matched callee */
void func_80270E0C(f32); /* matched callee */
f32 func_802712B0(f32, f32); /* matched callee */
f32 func_80272214(f32); /* matched callee */
f32 func_80272260(void); /* matched callee */
void func_80274468(void); /* matched callee */
void func_802744E8(void); /* matched callee */
M2C_UNK func_80109318(); /* extern */
M2C_UNK func_80109A1C(s32, void *);                 /* extern */
s32 func_8026F8FC(void *);                          /* extern */
f32 func_802701A4(f32, f32, M2C_UNK32, f32, f32, f32, f32); /* extern */
M2C_UNK func_80270E5C();                            /* extern */
M2C_UNK func_8027A428();                            /* extern */
M2C_UNK func_8027A7B0(M2C_UNK, void *);             /* extern */
M2C_UNK func_8027AAB0(f32, f32, f32, M2C_UNK);      /* extern */
M2C_UNK func_8027ACC4(f32, f32, M2C_UNK);           /* extern */
extern f32 D_8002D390;
extern f32 D_80031C6C;
extern s32 D_80036944;
extern void *D_8006A4FC;
extern M2C_UNK D_80075568;
extern void *D_8007AFF8;
extern f32 D_8007B0F0;
extern f32 D_8007B0F4;
extern s32 D_8007B0F8;

void func_80279A60(void) {
    f32 sp20[3];
    f32 sp30[3];
    f32 sp40[3];
    M2C_UNK var_a2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f11;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_f9_3;
    f32 temp_f9_4;
    f32 var_f12;
    f32 var_f12_2;
    f32 var_f14;
    s16 var_v0;
    u16 temp_a2;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u8 temp_v1;
    u8 var_a0;
    void **var_s0;
    void *temp_a0;
    void *temp_a1;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v1_2;
    void *temp_v1_3;

    if (!(M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s32 *, 0x44) & 0x10000000)) {
        func_80270E5C();
        temp_a0 = M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0);
        D_8007B0F8 = 0;
        if (M2C_FIELD(temp_a0, s16 *, 0xA6) != 0) {
            M2C_FIELD(temp_a0, s16 *, 0xA6) = (s16) ((u16) M2C_FIELD(temp_a0, s16 *, 0xA6) - 1);
        }
        temp_v0 = M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0xAA) - 1;
        M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0xAA) = temp_v0;
        if ((temp_v0 << 0x10) <= 0) {
            M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0xAA) = (u16) ((func_80113AD0() % 15) + 0xF);
            if (*(f32 *)0x2143F0 < M2C_FIELD(D_8006A4FC, f32 *, 0x18)) {
                M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0xBC) = *(f32 *)(f32 *)0x2143F4;
            }
            if (M2C_FIELD(D_8006A4FC, f32 *, 0x18) < *(f32 *)0x2143F8) {
                M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0xBC) = *(f32 *)(f32 *)0x2143FC;
            }
        }
        if (func_8026F8FC(temp_a0) & 0xFF) {
            if (M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0x90) == 0) {
                M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0x90) = 1U;
                func_80109318(-1, D_8006A4FC + 0x24, 0);
            }
            if (M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u8 *, 0x40) == 0x33) {
                D_8007B0F8 = 1;
                func_8023A0DC(0.0f, 0.0f, 187.0f, sp20, D_8006A4FC + 0x34);
                sp20[0] += M2C_FIELD(D_8006A4FC, f32 *, 0x24);
                sp20[1] += M2C_FIELD(D_8006A4FC, f32 *, 0x28) - *(f32 *)0x214400;
                sp20[2] += M2C_FIELD(D_8006A4FC, f32 *, 0x2C);
                func_80239A3C(M2C_FIELD(D_8006A4FC, f32 *, 0x1C) + *(f32 *)0x214404);
                func_80239A94(M2C_FIELD(D_8006A4FC, f32 *, 0x20) + *(f32 *)0x214408);
                func_802397D0(&D_8002D390);
                func_8023981C(&D_80031C6C);
                M2C_FIELD(&D_80031C6C, f32 *, -0x1C) = sp20[0];
                M2C_FIELD(&D_80031C6C, f32 *, -0x18) = sp20[1];
                M2C_FIELD(&D_80031C6C, f32 *, -0x14) = sp20[2];
            }
            var_s0 = &D_8007AFF8;
            if (M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u8 *, 0x3B) != 0) {
                D_8007B0F0 = func_80272214(*(f32 *)0x21440C);
                if (M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xA6) < 0x33) {
                    if (M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xA4) != 0) {
                        M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xA4) = 0;
                        func_80109318(-1, D_8006A4FC + 0x24, 0, M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0));
                        M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0x96) = (u16) (M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0x96) + 0x28);
                    }
                    temp_v0_2 = M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0x96);
                    temp_v0_3 = temp_v0_2 - 1;
                    if (temp_v0_2 != 0) {
                        M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0x96) = temp_v0_3;
                        if (!(temp_v0_3 & 0xFFFF) && (M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0x98) == 0)) {
                            M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0x98) = 1U;
                        }
                        if (!(M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0x96) & 3)) {
                            if (M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u8 *, 0x40) == 8) {
                                var_f12 = *(f32 *)0x214410;
                                var_f14 = *(f32 *)0x214414;
                                var_a2 = 0xC39B0000;
                            } else {
                                var_f12 = *(f32 *)0x214418;
                                var_f14 = *(f32 *)0x21441C;
                                var_a2 = 0xC33B0000;
                            }
                            func_8027ACC4(var_f12, var_f14, var_a2);
                        }
                    }
                }
                M2C_FIELD(D_8006A4FC, f32 *, 0x18) = (f32) (M2C_FIELD(D_8006A4FC, f32 *, 0x18) + M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0xBC));
                temp_a2 = (u16) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAE);
                if (M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAE) > 0) {
                    var_v0 = (u16) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAC) + temp_a2;
                    if (M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAC) >= M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xA0)) {
                        M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAC) = (s16) (u16) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xA0);
                    } else {
                        goto block_32;
                    }
                } else {
                    var_v0 = (u16) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAC) + temp_a2;
                    if (-M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xA0) >= M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAC)) {
                        var_v0 = -(s16) (u16) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xA0);
                    }
block_32:
                    M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAC) = var_v0;
                }
                if ((u32) (M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0x94) - 1) < 2U) {
                    var_f12_2 = func_80272260() + *(f32 *)0x214420;
                    if (var_f12_2 < 0.0f) {
                        var_f12_2 += *(f32 *)0x214424;
                    }
                    temp_f0 = *(f32 *)0x214428;
                    if (temp_f0 < var_f12_2) {
                        var_f12_2 -= temp_f0;
                    }
                    if ((*(f32 *)0x21442C < var_f12_2) && (var_f12_2 < *(f32 *)0x214430)) {
                        temp_f2 = *(f32 *)0x214434;
                        M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAC) = (s16) (s32) ((f32) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAC) * temp_f2);
                        M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAE) = (s16) (s32) ((f32) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAE) * temp_f2);
                    }
                    var_s0 = (void **)0x80080000;
                    func_80270E0C((f32) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAC));
                    goto block_46;
                }
                if (M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAC) != 0) {
                    sp40[0] = M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0x70);
                    sp40[1] = M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0x74);
                    sp40[2] = M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0x78);
                    M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0xD0) = *(f32 *)(f32 *)0x214438;
                    temp_f20 = (f32) fabs((f64) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xAC));
                    if (temp_f20 < func_802712B0(M2C_FIELD(D_8006A4FC, f32 *, 0x1C), (f32) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0x2C))) {
                        func_80270E0C((f32) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, -0x5008), s16 *, 0xAC));
                        return;
                    }
                }
                var_s0 = &D_8007AFF8;
                goto block_46;
            }
block_46:
            temp_v0_4 = *var_s0;
            func_8027AAB0(M2C_FIELD(temp_v0_4, f32 *, 0xC8), M2C_FIELD(temp_v0_4, f32 *, 0xCC), M2C_FIELD(temp_v0_4, f32 *, 0xD0), 0x3F6E147B);
            temp_a1 = *var_s0;
            temp_v1 = M2C_FIELD(temp_a1, u8 *, 0x3B);
            if (temp_v1 != 2) {
                if ((s32) temp_v1 >= 3) {
                    if (temp_v1 != 0xE) {
                        if (temp_v1 != 0x14) {
                            return;
                        }
                        M2C_FIELD(temp_a1, s16 *, 0xA0) = 6;
                        M2C_FIELD(temp_a1, f32 *, 0xC4) = *(f32 *)(f32 *)0x21444C;
                        func_8027A428();
                        temp_v1_2 = *var_s0;
                        M2C_FIELD(temp_v1_2, u16 *, 0x94) = 0U;
                        M2C_FIELD(temp_v1_2, f32 *, 0xD0) = *(f32 *)(f32 *)0x214450;
                        if (M2C_FIELD(temp_v1_2, u16 *, 0x96) != 0) {
                            M2C_FIELD(temp_v1_2, f32 *, 0xD0) = 0.0f;
                            M2C_FIELD(temp_v1_2, f32 *, 0xC8) = 0.0f;
                        }
                        temp_v0_5 = *var_s0;
                        M2C_FIELD(temp_v0_5, f32 *, 0x70) = (f32) M2C_FIELD(temp_v0_5, f32 *, 0xB0);
                        M2C_FIELD(temp_v0_5, f32 *, 0x74) = (f32) M2C_FIELD(temp_v0_5, f32 *, 0xB4);
                        M2C_FIELD(temp_v0_5, M2C_UNK32 *, 0x78) = (M2C_UNK32) M2C_FIELD(temp_v0_5, M2C_UNK32 *, 0xB8);
                        temp_f0_2 = func_802701A4(M2C_FIELD(temp_v0_5, f32 *, 0xB0), M2C_FIELD(temp_v0_5, f32 *, 0xB4), M2C_FIELD(temp_v0_5, M2C_UNK32 *, 0xB8), M2C_FIELD(D_8006A4FC, f32 *, 0x24), M2C_FIELD(D_8006A4FC, f32 *, 0x28), M2C_FIELD(D_8006A4FC, f32 *, 0x2C), *(f32 *)0x214454);
                        temp_f9 = *(f32 *)0x214458;
                        D_8007B0F4 = temp_f0_2;
                        if (temp_f0_2 != temp_f9) {
                            temp_v0_6 = *var_s0;
                            M2C_FIELD(temp_v0_6, f32 *, 0xD0) = 0.0f;
                            M2C_FIELD(temp_v0_6, f32 *, 0xC8) = 0.0f;
                            M2C_FIELD(temp_v0_6, f32 *, 0x70) = (f32) M2C_FIELD(&D_80075568, f32 *, 0x24);
                            M2C_FIELD(temp_v0_6, f32 *, 0x74) = (f32) M2C_FIELD(&D_80075568, f32 *, 0x28);
                            M2C_FIELD(temp_v0_6, u16 *, 0x94) = 2U;
                            M2C_FIELD(temp_v0_6, s16 *, 0xA0) = 6;
                            M2C_FIELD(temp_v0_6, M2C_UNK32 *, 0x78) = (M2C_UNK32) M2C_FIELD(&D_80075568, M2C_UNK32 *, 0x2C);
                        }
                        temp_v1_3 = *var_s0;
                        if ((M2C_FIELD(temp_v1_3, u16 *, 0x94) != 0) || (var_a0 = 2, (M2C_FIELD(temp_v1_3, s16 *, 0xA6) != 0))) {
                            if (M2C_FIELD(temp_v1_3, s16 *, 0xA6) == 0) {
                                if (D_8007B0F0 != temp_f9) {
                                    goto block_72;
                                }
                            } else {
block_72:
                                M2C_FIELD(temp_v1_3, u16 *, 0x94) = 1U;
                                M2C_FIELD(temp_v1_3, f32 *, 0xD0) = 0.0f;
                                M2C_FIELD(temp_v1_3, f32 *, 0x70) = (f32) M2C_FIELD(&D_80075568, f32 *, 0x24);
                                M2C_FIELD(temp_v1_3, f32 *, 0x74) = (f32) M2C_FIELD(&D_80075568, f32 *, 0x28);
                                M2C_FIELD(temp_v1_3, s16 *, 0xA0) = 2;
                                M2C_FIELD(temp_v1_3, M2C_UNK32 *, 0x78) = (M2C_UNK32) M2C_FIELD(&D_80075568, M2C_UNK32 *, 0x2C);
                            }
                            var_a0 = 2;
                            if ((M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xA6) == 0) && ((temp_f9_2 = *(f32 *)0x21445C, (D_8007B0F4 == temp_f9_2)) || (D_8007B0F0 == temp_f9_2))) {
                                M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), u16 *, 0x94) = 0U;
                                M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), s16 *, 0xA0) = 6;
                                M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0xD0) = *(f32 *)(f32 *)0x214460;
                                M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0x70) = (f32) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0xB0);
                                M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0x74) = (f32) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0xB4);
                                M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0x78) = (f32) M2C_FIELD(M2C_FIELD(&D_8007AFF8, M2C_UNK **, 0), f32 *, 0xB8);
                                var_a0 = 2;
                            }
                        }
                        goto block_78;
                    }
                    var_a0 = 2;
                    M2C_FIELD(temp_a1, s16 *, 0x5A) = 1;
                    M2C_FIELD(temp_a1, s32 *, 0x44) = (s32) (M2C_FIELD(temp_a1, s32 *, 0x44) & ~0x2000);
                    goto block_78;
                }
                if (temp_v1 != 0) {
                    return;
                }
                if (M2C_FIELD(temp_a1, u16 *, 0x9A) == 0) {
                    M2C_FIELD(temp_a1, u16 *, 0x9A) = 1U;
                    temp_f9_3 = M2C_FIELD(((M2C_FIELD(temp_a1, s16 *, 0x1A) * 0x34) + D_80036944), f32 *, 4);
                    sp30[0] = temp_f9_3;
                    temp_f0_3 = M2C_FIELD(((M2C_FIELD(temp_a1, s16 *, 0x1A) * 0x34) + D_80036944), f32 *, 8);
                    sp30[1] = temp_f0_3;
                    temp_f0_4 = M2C_FIELD(((M2C_FIELD(temp_a1, s16 *, 0x1A) * 0x34) + D_80036944), f32 *, 0xC);
                    sp30[2] = temp_f0_4;
                    temp_f2_2 = *(f32 *)0x21443C;
                    M2C_FIELD(temp_a1, f32 *, 0xC8) = (f32) ((temp_f9_3 - M2C_FIELD(D_8006A4FC, f32 *, 0x24)) * temp_f2_2);
                    M2C_FIELD(temp_a1, f32 *, 0xCC) = (f32) ((temp_f0_3 - M2C_FIELD(D_8006A4FC, f32 *, 0x28)) * temp_f2_2);
                    M2C_FIELD(temp_a1, f32 *, 0xD0) = (f32) ((temp_f0_4 - M2C_FIELD(D_8006A4FC, f32 *, 0x2C)) * temp_f2_2);
                    func_80109A1C(M2C_FIELD(temp_a1, s32 *, 0x108), temp_a1);
                    func_80274468();
                }
                func_80270E0C((f32) ((func_80113AD0() & 0xF) + 0xF));
                temp_f9_4 = M2C_FIELD(D_8006A4FC, f32 *, 0x18);
                if (temp_f9_4 < *(f32 *)0x214440) {
                    M2C_FIELD(D_8006A4FC, f32 *, 0x18) = (f32) (temp_f9_4 + *(f32 *)0x214444);
                }
                temp_v0_7 = *var_s0;
                M2C_FIELD(D_8006A4FC, f32 *, 0x24) = (f32) (M2C_FIELD(D_8006A4FC, f32 *, 0x24) + M2C_FIELD(temp_v0_7, f32 *, 0xC8));
                M2C_FIELD(D_8006A4FC, f32 *, 0x28) = (f32) (M2C_FIELD(D_8006A4FC, f32 *, 0x28) + M2C_FIELD(temp_v0_7, f32 *, 0xCC));
                temp_f11 = M2C_FIELD(D_8006A4FC, f32 *, 0x2C) + M2C_FIELD(temp_v0_7, f32 *, 0xD0);
                M2C_FIELD(D_8006A4FC, f32 *, 0x2C) = temp_f11;
                temp_v0_8 = (M2C_FIELD(temp_v0_7, s16 *, 0x1A) * 0x34) + D_80036944;
                temp_f4 = M2C_FIELD(D_8006A4FC, f32 *, 0x28);
                temp_f5 = M2C_FIELD(temp_v0_8, f32 *, 8);
                if (((fabsf(M2C_FIELD(temp_v0_8, f32 *, 4) - M2C_FIELD(D_8006A4FC, f32 *, 0x24)) + fabsf(M2C_FIELD(temp_v0_8, f32 *, 0xC) - temp_f11) + fabsf(temp_f5 - temp_f4)) < *(f32 *)0x214448) || (temp_f4 < temp_f5)) {
                    func_80109318(0x52, D_8006A4FC + 0x24, 0);
                    func_802744E8();
                    var_a0 = 1;
block_78:
                    func_80270090(var_a0);
                }
            } else {
                func_8027A7B0(0x14, temp_a1);
            }
        }
    }
}
