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

void func_80108AAC(s16, s32, s32); /* matched callee */
s32 func_8010B5CC(s32, s32); /* matched callee */
void func_8010D13C(void *, void *, s32 *); /* matched callee */
void func_8010D1A0(void *); /* matched callee */
void func_8010D6D8(s32, s32, u16 *); /* matched callee */
void func_8010E7D8(void *, s32); /* matched callee */
u32 func_80113AD0(void); /* matched callee */
void func_8023E724(void *, s32, void *, void *); /* matched callee */
s32 func_8026E2F4(s32); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK func_8010B5DC(void *);                      /* extern */
M2C_UNK func_8010B800(void *);                      /* extern */
s16 func_8010BABC(M2C_UNK);                         /* extern */
M2C_UNK func_8010BF6C(void *);                      /* extern */
M2C_UNK func_8010C0E8(void *);                      /* extern */
s16 func_8010C8C8(void *, M2C_UNK);                 /* extern */
M2C_UNK func_8010CDA8(void *, void *);              /* extern */
s32 *func_8010D6F8(void *, M2C_UNK *, u16);         /* extern */
M2C_UNK func_8011BA20(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8023B094(void *);                      /* extern */
s32 func_8026F8FC();                                /* extern */
M2C_UNK func_80270090();    /* extern */
M2C_UNK func_80270E5C();               /* extern */
M2C_UNK func_80272260();                            /* extern */
M2C_UNK func_80276050(void *);                      /* extern */
M2C_UNK *func_802D2180(void *);                     /* extern */
extern M2C_UNK D_209890;
extern u16 D_800273F2;
extern u16 D_800273F6;
extern s32 D_80031460;
extern M2C_UNK D_80031544;
extern M2C_UNK D_80031594;
extern M2C_UNK D_800315E4;
extern s32 D_800317B8;
extern M2C_UNK D_8003188C;
extern s32 D_800458F0;
extern s16 D_8004EC28;
extern u16 D_80052776;
extern void *D_8005E9F0;
extern void *D_8006A4FC;
extern s32 D_80074BB0;
extern void *D_8007AFF8;
extern void *D_8007B0C0;
extern M2C_UNK jtbl_214318;

typedef struct {
    char pad0[0x3B];
    u8 m3B;
    char pad3C[0x8];
    s32 m44;
    char pad48[0x38];
    f32 m80;
    char pad84[0xE];
    u16 m92;
    u16 m94;
} Rec_func_80278130_D_8007AFF8;
typedef struct {
    char pad0[0x14];
    void *m14;
} Rec_func_80278130_D_8005E9F0;
typedef struct {
    char pad0[0x64];
    void *m64;
} Rec_func_80278130_D_8006A4FC;
typedef struct {
    char pad0[0x20];
    f32 m20;
    char pad24[0x1C];
    u16 m40;
    char pad42[0x6];
    u16 m48;
} Rec_func_80278130_temp_v0;
typedef struct {
    char pad0[0x4];
    u8 m4;
} Rec_func_80278130_D_8004EC80;
extern Rec_func_80278130_D_8004EC80 D_8004EC80;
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
    char pad139[0x5];
    u16 m13E;
    s8 m140;
} Rec_func_80278130_D_8007B0C0;
typedef struct {
    char pad0[0xC];
    s32 mC;
} Rec_func_80278130_temp_a1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80278130_D_80052770;
extern Rec_func_80278130_D_80052770 D_80052770;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80278130_D_8004EC88;
extern Rec_func_80278130_D_8004EC88 D_8004EC88;
typedef struct {
    char pad0[0x4];
    f32 m4;
} Rec_func_80278130_D_80031730;
extern Rec_func_80278130_D_80031730 D_80031730;

M2C_UNK *func_80278130(void) {
    M2C_UNK sp28;
    M2C_UNK sp38;
    u16 sp88;
    M2C_UNK *var_a1;
    s16 temp_v0_2;
    s32 *temp_v0_3;
    s32 var_v0;
    u16 temp_v1_3;
    u32 temp_a0;
    u8 temp_a1;
    u8 temp_v1;
    u8 temp_v1_2;
    void **var_v0_2;
    void *temp_a1_2;
    void *temp_v0;

    func_8011BA20(&sp28, 0, 0xC);
    sp88 = 0;
    if (D_800458F0 == 1) {
        (((Rec_func_80278130_D_8007AFF8 *) D_8007AFF8)->m44) = (s32) ((((Rec_func_80278130_D_8007AFF8 *) D_8007AFF8)->m44) & ~0x10);
        func_80276050(D_8007AFF8);
        return func_802D2180(D_8006A4FC);
    }
    var_v0 = 2;
    if (M2C_FIELD((((Rec_func_80278130_D_8005E9F0 *) D_8005E9F0)->m14), u8 *, 0x3E) == 2) {
        if (func_8026E2F4(0x6F) != 0) {
            func_80270E5C();
        }
        M2C_FIELD((((Rec_func_80278130_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0xC) = 0;
        M2C_FIELD((((Rec_func_80278130_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0xE) = 0;
        M2C_FIELD((((Rec_func_80278130_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0x10) = 0;
        func_8023B094(D_8006A4FC);
        temp_v0 = func_8010B5CC((s32) (((Rec_func_80278130_D_8007AFF8 *) D_8007AFF8)->m94), (s32) (((Rec_func_80278130_D_8007AFF8 *) D_8007AFF8)->m92));
        (((Rec_func_80278130_temp_v0 *) temp_v0)->m40) = (u16) D_800273F2;
        (((Rec_func_80278130_temp_v0 *) temp_v0)->m48) = (u16) D_800273F6;
        (((Rec_func_80278130_temp_v0 *) temp_v0)->m20) = *(f32 *)(f32 *)0x214310;
        D_8007B0C0 = temp_v0;
        if (D_8004EC80.m4 == 0) {
            var_v0 = -1;
            if (D_8004EC28 != -1) {
                D_8004EC80.m4 = 1U;
                func_8010D13C(temp_v0, temp_v0 + 0x74, &D_80031460);
                (((Rec_func_80278130_D_8007AFF8 *) D_8007AFF8)->m44) = (s32) ((((Rec_func_80278130_D_8007AFF8 *) D_8007AFF8)->m44) & ~0x10 & 0xFFFBFFFF);
                func_80270090(2, D_8007AFF8, 0xFFFBFFFF);
                (((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m28) = func_8010C8C8(D_8006A4FC + 0x24, 0x44FA0000);
                goto block_8;
            }
            /* Duplicate return node #83. Try simplifying control flow for better match */
            return (M2C_UNK *) var_v0;
        }
block_8:
        (((Rec_func_80278130_D_8007AFF8 *) D_8007AFF8)->m44) = (s32) ((((Rec_func_80278130_D_8007AFF8 *) D_8007AFF8)->m44) & ~0x10);
        func_8010B5DC(D_8007AFF8);
        temp_a1 = (((Rec_func_80278130_D_8007AFF8 *) D_8007AFF8)->m3B);
        if ((((u32) (temp_a1 - 0xD) >= 2U) || (M2C_FIELD(((D_80074BB0 * 0x34) + &D_209890), s16 *, 8) == 1)) && (temp_a1 != 0x14)) {
            func_80270E5C(&D_209890, temp_a1);
        }
        var_v0 = func_8026F8FC() & 0xFF;
        if (var_v0 != 0) {
            func_80272260();
            if ((((Rec_func_80278130_D_8007AFF8 *) D_8007AFF8)->m3B) != 1) {
                func_8010C0E8(D_8007B0C0);
                func_8010BF6C(D_8007B0C0);
            }
            func_8010B800(D_8007B0C0);
            temp_v1_2 = (((Rec_func_80278130_D_8007AFF8 *) D_8007AFF8)->m3B);
            if ((temp_v1_2 != 0) && (temp_v1_2 != 0xE)) {
                var_v0_2 = &D_8007AFF8;
                if (temp_v1_2 != 0xD) {
                    temp_v0_2 = func_8010BABC(4);
                    if (((temp_v0_2 & 0xFFFF) != 0xFFFF) && ((((Rec_func_80278130_D_8007AFF8 *) D_8007AFF8)->m3B) != 0x14)) {
                        (((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m2C) = temp_v0_2;
                        (((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m140) = 0;
                        func_80270090(0x14, (void *) temp_v0_2);
                    }
                    if (((((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m138) != 0) && (temp_a1_2 = (((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m104), ((((Rec_func_80278130_temp_a1_2 *) temp_a1_2)->mC) != &D_800317B8))) {
                        if (temp_a1_2 != (D_8007B0C0 + 0x74)) {
                            func_8010D1A0(D_8007B0C0);
                            func_8010D13C(D_8007B0C0, D_8007B0C0 + 0xBC, &D_800317B8);
                        }
                    }
                    if ((((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m128) == 0) {
                        temp_a0 = (((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m12C);
                        if (temp_a0 >= 0x4B0U) {
                            (((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m128) = 1U;
                        } else {
                            (((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m12C) = (u32) (temp_a0 + D_80052770.m4);
                        }
                    }
                    if ((D_8004EC88.m0 == D_8006A4FC) || (D_8004EC88.m4 == D_8006A4FC)) {
                        if ((((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m104) != (D_8007B0C0 + 0x74)) {
                            temp_v1_3 = (((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m13E) + D_80052776;
                            (((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m13E) = temp_v1_3;
                            var_v0_2 = &D_8007AFF8;
                            if ((u32) (temp_v1_3 & 0xFFFF) >= 0x29U) {
                                var_a1 = &D_80031730;
                                sp88 = 0;
                                if ((D_80031730.m4 * D_80031730.m4) < (((Rec_func_80278130_D_8007AFF8 *) D_8007AFF8)->m80)) {

                                } else {
                                    func_8010D6D8((s32) &sp38, (s32) &D_80031544, &sp88);
                                    func_8010D6D8((s32) &sp38, (s32) &D_80031594, &sp88);
                                    var_a1 = &D_800315E4;
                                }
                                func_8010D6D8((s32) &sp38, (s32) var_a1, &sp88);
                                temp_v0_3 = func_8010D6F8(D_8007B0C0, &sp38, sp88);
                                var_v0_2 = &D_8007AFF8;
                                if (temp_v0_3 != NULL) {
                                    var_v0_2 = &D_8007AFF8;
                                    if (M2C_FIELD((((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m104), s32 *, 0xC) != temp_v0_3) {
                                        func_8010D1A0(D_8007B0C0);
                                        func_8010D13C(D_8007B0C0, D_8007B0C0 + 0xBC, temp_v0_3);
                                        var_v0_2 = (void **)0x80080000;
                                    }
                                }
                            }
                        } else {
                            goto block_44;
                        }
                    } else {
                        (((Rec_func_80278130_D_8007B0C0 *) D_8007B0C0)->m13E) = 0U;
                        goto block_44;
                    }
                }
            } else {
block_44:
                var_v0_2 = &D_8007AFF8;
            }
            temp_v1 = M2C_FIELD(*var_v0_2, u8 *, 0x3B);
            if (temp_v1 < 0x15U) {
                return *(s32 *)((temp_v1 * 4) + &jtbl_214318);
            }
            func_80270090(2);
            func_8010E7D8(D_8007B0C0, (s32) &D_8003188C);
            func_8010CDA8(D_8007AFF8, D_8007B0C0);
            D_8004EC88.m0 = 0;
            var_v0 = (s32) &D_8004EC88;
            M2C_FIELD((s32) &D_8004EC88, s32 *, 4) = 0;
            /* Duplicate return node #83. Try simplifying control flow for better match */
            return (M2C_UNK *) var_v0;
        }
        /* Duplicate return node #83. Try simplifying control flow for better match */
        return (M2C_UNK *) var_v0;
    }
    return (M2C_UNK *) var_v0;
}
