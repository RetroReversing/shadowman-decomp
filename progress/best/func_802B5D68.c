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

void func_8021E37C(s32); /* matched callee */
f32 func_8022EBE8(f32); /* matched callee */
void func_80239A94(f32); /* matched callee */
M2C_UNK func_80222D10(); /* extern */
M2C_UNK func_802398C8(f32 *, M2C_UNK *, f32 *);     /* extern */
M2C_UNK func_8025DD7C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_80296738(s32);                           /* extern */
s32 func_802968C0(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_802A5D00(void *, f32 *);               /* extern */
f32 func_802A65D0(void *, M2C_UNK, M2C_UNK);        /* extern */
extern void *D_8002C1B0;
extern s32 D_8002C844;
extern M2C_UNK D_8002D3C0;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x130, 0x134, 0x138, 0x13c, 0x140, 0x144, 0x148, 0x14c, 0x150, 0x160, 0x164, 0x170, 0x174, 0x180, 0x184], gap at: 0x154. */
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_802B5D68_D_80036E0C;
extern Rec_func_802B5D68_D_80036E0C D_80036E0C;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_802B5D68_D_80036E18;
extern Rec_func_802B5D68_D_80036E18 D_80036E18;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0xA];
    s16 m10;
    char pad12[0xE];
    s16 m20;
    char pad22[0xE];
    s16 m30;
    char pad32[0xE];
    s16 m40;
    char pad42[0xE];
    s16 m50;
    char pad52[0xE];
    s16 m60;
    char pad62[0xE];
    s16 m70;
} Rec_func_802B5D68_var_a0;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
} Rec_func_802B5D68_temp_v1;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
} Rec_func_802B5D68_temp_v1_2;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
} Rec_func_802B5D68_temp_v1_3;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
} Rec_func_802B5D68_temp_v1_4;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
} Rec_func_802B5D68_temp_v1_5;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
} Rec_func_802B5D68_temp_v1_6;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
} Rec_func_802B5D68_temp_v1_7;
typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Rec_func_802B5D68_var_a1;
typedef struct {
    char pad0[0x34];
    u8 m34;
    u8 m35;
    char pad36[0xE];
    u8 m44;
    u8 m45;
} Rec_func_802B5D68_D_8002C1B0;
typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Rec_func_802B5D68_temp_v1_8;
typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Rec_func_802B5D68_temp_v1_9;
typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Rec_func_802B5D68_temp_v1_10;
typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Rec_func_802B5D68_temp_v1_11;
typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Rec_func_802B5D68_temp_v1_12;
typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Rec_func_802B5D68_temp_v1_13;
typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Rec_func_802B5D68_temp_v1_14;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0xA];
    s16 m10;
    char pad12[0xE];
    s16 m20;
    char pad22[0xE];
    s16 m30;
} Rec_func_802B5D68_var_s0;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
} Rec_func_802B5D68_temp_v1_15;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
} Rec_func_802B5D68_temp_v1_16;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
} Rec_func_802B5D68_temp_v1_17;
typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Rec_func_802B5D68_var_a0_2;
typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Rec_func_802B5D68_temp_v1_18;
typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Rec_func_802B5D68_var_v1_2;
typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    s16 mA;
    s32 mC;
} Rec_func_802B5D68_temp_v1_19;

void func_802B5D68(void *arg0) {
    s32 unset_v0;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    s32 unksp11C;
    s32 unkspE0;
    M2C_UNK sp18;
    s32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp4C;
    f32 sp70;
    f32 sp74;
    f32 sp78;
    s32 sp7C;
    s32 sp80;
    s32 sp84;
    s8 sp88;
    void *sp98;
    f32 spA8;                                       /* compiler-managed */
    f32 spAC;
    f32 spB0;
    f32 spB8;                                       /* compiler-managed */
    f32 spBC;
    f32 spC0;
    f32 spC8;
    f32 spCC;
    f32 spD0;
    f32 spD8;
    f64 spDC;
    f32 spE8;
    f32 spEC;
    f32 spF0;
    f32 spF8;                                       /* compiler-managed */
    f32 spFC;                                       /* compiler-managed */
    f32 sp100;
    f32 sp108;
    f32 sp10C;
    f32 sp110;
    f32 sp114;
    f64 sp118;                                      /* compiler-managed */
    f32 sp120;
    f32 sp124;
    f32 sp128;
    f32 temp_fa0;
    f32 temp_fs1;
    f32 temp_fs1f;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0f;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_11;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv0f_3;
    f32 temp_fv0f_4;
    f32 temp_fv0f_5;
    f32 temp_fv0f_6;
    f32 temp_fv0f_7;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1f;
    f32 temp_fv1f_2;
    f32 temp_fv1f_3;
    f32 var_fs0;
    f32 var_fs0f;
    f32 var_ft2f;
    f32 var_fv1f;
    f32 var_fv1f_2;
    s32 temp_a2;
    s32 temp_a3;
    s32 var_a1_2;
    s32 var_a3;
    s32 var_s3_2;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_v1;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_s5;
    void *temp_s4;
    void *temp_s4_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_a0;
    void *var_a0_2;
    void *var_a1;
    void *var_s0;
    void *var_s3;
    void *var_v1_2;

    sp3C = M2C_FIELD(arg0, f32 *, 0x54);
    sp40 = M2C_FIELD(arg0, f32 *, 0x58);
    sp44 = M2C_FIELD(arg0, f32 *, 0x5C);
    sp30 = 0;
    sp34 = *(f32 *)0x216B04;
    sp84 = 0;
    sp80 = 0;
    sp38 = M2C_FIELD(arg0, f32 *, 0x8C);
    temp_fv0 = (M2C_BITWISE(f32, M2C_FIELD(arg0, f64 *, 0x2C)) / 0.0) * *(f32 *)0x216B08;
    temp_fv0f = *(f32 *)0x216B0C;
    if (temp_fv0f <= temp_fv0) {
        var_v1 = (s32) (temp_fv0 - temp_fv0f) | 0x80000000;
    } else {
        var_v1 = (s32) temp_fv0;
    }
    sp88 = (s8) var_v1;
    sp48 = func_802A65D0(arg0, 0x3F800000, 0x3F733333);
    func_802A5D00(arg0 + 0x6C, &sp4C);
    temp_v0 = func_80296738(D_8002C844);
    sp98 = temp_v0;
    if ((temp_v0 != NULL) && (M2C_FIELD(arg0, s8 *, 0x51) == 0)) {
        sp7C = func_802968C0(0x20, 0);
        func_8025DD7C(&sp18, 2, 0x46, -1);
    } else {
        sp78 = 0.0f;
        sp74 = 0.0f;
        sp70 = 0.0f;
    }
    temp_v0_2 = func_80296738(0xC);
    D_8002C1B0 = temp_v0_2;
    if (temp_v0_2 != NULL) {
        func_8021E37C(0x190);
        temp_s4 = unset_v0;
        if (temp_s4 != NULL) {
            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x54) - M2C_FIELD(arg0, f32 *, 0x60);
            temp_fv1 = *(f32 *)0x216B10;
            spC8 = temp_fv0_2;
            spCC = M2C_FIELD(arg0, f32 *, 0x58) - M2C_FIELD(arg0, f32 *, 0x64);
            temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x5C) - M2C_FIELD(arg0, f32 *, 0x68);
            spD8 = temp_fv0_2 * temp_fv1;
            spD0 = temp_fv0_3;
            spDC = M2C_BITWISE(f64, (temp_fv0_3 * temp_fv1));
            func_80239A94(M2C_FIELD(arg0, f32 *, 0x8C) + *(f32 *)0x216B14);
            func_802398C8(&sp4C, &D_8002D3C0, &sp4C);
            temp_fa0 = (D_80036E0C.m0 * sp4C) + (D_80036E0C.m4 * sp50) + (D_80036E0C.m8 * sp54);
            sp108 = temp_fa0;
            sp10C = (D_80036E0C.m0 * sp58) + (D_80036E0C.m4 * sp5C) + (D_80036E0C.m8 * sp60);
            sp110 = (D_80036E0C.m0 * sp64) + (D_80036E0C.m4 * sp68) + (D_80036E0C.m8 * sp6C);
            sp114 = (D_80036E18.m0 * sp4C) + (D_80036E18.m4 * sp50) + (D_80036E18.m8 * sp54);
            sp118 = M2C_BITWISE(f64, ((D_80036E18.m0 * sp64) + (D_80036E18.m4 * sp68) + (D_80036E18.m8 * sp6C)));
            spB8 = M2C_FIELD(arg0, f32 *, 0x60) - M2C_FIELD(arg0, f32 *, 0x54);
            var_s1 = 0;
            spBC = M2C_FIELD(arg0, f32 *, 0x64) - M2C_FIELD(arg0, f32 *, 0x58);
            var_s3 = NULL;
            var_ft2f = *(f32 *)0x216B18;
            var_a0 = temp_s4;
            spC0 = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(arg0, f32 *, 0x5C);
            do {
                spF8 = spB8;
                spFC = spBC;
                sp100 = spC0;
                spE8 = spB8;
                spEC = spBC;
                spF0 = spC0;
                temp_ft1 = spE8 + (sp108 * var_ft2f);
                temp_ft0 = spEC + (sp10C * var_ft2f);
                temp_fv0_4 = spFC + (M2C_BITWISE(f32, sp118) * var_ft2f);
                temp_fv0f_2 = sp100 + (unksp11C * var_ft2f);
                spE8 = temp_ft1;
                spEC = temp_ft0;
                spF0 += sp110 * var_ft2f;
                spF8 += sp114 * var_ft2f;
                spFC = temp_fv0_4;
                sp100 = temp_fv0f_2;
                (((Rec_func_802B5D68_var_a0 *) var_a0)->m0) = (s16) (s32) temp_ft1;
                (((Rec_func_802B5D68_var_a0 *) var_a0)->m2) = (s16) (s32) spEC;
                (((Rec_func_802B5D68_var_a0 *) var_a0)->m4) = (s16) (s32) spF0;
                (((Rec_func_802B5D68_var_a0 *) var_a0)->m10) = (s16) (s32) spF8;
                temp_v1 = var_a0 + 0x10;
                (((Rec_func_802B5D68_temp_v1 *) temp_v1)->m2) = (s16) (s32) temp_fv0_4;
                (((Rec_func_802B5D68_temp_v1 *) temp_v1)->m4) = (s16) (s32) sp100;
                temp_fv0_5 = spE8 + spD8;
                spE8 = temp_fv0_5;
                temp_fv1_2 = spF8 + spD8;
                temp_fv0_6 = temp_fv0_4 + M2C_BITWISE(f32, spDC);
                spEC = temp_ft0 + M2C_BITWISE(f32, spDC);
                spF0 += unkspE0;
                spF8 = temp_fv1_2;
                spFC = temp_fv0_6;
                sp100 = temp_fv0f_2 + unkspE0;
                (((Rec_func_802B5D68_var_a0 *) var_a0)->m20) = (s16) (s32) temp_fv1_2;
                temp_v1_2 = var_a0 + 0x20;
                (((Rec_func_802B5D68_temp_v1_2 *) temp_v1_2)->m2) = (s16) (s32) temp_fv0_6;
                (((Rec_func_802B5D68_temp_v1_2 *) temp_v1_2)->m4) = (s16) (s32) sp100;
                (((Rec_func_802B5D68_var_a0 *) var_a0)->m30) = (s16) (s32) temp_fv0_5;
                temp_v1_3 = var_a0 + 0x30;
                (((Rec_func_802B5D68_temp_v1_3 *) temp_v1_3)->m2) = (s16) (s32) spEC;
                (((Rec_func_802B5D68_temp_v1_3 *) temp_v1_3)->m4) = (s16) (s32) spF0;
                spF8 = spB8;
                spFC = spBC;
                sp100 = spC0;
                spE8 = spB8;
                spEC = spBC;
                spF0 = spC0;
                temp_ft0_2 = spE8 + sp108;
                spE8 = temp_ft0_2;
                spEC += sp10C;
                spF0 += sp110;
                temp_fv0f_3 = sp100 + unksp11C;
                spF8 = M2C_BITWISE(f64, (spFC + M2C_BITWISE(f32, sp118)));
                sp100 = temp_fv0f_3;
                (((Rec_func_802B5D68_var_a0 *) var_a0)->m40) = (s16) (s32) temp_ft0_2;
                temp_v1_4 = var_a0 + 0x40;
                (((Rec_func_802B5D68_temp_v1_4 *) temp_v1_4)->m2) = (s16) (s32) spEC;
                (((Rec_func_802B5D68_temp_v1_4 *) temp_v1_4)->m4) = (s16) (s32) spF0;
                (((Rec_func_802B5D68_var_a0 *) var_a0)->m50) = (s16) (s32) M2C_BITWISE(f32, spF8);
                temp_v1_5 = var_a0 + 0x50;
                (((Rec_func_802B5D68_temp_v1_5 *) temp_v1_5)->m2) = (s16) (s32) spFC;
                (((Rec_func_802B5D68_temp_v1_5 *) temp_v1_5)->m4) = (s16) (s32) sp100;
                temp_fv0_7 = spE8 + spD8;
                temp_fv1_3 = M2C_BITWISE(f32, spF8) + spD8;
                var_s1 += 1;
                spE8 = temp_fv0_7;
                spEC += M2C_BITWISE(f32, spDC);
                temp_fv0_8 = spFC + M2C_BITWISE(f32, spDC);
                spF0 += unkspE0;
                spF8 = temp_fv1_3;
                spFC = temp_fv0_8;
                sp100 = temp_fv0f_3 + unkspE0;
                (((Rec_func_802B5D68_var_a0 *) var_a0)->m60) = (s16) (s32) temp_fv1_3;
                temp_v1_6 = var_a0 + 0x60;
                (((Rec_func_802B5D68_temp_v1_6 *) temp_v1_6)->m2) = (s16) (s32) temp_fv0_8;
                var_s3 += 8;
                (((Rec_func_802B5D68_temp_v1_6 *) temp_v1_6)->m4) = (s16) (s32) sp100;
                temp_v1_7 = var_a0 + 0x70;
                (((Rec_func_802B5D68_var_a0 *) var_a0)->m70) = (s16) (s32) temp_fv0_7;
                var_a0 += 0x80;
                (((Rec_func_802B5D68_temp_v1_7 *) temp_v1_7)->m2) = (s16) (s32) spEC;
                var_ft2f -= *(f32 *)0x216B1C;
                (((Rec_func_802B5D68_temp_v1_7 *) temp_v1_7)->m4) = (s16) (s32) spF0;
                spB8 = M2C_BITWISE(f64, (spBC + M2C_BITWISE(f32, spDC)));
                spC0 += unkspE0;
            } while (var_s1 < 0x1FU);
            var_t0 = 0;
            var_a1 = temp_s4;
            temp_fs2 = *(f32 *)0x216B20;
            var_fv1f = 0.0f;
            temp_fv1_4 = *(f32 *)0x216B24;
            var_fs0f = M2C_BITWISE(f32, M2C_FIELD(arg0, f64 *, 0x2C)) / 0.0;
            temp_fv0f_4 = var_fs0f * *(f32 *)0x216B28;
            do {
                (((Rec_func_802B5D68_var_a1 *) var_a1)->m6) = 0;
                (((Rec_func_802B5D68_var_a1 *) var_a1)->m8) = 0;
                temp_v1_8 = var_a1 + 0x10;
                temp_a2 = (var_t0 & 0xFF) + 0xB40AFF00;
                (((Rec_func_802B5D68_var_a1 *) var_a1)->mC) = temp_a2;
                (((Rec_func_802B5D68_var_a1 *) var_a1)->mA) = (s16) ((s32) (var_fs0f * (f32) (((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m35)) << 6);
                (((Rec_func_802B5D68_temp_v1_8 *) temp_v1_8)->m6) = 0;
                (((Rec_func_802B5D68_temp_v1_8 *) temp_v1_8)->m8) = (s16) ((((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m34) << 6);
                (((Rec_func_802B5D68_temp_v1_8 *) temp_v1_8)->mC) = temp_a2;
                (((Rec_func_802B5D68_temp_v1_8 *) temp_v1_8)->mA) = (s16) ((s32) (var_fs0f * (f32) (((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m35)) << 6);
                temp_v1_9 = var_a1 + 0x40;
                (((Rec_func_802B5D68_temp_v1_9 *) temp_v1_9)->m6) = 0;
                (((Rec_func_802B5D68_temp_v1_9 *) temp_v1_9)->m8) = 0;
                (((Rec_func_802B5D68_temp_v1_9 *) temp_v1_9)->mC) = temp_a2;
                (((Rec_func_802B5D68_temp_v1_9 *) temp_v1_9)->mA) = (s16) ((s32) (var_fs0f * (f32) (((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m35)) << 6);
                temp_v1_10 = var_a1 + 0x50;
                (((Rec_func_802B5D68_temp_v1_10 *) temp_v1_10)->m6) = 0;
                (((Rec_func_802B5D68_temp_v1_10 *) temp_v1_10)->m8) = (s16) ((((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m34) << 6);
                temp_fv0_9 = var_fs0f * (f32) (((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m35);
                var_fv1f += temp_fv0f_4;
                (((Rec_func_802B5D68_temp_v1_10 *) temp_v1_10)->mC) = temp_a2;
                var_fs0f += temp_fs2;
                (((Rec_func_802B5D68_temp_v1_10 *) temp_v1_10)->mA) = (s16) ((s32) temp_fv0_9 << 6);
                if (!(temp_fv1_4 <= var_fv1f)) {
                    var_a3 = (s32) var_fv1f;
                } else {
                    var_a3 = (s32) (var_fv1f - temp_fv1_4) | 0x80000000;
                }
                temp_v1_11 = var_a1 + 0x20;
                (((Rec_func_802B5D68_temp_v1_11 *) temp_v1_11)->m6) = 0;
                (((Rec_func_802B5D68_temp_v1_11 *) temp_v1_11)->m8) = (s16) ((((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m34) << 6);
                (((Rec_func_802B5D68_temp_v1_11 *) temp_v1_11)->mC) = temp_a2;
                (((Rec_func_802B5D68_temp_v1_11 *) temp_v1_11)->mA) = (s16) ((s32) (var_fs0f * (f32) (((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m35)) << 6);
                temp_v1_12 = var_a1 + 0x30;
                (((Rec_func_802B5D68_temp_v1_12 *) temp_v1_12)->m6) = 0;
                (((Rec_func_802B5D68_temp_v1_12 *) temp_v1_12)->m8) = 0;
                (((Rec_func_802B5D68_temp_v1_12 *) temp_v1_12)->mC) = temp_a2;
                (((Rec_func_802B5D68_temp_v1_12 *) temp_v1_12)->mA) = (s16) ((s32) (var_fs0f * (f32) (((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m35)) << 6);
                temp_v1_13 = var_a1 + 0x60;
                (((Rec_func_802B5D68_temp_v1_13 *) temp_v1_13)->m6) = 0;
                (((Rec_func_802B5D68_temp_v1_13 *) temp_v1_13)->m8) = (s16) ((((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m34) << 6);
                (((Rec_func_802B5D68_temp_v1_13 *) temp_v1_13)->mC) = temp_a2;
                (((Rec_func_802B5D68_temp_v1_13 *) temp_v1_13)->mA) = (s16) ((s32) (var_fs0f * (f32) (((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m35)) << 6);
                temp_v1_14 = var_a1 + 0x70;
                (((Rec_func_802B5D68_temp_v1_14 *) temp_v1_14)->m6) = 0;
                (((Rec_func_802B5D68_temp_v1_14 *) temp_v1_14)->m8) = 0;
                var_a1 += 0x80;
                (((Rec_func_802B5D68_temp_v1_14 *) temp_v1_14)->mC) = temp_a2;
                (((Rec_func_802B5D68_temp_v1_14 *) temp_v1_14)->mA) = (s16) ((s32) (var_fs0f * (f32) (((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m35)) << 6);
                var_t0 = var_a3;
            } while ((u32) var_a1 < (u32) (temp_s4 + 0xF80));
            func_80222D10(temp_fa0, sp6C, temp_s4, var_s3, (void *)4, D_8002C1B0 + 0x30, arg0 + 0x54);
            temp_fv0_10 = *(f32 *)0x216B2C;
            temp_fv0f_5 = sp108 * temp_fv0_10;
            temp_fv1_5 = sp10C * temp_fv0_10;
            temp_fv1f = sp110 * temp_fv0_10;
            temp_ft0_3 = sp114 * temp_fv0_10;
            temp_ft0f = M2C_BITWISE(f32, sp118) * temp_fv0_10;
            temp_ft1_2 = unksp11C * temp_fv0_10;
            sp108 = temp_fv0f_5;
            sp10C = temp_fv1_5;
            sp110 = temp_fv1f;
            sp114 = temp_ft0_3;
            sp118 = temp_ft0f;
            unksp11C = temp_ft1_2;
            sp108 = temp_fv0f_5 - M2C_FIELD(arg0, f32 *, 0x54);
            sp10C = temp_fv1_5 - M2C_FIELD(arg0, f32 *, 0x58);
            sp110 = temp_fv1f - M2C_FIELD(arg0, f32 *, 0x5C);
            sp114 = temp_ft0_3 - M2C_FIELD(arg0, f32 *, 0x54);
            var_s5 = 0;
            sp118 = temp_ft0f - M2C_FIELD(arg0, f32 *, 0x58);
            temp_fs1f = *(f32 *)0x216B30;
            temp_fs1 = *(f32 *)0x216B34;
            unksp11C = temp_ft1_2 - M2C_FIELD(arg0, f32 *, 0x5C);
loop_19:
            func_8021E37C(0x60);
            temp_s4_2 = unset_v0;
            if (temp_s4_2 != NULL) {
                var_fs0 = *(f32 *)0x216B38;
                spD8 = spC8 * temp_fs1f;
                spDC = M2C_BITWISE(f64, (spD0 * temp_fs1f));
                spA8 = M2C_FIELD(arg0, f32 *, 0x60);
                spAC = M2C_FIELD(arg0, f32 *, 0x64);
                spB0 = M2C_FIELD(arg0, f32 *, 0x68);
                sp120 = M2C_FIELD(arg0, f32 *, 0x60) + func_8022EBE8(var_fs0);
                sp124 = M2C_FIELD(arg0, f32 *, 0x64) + func_8022EBE8(var_fs0);
                var_s1_2 = 0;
                sp128 = M2C_FIELD(arg0, f32 *, 0x68) + func_8022EBE8(var_fs0);
                spF8 = sp120;
                spFC = sp124;
                sp100 = sp128;
                spE8 = sp120;
                spEC = sp124;
                spF0 = sp128;
                var_s3_2 = 0;
                spE8 += sp108;
                var_s0 = temp_s4_2;
                spEC += sp10C;
                spF0 += sp110;
                spF8 += sp114;
                spFC = M2C_BITWISE(f64, (sp100 + unksp11C));
                do {
                    (((Rec_func_802B5D68_var_s0 *) var_s0)->m0) = (s16) (s32) spE8;
                    (((Rec_func_802B5D68_var_s0 *) var_s0)->m2) = (s16) (s32) spEC;
                    (((Rec_func_802B5D68_var_s0 *) var_s0)->m4) = (s16) (s32) spF0;
                    (((Rec_func_802B5D68_var_s0 *) var_s0)->m10) = (s16) (s32) spF8;
                    temp_v1_15 = var_s0 + 0x10;
                    (((Rec_func_802B5D68_temp_v1_15 *) temp_v1_15)->m2) = (s16) (s32) M2C_BITWISE(f32, spFC);
                    (((Rec_func_802B5D68_temp_v1_15 *) temp_v1_15)->m4) = (s16) (s32) sp100;
                    temp_fv1f_2 = sp120 + spD8;
                    temp_fv1_6 = sp124 + M2C_BITWISE(f32, spDC);
                    temp_fv0f_6 = sp128 + unkspE0;
                    spF8 = temp_fv1f_2;
                    spE8 = temp_fv1f_2;
                    temp_fv1f_3 = temp_fv1f_2 + sp114;
                    spFC = temp_fv1_6;
                    spEC = temp_fv1_6;
                    sp100 = temp_fv0f_6;
                    spF0 = temp_fv0f_6;
                    spE8 = temp_fv1f_2 + sp108;
                    spEC = temp_fv1_6 + sp10C;
                    spF8 = temp_fv1f_3;
                    spF0 = temp_fv0f_6 + sp110;
                    spFC = temp_fv1_6 + sp118;
                    sp100 = temp_fv0f_6 + unksp11C;
                    (((Rec_func_802B5D68_var_s0 *) var_s0)->m20) = (s16) (s32) temp_fv1f_3;
                    temp_v1_16 = var_s0 + 0x20;
                    (((Rec_func_802B5D68_temp_v1_16 *) temp_v1_16)->m2) = (s16) (s32) spFC;
                    (((Rec_func_802B5D68_temp_v1_16 *) temp_v1_16)->m4) = (s16) (s32) sp100;
                    (((Rec_func_802B5D68_var_s0 *) var_s0)->m30) = (s16) (s32) spE8;
                    temp_v1_17 = var_s0 + 0x30;
                    (((Rec_func_802B5D68_temp_v1_17 *) temp_v1_17)->m2) = (s16) (s32) spEC;
                    (((Rec_func_802B5D68_temp_v1_17 *) temp_v1_17)->m4) = (s16) (s32) spF0;
                    spA8 = M2C_BITWISE(f64, (spAC + M2C_BITWISE(f32, spDC)));
                    spB0 += unkspE0;
                    sp120 = M2C_BITWISE(f32, spA8) + func_8022EBE8(var_fs0);
                    var_s1_2 += 1;
                    sp124 = spAC + func_8022EBE8(var_fs0);
                    var_s3_2 += 4;
                    var_s0 += 0x40;
                    temp_fv0f_7 = spB0 + func_8022EBE8(var_fs0);
                    var_fs0 -= *(f32 *)0x216B3C;
                    sp128 = temp_fv0f_7;
                } while (var_s1_2 < 0x18U);
                var_t0_2 = 0;
                var_a0_2 = temp_s4_2;
                var_fv1f_2 = 0.0f;
                do {
                    (((Rec_func_802B5D68_var_a0_2 *) var_a0_2)->m6) = 0;
                    (((Rec_func_802B5D68_var_a0_2 *) var_a0_2)->m8) = 0;
                    temp_v1_18 = var_a0_2 + 0x10;
                    temp_a3 = (var_t0_2 & 0xFF) + 0xB40AFF00;
                    (((Rec_func_802B5D68_var_a0_2 *) var_a0_2)->mC) = temp_a3;
                    (((Rec_func_802B5D68_var_a0_2 *) var_a0_2)->mA) = (s16) ((s32) (var_fs0f * (f32) (((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m45)) << 6);
                    (((Rec_func_802B5D68_temp_v1_18 *) temp_v1_18)->m6) = 0;
                    (((Rec_func_802B5D68_temp_v1_18 *) temp_v1_18)->m8) = (s16) ((((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m44) << 6);
                    temp_fv0_11 = var_fs0f * (f32) (((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m45);
                    var_fv1f_2 += (M2C_BITWISE(f32, M2C_FIELD(arg0, f64 *, 0x2C)) / 0.0) * *(f32 *)0x216B40;
                    (((Rec_func_802B5D68_temp_v1_18 *) temp_v1_18)->mC) = temp_a3;
                    var_fs0f += temp_fs2;
                    (((Rec_func_802B5D68_temp_v1_18 *) temp_v1_18)->mA) = (s16) ((s32) temp_fv0_11 << 6);
                    if (!(temp_fs1 <= var_fv1f_2)) {
                        var_a1_2 = (s32) var_fv1f_2;
                        var_v1_2 = var_a0_2 + 0x20;
                    } else {
                        var_a1_2 = (s32) (var_fv1f_2 - temp_fs1) | 0x80000000;
                        var_v1_2 = var_a0_2 + 0x20;
                    }
                    (((Rec_func_802B5D68_var_v1_2 *) var_v1_2)->m6) = 0;
                    (((Rec_func_802B5D68_var_v1_2 *) var_v1_2)->m8) = (s16) ((((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m44) << 6);
                    (((Rec_func_802B5D68_var_v1_2 *) var_v1_2)->mC) = temp_a3;
                    (((Rec_func_802B5D68_var_v1_2 *) var_v1_2)->mA) = (s16) ((s32) (var_fs0f * (f32) (((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m45)) << 6);
                    temp_v1_19 = var_a0_2 + 0x30;
                    (((Rec_func_802B5D68_temp_v1_19 *) temp_v1_19)->m6) = 0;
                    (((Rec_func_802B5D68_temp_v1_19 *) temp_v1_19)->m8) = 0;
                    var_a0_2 += 0x40;
                    (((Rec_func_802B5D68_temp_v1_19 *) temp_v1_19)->mC) = temp_a3;
                    (((Rec_func_802B5D68_temp_v1_19 *) temp_v1_19)->mA) = (s16) ((s32) (var_fs0f * (f32) (((Rec_func_802B5D68_D_8002C1B0 *) D_8002C1B0)->m45)) << 6);
                    var_t0_2 = var_a1_2;
                } while ((u32) var_a0_2 < (u32) (temp_s4_2 + 0x600));
                var_s5 += 1;
                func_80222D10(M2C_BITS_F32(temp_s4_2), M2C_BITWISE(f32, var_s3_2), (void *)4, D_8002C1B0 + 0x30, arg0 + 0x54);
                if (var_s5 < 2U) {
                    goto loop_19;
                }
            }
        }
    }
}
