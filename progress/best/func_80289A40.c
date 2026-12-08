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
u32 func_80113AD0(void); /* matched callee */
void func_8023E724(void *, s32, void *, void *); /* matched callee */
int func_80268AF8(int); /* matched callee */
void func_8026E26C(s32); /* matched callee */
s32 func_8026E2F4(s32); /* matched callee */
void func_80270090(u8); /* matched callee */
void func_80270E0C(f32); /* matched callee */
u8 func_80271F04(s32, s32, s32); /* matched callee */
s32 func_80271F88(s32, s32); /* matched callee */
s32 func_8027206C(s32, s32); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK func_8011BA20(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8023B094(void *);                      /* extern */
s32 func_8026F8FC();                                /* extern */
M2C_UNK func_80270E5C();                            /* extern */
M2C_UNK func_80272260();                            /* extern */
M2C_UNK func_80273868(M2C_UNK *);                   /* extern */
M2C_UNK func_80273BCC();                            /* extern */
void *func_80273E28();                              /* extern */
M2C_UNK func_80275D50(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80276050();                            /* extern */
M2C_UNK func_8028AB1C(M2C_UNK, s32);                /* extern */
void *func_802D2180(void *, void *);                /* extern */
extern s32 D_800458F0;
extern M2C_UNK D_8004E058;
extern M2C_UNK D_8004EC20;
extern u8 D_8004EC80;
extern void *D_8006A4FC;
extern void *D_8007AFF8;
extern M2C_UNK jtbl_2151C0;
extern M2C_UNK jtbl_2151F0;

typedef struct {
    char pad0[0x38];
    u8 m38;
    char pad39[0x2];
    u8 m3B;
    char pad3C[0x8];
    s32 m44;
    s32 m48;
    char pad4C[0x68];
    f32 mB4;
    char padB8[0xC];
    f32 mC4;
} Rec_func_80289A40_D_8007AFF8;
typedef struct {
    char pad0[0x24];
    f32 m24;
    char pad28[0x4];
    f32 m2C;
    char pad30[0x34];
    void *m64;
} Rec_func_80289A40_D_8006A4FC;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    s32 mC;
    char pad10[0x4];
    s32 m14;
    char pad18[0x4];
    s32 m1C;
} Rec_func_80289A40_D_8002DBD0;
extern Rec_func_80289A40_D_8002DBD0 D_8002DBD0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80289A40_D_80052770;
extern Rec_func_80289A40_D_80052770 D_80052770;
typedef struct {
    char pad0[0x24];
    f32 m24;
    char pad28[0x4];
    f32 m2C;
} Rec_func_80289A40_D_80075568;
extern Rec_func_80289A40_D_80075568 D_80075568;

void *func_80289A40(void) {
    M2C_UNK sp18;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0f;
    s16 temp_v0;
    s32 var_s0;
    s32 var_v0;
    u32 temp_ret;
    u8 temp_v1;

    func_8011BA20(&sp18, 0, 0xC);
    if (D_800458F0 == 1) {
        func_80276050();
        (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m44) = (s32) ((((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m44) & ~0x10);
        return func_802D2180(D_8006A4FC, D_8007AFF8);
    }
    M2C_FIELD((((Rec_func_80289A40_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0xC) = 0;
    M2C_FIELD((((Rec_func_80289A40_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0xE) = 0;
    M2C_FIELD((((Rec_func_80289A40_D_8006A4FC *) D_8006A4FC)->m64), s16 *, 0x10) = 0;
    func_8023B094(D_8006A4FC);
    if (D_8004EC80 == 0) {
        if (M2C_FIELD(&D_8004EC20, s16 *, 0) != -1) {
            (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m38) = (u8) M2C_FIELD(&D_8004EC20, u8 *, 1);
            func_80273868(&D_8004EC20);
            temp_v0 = (u16) M2C_FIELD(&D_8004EC20, s16 *, 0) - 1;
            if ((u32) temp_v0 < 6U) {
                return *(s32 *)((temp_v0 * 4) + &jtbl_2151C0);
            }
        }
        if (D_8004EC80 == 0) {
            M2C_FIELD(&D_8004E058, f32 *, 4) = *(f32 *)(f32 *)0x2151EC;
            (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m44) = (s32) ((((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m44) | 0x10);
            return &D_8004E058 + 4;
        }
        goto block_26;
    }
block_26:
    if ((u8) (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m38) >= 3U) {
        func_80273BCC();
    }
    var_v0 = func_8026F8FC() & 0xFF;
    if (var_v0 != 0) {
        func_80272260();
        if ((((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m38) == 6) {
            var_s0 = 0;
            (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m44) = (s32) ((((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m44) & 0xFEFFFFFF);
            if (func_80268AF8(5) != 0) {
                if (D_8002DBD0.m4 == 0xA) {
                    var_s0 = D_8002DBD0.mC != 0;
                }
                if (D_8002DBD0.m14 == 0xA) {
                    if (D_8002DBD0.m1C != 0) {
                        var_s0 = 1;
                    }
                }
            }
            if (var_s0 == 1) {
                (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m44) = (s32) ((((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m44) | 0x01000000);
            }
        }
        if (((u8) (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m38) < 6U) && ((((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m44) & 0x01000000)) {
            temp_fv0 = (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->mB4) - (f32) D_80052770.m4;
            (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->mB4) = temp_fv0;
            if (temp_fv0 < 0.0f) {
                (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->mB4) = 0.0f;
                func_80270090(0x17U);
            }
        }
        (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m48) = (s32) ((((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m48) | 0x4000);
        func_80270E5C();
        func_80275D50(0x2D, 0x2C);
        if ((((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m38) == 6) {
            temp_fv0_2 = (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->mC4) - (f32) D_80052770.m4;
            (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->mC4) = temp_fv0_2;
            if (temp_fv0_2 < 0.0f) {
                temp_ret = func_80113AD0();
                (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->mC4) = (f32) ((temp_ret % 200) + 0xC8);
                func_8028AB1C(-1, temp_ret / 200);
            }
        }
        temp_fv0f = (((Rec_func_80289A40_D_8006A4FC *) D_8006A4FC)->m24) - D_80075568.m24;
        temp_fv0_3 = (((Rec_func_80289A40_D_8006A4FC *) D_8006A4FC)->m2C) - D_80075568.m2C;
        M2C_FIELD(&D_8004E058, f32 *, 4) = (f32) ((temp_fv0f * temp_fv0f) + (temp_fv0_3 * temp_fv0_3));
        temp_v1 = (((Rec_func_80289A40_D_8007AFF8 *) D_8007AFF8)->m3B);
        if (temp_v1 < 0x19U) {
            return *(s32 *)((temp_v1 * 4) + &jtbl_2151F0);
        }
        var_v0 = func_80273E28();
        /* Duplicate return node #124. Try simplifying control flow for better match */
        return (void *) var_v0;
    }
    return (void *) var_v0;
}
