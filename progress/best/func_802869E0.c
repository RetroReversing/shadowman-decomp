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

s32 func_8010B5CC(s32, s32); /* matched callee */
void func_8010D13C(void *, void *, s32 *); /* matched callee */
void func_8010D1A0(void *); /* matched callee */
void func_8010E7D8(void *, s32); /* matched callee */
s32 func_8026E2F4(s32); /* matched callee */
void func_80270090(u8); /* matched callee */
s32 func_80271F88(s32, s32); /* matched callee */
f32 func_80272260(void); /* matched callee */
void func_802737DC(void); /* matched callee */
s32 func_80274204(s32); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK func_8010B5DC();                            /* extern */
s16 func_8010BABC(M2C_UNK);                         /* extern */
M2C_UNK func_8010BF6C(s32);                         /* extern */
M2C_UNK func_8010C0E8(s32);                         /* extern */
s16 func_8010C8C8(void *, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK func_8010CDA8(void *, s32);                 /* extern */
s32 *func_8010D6F8(s32, M2C_UNK **, M2C_UNK);       /* extern */
M2C_UNK func_8023B094(void *);                      /* extern */
s32 func_8026F8FC();                                /* extern */
M2C_UNK func_80270E5C(M2C_UNK *);                   /* extern */
M2C_UNK func_80276050();                            /* extern */
s32 func_80287484();                                /* extern */
s32 func_802D2180(void *);                          /* extern */
extern u8 D_00209890[];
extern u8 D_00214FA0[];
extern s32 D_800347C0;
extern M2C_UNK D_800349C4;
extern M2C_UNK D_80034A14;
extern s32 D_80034B38;
extern M2C_UNK D_80034B4C;
extern s32 D_800458F0;
extern s8 D_8004EC85;
extern s32 D_80052774;
extern u16 D_80052776;
extern void *D_8006A4FC;
extern s32 D_80074BB0;
extern void *D_8007AFF8;
extern s32 D_8007B1E0;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_802869E0_D_00214F90;
extern Rec_func_802869E0_D_00214F90 D_00214F90;
typedef struct {
    char pad0[0x3B];
    u8 m3B;
    char pad3C[0x8];
    s32 m44;
    char pad48[0x4A];
    u16 m92;
    u16 m94;
} Rec_func_802869E0_D_8007AFF8;
typedef struct {
    char pad0[0x170];
    u16 m170;
} Rec_func_802869E0_temp_v0;
typedef struct {
    char pad0[0x64];
    void *m64;
} Rec_func_802869E0_D_8006A4FC;
typedef struct {
    char pad0[0x20];
    f32 m20;
    char pad24[0x14C];
    u16 m170;
} Rec_func_802869E0_temp_v0_2;
typedef struct {
    char pad0[0x28];
    s16 m28;
    char pad2A[0x2];
    s16 m2C;
    char pad2E[0xD6];
    void *m104;
    char pad108[0x20];
    u8 m128;
    char pad129[0x3];
    u32 m12C;
    char pad130[0x8];
    u8 m138;
    char pad139[0x3];
    u16 m13C;
    char pad13E[0x32];
    u16 m170;
} Rec_func_802869E0_D_8007B1E0;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_802869E0_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_802869E0_D_8004EC88;
extern Rec_func_802869E0_D_8004EC88 D_8004EC88;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_802869E0_temp_a1_2;

static inline int repair_nonzero(int value) { return value != 0; }
s32 func_802869E0(void) {
    u8 *__base_D_00209890;
    M2C_UNK *sp10;
    M2C_UNK *sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s16 temp_v0_3;
    s32 *temp_v0_4;
    s32 temp_v0;
    s32 temp_v1_3;
    s32 var_v0;
    u16 temp_v1_4;
    u32 temp_a0;
    u8 temp_v1;
    u8 temp_v1_2;
    void **var_v0_2;
    void *temp_a1;
    void *temp_v0_2;

    sp18 = D_00214F90.m0;
    sp1C = D_00214F90.m4;
    sp20 = D_00214F90.m8;
    if (func_8026E2F4(0x8A) == 0) {
        if (D_800458F0 != 1) {
            return 1;
        }
        goto block_4;
    }
    temp_v0 = func_8010B5CC((s32) (((Rec_func_802869E0_D_8007AFF8 *) D_8007AFF8)->m94), (s32) (((Rec_func_802869E0_D_8007AFF8 *) D_8007AFF8)->m92));
    D_8007B1E0 = temp_v0;
    if (D_800458F0 == 1) {
block_4:
        func_80276050();
        return func_802D2180(D_8006A4FC);
    }
    if ((((Rec_func_802869E0_temp_v0 *) temp_v0)->m170) == 0) {
        (((Rec_func_802869E0_temp_v0 *) temp_v0)->m170) = 1U;
    }
    func_8010B5DC();
    M2C_FIELD((((Rec_func_802869E0_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0xC) = 0;
    M2C_FIELD((((Rec_func_802869E0_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0xE) = 0;
    M2C_FIELD((((Rec_func_802869E0_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0x10) = 0;
    func_8023B094(D_8006A4FC);
    temp_v0_2 = func_8010B5CC((s32) (((Rec_func_802869E0_D_8007AFF8 *) D_8007AFF8)->m94), (s32) (((Rec_func_802869E0_D_8007AFF8 *) D_8007AFF8)->m92));
    (((Rec_func_802869E0_temp_v0_2 *) temp_v0_2)->m20) = *(f32 *)(f32 *)0x214F9C;
    (((Rec_func_802869E0_D_8007AFF8 *) D_8007AFF8)->m44) = (s32) ((((Rec_func_802869E0_D_8007AFF8 *) D_8007AFF8)->m44) & ~0x10);
    D_8007B1E0 = (s32) temp_v0_2;
    if ((((Rec_func_802869E0_temp_v0_2 *) temp_v0_2)->m170) == 1) {
        D_8004EC85 = 1;
        func_8010D13C(temp_v0_2, temp_v0_2 + 0x74, &D_800347C0);
        (((Rec_func_802869E0_D_8007AFF8 *) D_8007AFF8)->m44) = (s32) ((((Rec_func_802869E0_D_8007AFF8 *) D_8007AFF8)->m44) & 0xFFFBFFFF);
        (((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m28) = func_8010C8C8(D_8006A4FC + 0x24, 0x44FA0000, 0xFFFBFFFF);
        (((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m170) = (u16) ((((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m170) + 1);
    }
    if (((u32) ((((Rec_func_802869E0_D_8007AFF8 *) D_8007AFF8)->m3B) - 0xD) >= 2U) || (M2C_FIELD(((D_80074BB0 * 0x34) + (__base_D_00209890 = D_00209890)), s16 *, 8) == 1)) {
        func_80270E5C(__base_D_00209890);
    }
    var_v0 = func_8026F8FC() & 0xFF;
    if (repair_nonzero(var_v0)) {
        func_80272260();
        if ((((Rec_func_802869E0_D_8007AFF8 *) D_8007AFF8)->m3B) != 1) {
            func_8010C0E8(D_8007B1E0);
            func_8010BF6C(D_8007B1E0);
        }
        temp_v1_2 = (((Rec_func_802869E0_D_8007AFF8 *) D_8007AFF8)->m3B);
        if ((temp_v1_2 != 0) && (temp_v1_2 != 0xE)) {
            var_v0_2 = &D_8007AFF8;
            if (temp_v1_2 != 0xD) {
                temp_v0_3 = func_8010BABC(5);
                if ((temp_v0_3 & 0xFFFF) != 0xFFFF) {
                    (((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m2C) = temp_v0_3;
                    func_80270090(0x14U);
                }
                if (((((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m138) != 0) && (temp_a1 = (((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m104), ((((Rec_func_802869E0_temp_a1 *) temp_a1)->mC) != &D_80034B38))) {
                    if (temp_a1 != (D_8007B1E0 + 0x74)) {
                        func_8010D1A0((void *) D_8007B1E0);
                        func_8010D13C((void *) D_8007B1E0, D_8007B1E0 + 0xBC, &D_80034B38);
                    }
                }
                if ((((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m128) == 0) {
                    temp_a0 = (((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m12C);
                    if (temp_a0 < 0x4B0U) {
                        (((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m12C) = (u32) (temp_a0 + D_80052774);
                    } else {
                        (((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m128) = 1U;
                    }
                }
                if ((D_8004EC88.m0 == D_8006A4FC) || (D_8004EC88.m4 == D_8006A4FC)) {
                    temp_a1 = (((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m104);
                    temp_v1_3 = (((Rec_func_802869E0_temp_a1_2 *) temp_a1)->mC);
                    if ((temp_v1_3 != &D_800349C4) && (temp_v1_3 != &D_80034A14) && (temp_a1 != (D_8007B1E0 + 0x74))) {
                        temp_v1_4 = (((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m13C) + D_80052776;
                        (((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m13C) = temp_v1_4;
                        var_v0_2 = &D_8007AFF8;
                        if ((u32) (temp_v1_4 & 0xFFFF) >= 0x29U) {
                            func_8010D1A0((void *) D_8007B1E0);
                            sp10 = &D_800349C4;
                            sp14 = &D_80034A14;
                            temp_v0_4 = func_8010D6F8(D_8007B1E0, &sp10, 2);
                            if (temp_v0_4 != NULL) {
                                func_8010D13C((void *) D_8007B1E0, D_8007B1E0 + 0xBC, temp_v0_4);
                                var_v0_2 = (void **)0x80080000;
                            } else {
                                goto block_41;
                            }
                        }
                    } else {
                        goto block_41;
                    }
                } else {
                    (((Rec_func_802869E0_D_8007B1E0 *) D_8007B1E0)->m13C) = 0U;
                    goto block_41;
                }
            }
        } else {
block_41:
            var_v0_2 = &D_8007AFF8;
        }
        temp_v1 = M2C_FIELD(*var_v0_2, u8 *, 0x3B);
        if (temp_v1 < 0x15U) {
            return *(s32 *)((temp_v1 * 4) + D_00214FA0);
        }
        func_80270090(2U);
        func_8010E7D8((void *) D_8007B1E0, (s32) &D_80034B4C);
        func_8010CDA8(D_8007AFF8, D_8007B1E0);
        D_8004EC88.m0 = 0;
        D_8004EC88.m4 = 0;
        var_v0 = func_80287484();
        /* Duplicate return node #69. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
