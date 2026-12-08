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

/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
void *func_8010B5CC(u16, u16);                      /* extern */
M2C_UNK func_8010B5DC();                            /* extern */
M2C_UNK func_8010B800(void *);                      /* extern */
s16 func_8010BABC(M2C_UNK);                         /* extern */
M2C_UNK func_8010BF6C(void *);                      /* extern */
M2C_UNK func_8010C0E8(void *);                      /* extern */
s16 func_8010C8C8(void *, M2C_UNK);                 /* extern */
M2C_UNK func_8010CDA8(void *, void *);              /* extern */
M2C_UNK func_8010D13C(); /* extern */
M2C_UNK func_8010D1A0(void *, void *);              /* extern */
M2C_UNK func_8010E7D8(void *, M2C_UNK *);           /* extern */
s32 func_80113AD0();                                /* extern */
M2C_UNK func_8011BA20(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
f32 func_80236880(void *, M2C_UNK *);               /* extern */
M2C_UNK func_8023B094(M2C_UNK *);                   /* extern */
s32 func_8026E2F4(M2C_UNK);                         /* extern */
s32 func_8026F8FC();                                /* extern */
M2C_UNK func_80270090();    /* extern */
M2C_UNK func_80270E5C();                   /* extern */
M2C_UNK func_80272260();                            /* extern */
M2C_UNK func_80276050();                            /* extern */
M2C_UNK func_80283994();                            /* extern */
M2C_UNK *func_802D2180(M2C_UNK *);                  /* extern */
M2C_UNK func_802D2B40(M2C_UNK);                     /* extern */
extern M2C_UNK D_00209890;
extern M2C_UNK D_00214C78;
extern u16 D_800273F0;
extern u16 D_800273F4;
extern M2C_UNK D_800331B8;
extern M2C_UNK D_80033620;
extern M2C_UNK D_800337F4;
extern s32 D_800458F0;
extern s16 D_8004EC26;
extern M2C_UNK D_8004EC80;
extern M2C_UNK D_8004EC88;
extern s32 D_80052774;
extern u16 D_80052776;
extern void *D_8005E9F0;
extern M2C_UNK *D_8006A4FC;
extern s32 D_80074BB0;
extern M2C_UNK D_8007558C;
extern f32 D_80075590;
extern void *D_8007AFF8;
extern void *D_8007B1A0;

M2C_UNK *func_80282AA8(void) {
    s32 saved_reg_s0;
    char sp10[0x10];
    s16 temp_v0_2;
    s32 var_v0;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u32 temp_a0;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    void *temp_a1;
    void *temp_v0;

    (saved_reg_s0 != 0) ? 0 : 0;
    func_8011BA20(sp10, 0, 0xC);
    var_v0 = 2;
    if (M2C_FIELD(M2C_FIELD(D_8005E9F0, M2C_UNK **, 0x14), u8 *, 0x3E) == 2) {
        func_8010B5DC();
        if (D_800458F0 == 1) {
            func_80276050();
            return func_802D2180(D_8006A4FC);
        }
        if (func_8026E2F4(0x71) == 0) {
            func_80270E5C();
            if (M2C_FIELD(D_8007AFF8, s32 *, 0x48) & 0x10000) {
                func_802D2B40(8);
                D_8004EC26 = 1;
            }
        }
        M2C_FIELD(M2C_FIELD(D_8006A4FC, M2C_UNK **, 0x64), s16 *, 0xC) = 0;
        M2C_FIELD(M2C_FIELD(D_8006A4FC, M2C_UNK **, 0x64), s16 *, 0xE) = 0;
        M2C_FIELD(M2C_FIELD(D_8006A4FC, M2C_UNK **, 0x64), s16 *, 0x10) = 0;
        func_8023B094(D_8006A4FC);
        temp_v0 = func_8010B5CC(M2C_FIELD(D_8007AFF8, u16 *, 0x94), M2C_FIELD(D_8007AFF8, u16 *, 0x92));
        M2C_FIELD(temp_v0, u16 *, 0x40) = (u16) D_800273F0;
        M2C_FIELD(temp_v0, u16 *, 0x48) = (u16) D_800273F4;
        M2C_FIELD(temp_v0, f32 *, 0x20) = *(f32 *)(f32 *)0x214C68;
        D_8007B1A0 = temp_v0;
        if (M2C_FIELD(&D_8004EC80, u8 *, 3) == 0) {
            if (D_8004EC26 == -1) {
                M2C_FIELD(D_8006A4FC, f32 *, 0x1C) = func_80236880((s8 *) D_8006A4FC + 0x24, &D_8007558C);
                return D_8006A4FC;
            }
            M2C_FIELD(temp_v0, s8 *, 0x128) = 1;
            M2C_FIELD(D_8007B1A0, u32 *, 0x12C) = 0x4B0U;
            M2C_FIELD(&D_8004EC80, u8 *, 3) = 1U;
            func_8010D13C(D_8007B1A0, D_8007B1A0 + 0x74, &D_800331B8, &D_8004EC80);
            M2C_FIELD(D_8007B1A0, s16 *, 0x28) = func_8010C8C8((s8 *) D_8006A4FC + 0x24, 0x44FA0000);
            M2C_FIELD(D_8007AFF8, s32 *, 0x44) = (s32) (M2C_FIELD(D_8007AFF8, s32 *, 0x44) & 0xFFFBFFFF);
            func_80270090(2, D_8007AFF8, 0xFFFBFFFF);
            func_80283994();
            goto block_10;
        }
block_10:
        var_v0 = func_8026F8FC() & 0xFF;
        if (var_v0 != 0) {
            func_80272260();
            if (M2C_FIELD(D_8007AFF8, u8 *, 0x3B) != 1) {
                func_8010C0E8(D_8007B1A0);
                func_8010BF6C(D_8007B1A0);
            }
            func_8010B800(D_8007B1A0);
            temp_v1_2 = M2C_FIELD(D_8007AFF8, u8 *, 0x3B);
            if ((temp_v1_2 != 0) && (temp_v1_2 != 0xE)) {
                if (temp_v1_2 != 0xD) {
                    temp_v0_2 = func_8010BABC(3);
                    if ((temp_v0_2 & 0xFFFF) != 0xFFFF) {
                        if (M2C_FIELD(D_8007AFF8, u8 *, 0x3B) != 0x14) {
                            M2C_FIELD(D_8007B1A0, s16 *, 0x2C) = temp_v0_2;
                            M2C_FIELD(D_8007B1A0, s8 *, 0x13D) = 0;
                            func_80270090(0x14, (void *) temp_v0_2);
                        }
                    }
                    if ((M2C_FIELD(&D_8004EC88, s32 *, 0) == D_8006A4FC) || (M2C_FIELD(&D_8004EC88, s32 *, 4) == D_8006A4FC)) {
                        temp_v1_3 = M2C_FIELD(D_8007AFF8, u8 *, 0x3B);
                        if ((temp_v1_3 != 0x15) && (temp_v1_3 != 0x16)) {
                            temp_v0_3 = M2C_FIELD(D_8007B1A0, u16 *, 0x13E) + D_80052776;
                            M2C_FIELD(D_8007B1A0, u16 *, 0x13E) = temp_v0_3;
                            if ((u32) (temp_v0_3 & 0xFFFF) >= 0x3DU) {
                                func_80270090(0x15);
                                if ((func_80113AD0() & 1) && (*(f32 *)0x214C6C < M2C_FIELD(D_8007AFF8, f32 *, 0x80))) {
                                    func_80270090(0x16);
                                }
                                M2C_FIELD(D_8007B1A0, s8 *, 0x13C) = 0;
                            }
                        } else {
                            goto block_30;
                        }
                    } else {
block_30:
                        M2C_FIELD(D_8007B1A0, u16 *, 0x13E) = 0U;
                    }
                    if ((u8) M2C_FIELD(D_8007B1A0, u8 *, 0x138) >= 8U) {
                        temp_a1 = M2C_FIELD(D_8007B1A0, M2C_UNK **, 0x104);
                        if (M2C_FIELD(temp_a1, s32 *, 0xC) != &D_80033620) {
                            if (temp_a1 != (D_8007B1A0 + 0x74)) {
                                func_8010D1A0(D_8007B1A0, temp_a1);
                                func_8010D13C(D_8007B1A0, D_8007B1A0 + 0xBC, &D_80033620);
                            }
                        }
                    }
                    if (M2C_FIELD(D_8007B1A0, u8 *, 0x128) == 0) {
                        temp_a0 = M2C_FIELD(D_8007B1A0, u32 *, 0x12C);
                        if (temp_a0 < 0x4B0U) {
                            M2C_FIELD(D_8007B1A0, u32 *, 0x12C) = (u32) (temp_a0 + D_80052774);
                        } else {
                            M2C_FIELD(D_8007B1A0, u8 *, 0x128) = 1U;
                        }
                    }
                    if (*(f64 *)0x214C70 < fabs((f64) (M2C_FIELD(D_8006A4FC, f32 *, 0x28) - D_80075590))) {
                        temp_v0_4 = M2C_FIELD(D_8007B1A0, u16 *, 0x140) + D_80052776;
                        M2C_FIELD(D_8007B1A0, u16 *, 0x140) = temp_v0_4;
                        if ((u32) (temp_v0_4 & 0xFFFF) < 0x29U) {
                            M2C_FIELD(D_8007B1A0, s8 *, 0x142) = 0;
                        } else {
                            M2C_FIELD(D_8007B1A0, s8 *, 0x142) = 1;
                        }
                    } else {
                        M2C_FIELD(D_8007B1A0, u16 *, 0x140) = 0U;
                        M2C_FIELD(D_8007B1A0, s8 *, 0x142) = 0;
                    }
                }
            }
            if (((u32) (M2C_FIELD(D_8007AFF8, u8 *, 0x3B) - 0xD) >= 2U) || (M2C_FIELD(((D_80074BB0 * 0x34) + &D_00209890), s16 *, 8) == 1)) {
                func_80270E5C(&D_00209890);
            }
            temp_v1 = M2C_FIELD(D_8007AFF8, u8 *, 0x3B);
            if (temp_v1 < 0x17U) {
                return *(s32 *)((temp_v1 * 4) + &D_00214C78);
            }
            func_80270090(2);
            func_8010E7D8(D_8007B1A0, &D_800337F4);
            func_8010CDA8(D_8007AFF8, D_8007B1A0);
            M2C_FIELD(&D_8004EC88, s32 *, 0) = 0;
            var_v0 = (s32) &D_8004EC88;
            M2C_FIELD((s32) &D_8004EC88, s32 *, 4) = 0;
            /* Duplicate return node #102. Try simplifying control flow for better match */
            return (M2C_UNK *) var_v0;
        }
        /* Duplicate return node #102. Try simplifying control flow for better match */
        return (M2C_UNK *) var_v0;
    }
    return (M2C_UNK *) var_v0;
}
