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

s32 func_80104CFC(s32 *, s32); /* matched callee */
int func_80104EA4(char *); /* matched callee */
s32 func_80104EC4(s32, s32, s32, s32); /* matched callee */
void func_80227B30(void); /* matched callee */
s16 func_8023648C(s32); /* matched callee */
s32 func_802364D0(s32); /* matched callee */
void * func_8023904C(void); /* matched callee */
void * func_80239174(void **, s32, s32, s32, s32); /* matched callee */
void func_80239864(f32 *, f32 *); /* matched callee */
char * func_8023C3E0(void); /* matched callee */
void func_802621D0(s32, u32); /* matched callee */
void *func_801043F8(s32, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK func_80104E4C();   /* extern */
M2C_UNK func_8011BA20(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_8023325C();                            /* extern */
M2C_UNK func_802332F8();                            /* extern */
M2C_UNK func_8023343C(void *, s16);                 /* extern */
M2C_UNK func_80233578(void *, s16);                 /* extern */
M2C_UNK func_802336A4(void *, s16);                 /* extern */
M2C_UNK func_8023375C(s32);                         /* extern */
M2C_UNK func_80233DC4();                            /* extern */
M2C_UNK func_80241DC0();                            /* extern */
M2C_UNK func_802420E0(s32);                         /* extern */
M2C_UNK func_802D0850(M2C_UNK *, s32, s32);         /* extern */
void *func_802D1544(void *);                        /* extern */
void *func_802D166C(void *);                        /* extern */
M2C_UNK func_802D170C(s32, s32);                    /* extern */
extern M2C_UNK D_00209890;
extern M2C_UNK D_00218880;
extern f32 D_8002D330;
extern s32 D_800458E0;
extern s32 D_8004DF44;
extern M2C_UNK D_8004DF50;
extern s32 D_8005E90C;
extern s32 D_8005E9C0;
extern s32 D_8005E9D4;
extern s32 D_8005E9DC;
extern s8 *D_8005E9EC;
extern void *D_8005E9F0;
extern s32 D_8005E9F8;
extern s32 D_8005E9FC;
extern s32 D_8005EA0C;
extern void **D_8005EA14;
extern void *D_80061A10;
extern s32 D_80074BB0;
extern s32 D_80074CF0;
extern void *D_8007BEF0;

typedef struct {
    char pad0[0x10];
    void *m10;
    s16 m14;
} Rec_func_802CF620_arg0;
typedef struct {
    void *m0;
    void *m4;
} Rec_func_802CF620_D_8007BEF8;
extern Rec_func_802CF620_D_8007BEF8 D_8007BEF8;
typedef struct {
    void *m0;
    void *m4;
} Rec_func_802CF620_D_8007BF00;
extern Rec_func_802CF620_D_8007BF00 D_8007BF00;
typedef struct {
    void *m0;
    void *m4;
} Rec_func_802CF620_D_8007BF08;
extern Rec_func_802CF620_D_8007BF08 D_8007BF08;
typedef struct {
    void *m0;
    void *m4;
} Rec_func_802CF620_D_8007BF10;
extern Rec_func_802CF620_D_8007BF10 D_8007BF10;
typedef struct {
    void *m0;
    void *m4;
} Rec_func_802CF620_D_8007BF18;
extern Rec_func_802CF620_D_8007BF18 D_8007BF18;
typedef struct {
    void *m0;
    void *m4;
} Rec_func_802CF620_D_8007BF20;
extern Rec_func_802CF620_D_8007BF20 D_8007BF20;
typedef struct {
    void *m0;
    void *m4;
} Rec_func_802CF620_D_8007BF28;
extern Rec_func_802CF620_D_8007BF28 D_8007BF28;
typedef struct {
    void *m0;
    void *m4;
} Rec_func_802CF620_D_8007BF30;
extern Rec_func_802CF620_D_8007BF30 D_8007BF30;
typedef struct {
    char pad0[0x1C];
    s8 m1C;
    char pad1D[0x3];
    void *m20;
    void *m24;
} Rec_func_802CF620_temp_a0;
typedef struct {
    char pad0[0x12];
    s16 m12;
    char pad14[0x1C];
    s16 m30;
    s16 m32;
    s16 m34;
    s16 m36;
    s16 m38;
    s16 m3A;
    s16 m3C;
    s8 m3E;
} Rec_func_802CF620_D_80061A10;
typedef struct {
    char pad0[0x18];
    s32 m18;
    s32 m1C;
    s32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    char pad30[0x34];
    void *m64;
    s32 m68;
    void *m6C;
    s8 m70;
    char pad71[0xF];
    s32 m80;
} Rec_func_802CF620_D_8005E9EC;
typedef struct {
    s32 m0;
    void *m4;
    void *m8;
    void *mC;
    s32 m10;
    char pad14[0x4];
    s32 m18;
    s16 m1C;
    s16 m1E;
    s16 m20;
    s16 m22;
} Rec_func_802CF620_D_8005E9F0;
typedef struct {
    s32 m0;
    char pad4[0x19];
    s8 m1D;
} Rec_func_802CF620_temp_a3;
typedef struct {
    s32 m0;
    char pad4[0x19];
    s8 m1D;
} Rec_func_802CF620_temp_v1;

void func_802CF620(void *arg0) {
    u32 sp18;
    u32 sp1C;
    void **sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    void *sp34;
    void *sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s0_10;
    s32 temp_s0_11;
    s32 temp_s0_12;
    s32 temp_s0_13;
    s32 temp_s0_14;
    s32 temp_s0_15;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s0_9;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s6_2;
    s32 temp_s6_3;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_v0;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_2;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 var_a0;
    s32 var_a1;
    u32 var_v1;
    void *temp_a0;
    void *temp_a3;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_9;
    void *temp_v1;

    func_80227B30();
    D_8005E9C0 = 0;
    D_8005E9D4 = 0;
    D_80074CF0 = 0;
    temp_v0 = func_80104CFC((((Rec_func_802CF620_arg0 *) arg0)->m10), (s32) (((Rec_func_802CF620_arg0 *) arg0)->m14));
    D_8005E9FC = temp_v0;
    func_802364D0(temp_v0);
    func_802364D0(D_8005E9FC);
    func_802364D0(D_8005E9FC);
    D_8004DF44 = -1;
    sp20 = func_8023904C();
    D_8005EA14 = sp20;
    if (func_802364D0(D_8005E9FC) == 0x45535F31) {
        func_802364D0(D_8005E9FC);
        temp_s0 = func_802364D0(D_8005E9FC);
        sp18 = (func_80104EA4((s8 *) D_8005E9FC) + temp_s0) - 4;
        temp_s1 = func_802364D0(D_8005E9FC);
        temp_s2 = func_802364D0(D_8005E9FC);
        temp_s6 = func_802364D0(D_8005E9FC);
        temp_s5 = func_802364D0(D_8005E9FC);
        func_802364D0(D_8005E9FC);
        func_802364D0(D_8005E9FC);
        func_802364D0(D_8005E9FC);
        temp_s4 = temp_s2 * 0x12;
        temp_s0_2 = func_802364D0(D_8005E9FC);
        temp_fp = func_802364D0(D_8005E9FC);
        func_802364D0(D_8005E9FC);
        func_802364D0(D_8005E9FC);
        temp_s6_2 = temp_s6 * 0x10;
        func_802364D0(D_8005E9FC);
        sp2C = func_802364D0(D_8005E9FC);
        sp30 = func_802364D0(D_8005E9FC);
        sp24 = func_802364D0(D_8005E9FC);
        sp28 = func_802364D0(D_8005E9FC);
        temp_v0_2 = func_802364D0(D_8005E9FC);
        temp_s3 = temp_s1 * 6;
        D_800458E0 = temp_s0_2 + 0x1E;
        sp3C = temp_v0_2;
        D_8007BEF8.m0 = func_801043F8(temp_s3, 2, 0);
        temp_v0_3 = func_801043F8(temp_s4, 2, 0);
        sp40 = temp_s6_2;
        D_8007BF00.m0 = temp_v0_3;
        temp_s0_3 = temp_s5 * 6;
        D_8007BF08.m0 = func_801043F8(temp_s6_2, 2, 0);
        D_8007BF10.m0 = func_801043F8(temp_s0_3, 2, 0);
        D_8007BF18.m0 = func_801043F8(D_800458E0 * 0x5C, 2, 0);
        D_8007BF20.m0 = func_801043F8(temp_fp, 2, 0);
        D_8007BF20.m0 = func_801043F8(temp_fp, 2, 0);
        temp_t0 = sp24 * 4;
        sp44 = temp_t0;
        D_8007BF28.m0 = func_801043F8(temp_t0, 2, 0);
        temp_t0_2 = sp28 * 8;
        sp48 = temp_t0_2;
        D_8007BF30.m0 = func_801043F8(temp_t0_2, 2, 0);
        D_8007BEF8.m4 = func_801043F8(temp_s3, 2, 0);
        D_8007BF00.m4 = func_801043F8(temp_s4, 2, 0);
        D_8007BF08.m4 = func_801043F8(sp40, 2, 0);
        D_8007BF10.m4 = func_801043F8(temp_s0_3, 2, 0);
        D_8007BF18.m4 = func_801043F8(D_800458E0 * 0x5C, 2, 0);
        D_8007BF20.m4 = func_801043F8(temp_fp, 2, 0);
        D_8007BF28.m4 = func_801043F8(sp44, 2, 0);
        D_8007BF30.m4 = func_801043F8(sp48, 2, 0);
        temp_s0_4 = sp3C * 0x28;
        temp_v0_4 = func_801043F8(temp_s0_4, 2, 0);
        D_8007BEF0 = temp_v0_4;
        func_8011BA20(temp_v0_4, 0, temp_s0_4);
        var_v1 = 0;
        if (sp3C != 0) {
            var_a0 = 0;
            do {
                var_v1 += 1;
                M2C_FIELD((var_a0 + D_8007BEF0), s8 *, 0x1C) = -1;
                var_a0 += 0x28;
            } while (var_v1 < (u32) sp3C);
        }
        if (sp2C != 0) {
            sp34 = func_801043F8(sp2C, 2, 0);
        } else {
            sp34 = NULL;
        }
        if (sp30 != 0) {
            sp38 = func_801043F8(sp30, 2, 0);
        } else {
            sp38 = NULL;
        }
loop_11:
        if (func_80104EA4((s8 *) D_8005E9FC) < sp18) {
            temp_v0_5 = func_802364D0(D_8005E9FC);
            if (temp_v0_5 != 0x53465821) {
                if (temp_v0_5 <= 0x53465821) {
                    if (temp_v0_5 != 0x48414C4F) {
                        if (temp_v0_5 <= 0x48414C4F) {
                            if (temp_v0_5 != 0x414E5458) {
                                goto block_95;
                            }
                            func_802364D0(D_8005E9FC);
                            func_80241DC0();
                        } else {
                            if (temp_v0_5 != 0x53435452) {
                                goto block_95;
                            }
                            D_8005E9C0 += 1;
                            temp_s6_3 = func_802364D0(D_8005E9FC);
                            temp_s0_5 = func_802364D0(D_8005E9FC);
                            func_802D0850(&D_00218880, temp_s6_3, sp3C - 1);
                            D_8005E9EC = func_8023C3E0();
                            D_8005E9F0 = func_801043F8(0x34, 2, 0);
                            temp_v0_6 = func_801043F8(0x54, 2, 0);
                            temp_a1 = temp_s6_3 * 0x28;
                            D_80061A10 = temp_v0_6;
                            temp_a0 = temp_a1 + D_8007BEF0;
                            (((Rec_func_802CF620_temp_a0 *) temp_a0)->m1C) = -1;
                            (((Rec_func_802CF620_temp_a0 *) temp_a0)->m20) = temp_v0_6;
                            (((Rec_func_802CF620_temp_a0 *) temp_a0)->m24) = (void *) D_8005E9F0;
                            (((Rec_func_802CF620_D_80061A10 *) D_80061A10)->m3E) = 0;
                            (((Rec_func_802CF620_D_8005E9EC *) D_8005E9EC)->m6C) = (void *) D_8005E9F0;
                            (((Rec_func_802CF620_D_8005E9EC *) D_8005E9EC)->m64) = (void *) D_80061A10;
                            (((Rec_func_802CF620_D_8005E9EC *) D_8005E9EC)->m24) = (f32) func_802364D0(D_8005E9FC);
                            (((Rec_func_802CF620_D_8005E9EC *) D_8005E9EC)->m28) = (f32) func_802364D0(D_8005E9FC);
                            temp_v0_7 = func_802364D0(D_8005E9FC);
                            (((Rec_func_802CF620_D_8005E9EC *) D_8005E9EC)->m70) = 0xFF;
                            (((Rec_func_802CF620_D_8005E9EC *) D_8005E9EC)->m2C) = (f32) temp_v0_7;
                            (((Rec_func_802CF620_D_8005E9EC *) D_8005E9EC)->m18) = 0;
                            (((Rec_func_802CF620_D_8005E9EC *) D_8005E9EC)->m1C) = 0;
                            (((Rec_func_802CF620_D_8005E9EC *) D_8005E9EC)->m20) = 0;
                            (((Rec_func_802CF620_D_8005E9EC *) D_8005E9EC)->m80) = (s32) D_8005E90C;
                            (((Rec_func_802CF620_D_8005E9EC *) D_8005E9EC)->m68) = 0;
                            func_80239864(&D_8002D330, (f32 *) (D_8005E9EC + 0x34));
                            (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m0) = temp_s6_3;
                            (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m10) = 0;
                            (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m18) = 0;
                            (((Rec_func_802CF620_D_80061A10 *) D_80061A10)->m3C) = 5;
                            sp20 = func_80239174(sp20, (s32) D_8005E9EC, 0, 0, 0x80);
                            sp1C = (func_80104EA4((s8 *) D_8005E9FC) + temp_s0_5) - 0x10;
                            (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m22) = 0;
loop_27:
                            if (func_80104EA4((s8 *) D_8005E9FC) < sp1C) {
                                temp_v0_8 = func_802364D0(D_8005E9FC);
                                if (temp_v0_8 != 0x534B5931) {
                                    if (temp_v0_8 <= 0x534B5931) {
                                        if (temp_v0_8 != 0x4C454146) {
                                            if (temp_v0_8 <= 0x4C454146) {
                                                if (temp_v0_8 != 0x44424F58) {
                                                    if (temp_v0_8 <= 0x44424F58) {
                                                        if (temp_v0_8 != 0x434F4546) {
                                                            goto block_84;
                                                        }
                                                        (((Rec_func_802CF620_D_80061A10 *) D_80061A10)->m34) = func_802364D0(D_8005E9FC);
                                                        temp_s0_6 = func_802364D0(D_8005E9FC);
                                                        M2C_FIELD((temp_a1 + D_8007BEF0), s32 *, 4) = func_80104EA4((s8 *) D_8005E9FC);
                                                        func_80104E4C(D_8005E9FC, temp_s0_6 - 4, 1);
                                                    } else {
                                                        if (temp_v0_8 != 0x46414345) {
                                                            goto block_84;
                                                        }
                                                        (((Rec_func_802CF620_D_80061A10 *) D_80061A10)->m30) = func_802364D0(D_8005E9FC);
                                                        temp_s0_7 = func_802364D0(D_8005E9FC);
                                                        M2C_FIELD((temp_a1 + D_8007BEF0), s32 *, 0xC) = func_80104EA4((s8 *) D_8005E9FC);
                                                        func_80104E4C(D_8005E9FC, temp_s0_7 - 4, 1);
                                                    }
                                                } else {
                                                    (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m22) = func_802364D0(D_8005E9FC);
                                                    func_802364D0(D_8005E9FC);
                                                    temp_v0_9 = func_801043F8((((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m22) * 0x1C, 2, 0);
                                                    (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->mC) = temp_v0_9;
                                                    func_802336A4(temp_v0_9, (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m22));
                                                }
                                            } else if (temp_v0_8 != 0x4E56524E) {
                                                if (temp_v0_8 <= 0x4E56524E) {
                                                    if (temp_v0_8 != 0x4E4F4445) {
                                                        goto block_84;
                                                    }
                                                    (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m1E) = func_802364D0(D_8005E9FC);
                                                    func_802364D0(D_8005E9FC);
                                                    temp_v0_10 = func_801043F8((((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m1E) * 0x22, 2, 0);
                                                    (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m4) = temp_v0_10;
                                                    func_80233578(temp_v0_10, (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m1E));
                                                } else if (temp_v0_8 != 0x4E56524F) {
                                                    if (temp_v0_8 != 0x50565332) {
                                                        goto block_84;
                                                    }
                                                    func_802364D0(D_8005E9FC);
                                                    func_802364D0(D_8005E9FC);
                                                    sp34 = func_802D1544(sp34);
                                                } else {
                                                    if (M2C_FIELD(((D_80074BB0 * 0x34) + &D_00209890), u8 *, 0x30) & 1) {
                                                        temp_s0_8 = func_802364D0(D_8005E9FC);
                                                        func_802364D0(D_8005E9FC);
                                                        var_a1 = temp_s0_8 - 4;
                                                        goto block_86;
                                                    }
                                                    goto block_82;
                                                }
                                            } else if (M2C_FIELD(((D_80074BB0 * 0x34) + &D_00209890), u8 *, 0x30) & 1) {
block_82:
                                                func_802364D0(D_8005E9FC);
                                                func_802364D0(D_8005E9FC);
                                                func_8023375C(temp_s6_3);
                                            } else {
                                                temp_s0_9 = func_802364D0(D_8005E9FC);
                                                func_802364D0(D_8005E9FC);
                                                var_a1 = temp_s0_9 - 4;
                                                goto block_86;
                                            }
                                        } else {
                                            (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m20) = func_802364D0(D_8005E9FC);
                                            func_802364D0(D_8005E9FC);
                                            temp_v0_11 = func_801043F8((((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m20) * 0x28, 2, 0);
                                            (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m8) = temp_v0_11;
                                            func_8023343C(temp_v0_11, (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m20));
                                        }
                                    } else if (temp_v0_8 != 0x55564E56) {
                                        if (temp_v0_8 <= 0x55564E56) {
                                            if (temp_v0_8 != 0x534C4954) {
                                                if (temp_v0_8 <= 0x534C4954) {
                                                    if (temp_v0_8 != 0x534C494E) {
                                                        goto block_84;
                                                    }
                                                    if (M2C_FIELD(((D_80074BB0 * 0x34) + &D_00209890), u8 *, 0x30) & 1) {
                                                        goto block_80;
                                                    }
                                                    goto block_84;
                                                }
                                                if (temp_v0_8 != 0x55564E4E) {
                                                    goto block_84;
                                                }
                                                (((Rec_func_802CF620_D_80061A10 *) D_80061A10)->m36) = func_802364D0(D_8005E9FC);
                                                temp_s0_10 = func_802364D0(D_8005E9FC);
                                                temp_v0_12 = func_80104EA4((s8 *) D_8005E9FC);
                                                temp_a3 = temp_a1 + D_8007BEF0;
                                                (((Rec_func_802CF620_temp_a3 *) temp_a3)->m1D) = 1;
                                                (((Rec_func_802CF620_temp_a3 *) temp_a3)->m0) = temp_v0_12;
                                                func_80104E4C(D_8005E9FC, temp_s0_10 - 4, 1, temp_a3);
                                            } else {
                                                if (M2C_FIELD(((D_80074BB0 * 0x34) + &D_00209890), u8 *, 0x30) & 1) {
                                                    func_8023648C(D_8005E9FC);
                                                    func_8023648C(D_8005E9FC);
                                                    goto block_85;
                                                }
block_80:
                                                M2C_FIELD((temp_a1 + D_8007BEF0), s32 *, 0x10) = func_80104EA4((s8 *) D_8005E9FC);
                                                func_8023648C(D_8005E9FC);
                                                func_8023648C(D_8005E9FC);
                                                temp_a1_2 = func_802364D0(D_8005E9FC) - 4;
                                                (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m10) = 0;
                                                (((Rec_func_802CF620_D_8005E9F0 *) D_8005E9F0)->m1C) = 0;
                                                func_80104E4C(D_8005E9FC, temp_a1_2, 1);
                                            }
                                        } else if (temp_v0_8 != 0x56455254) {
                                            if (temp_v0_8 <= 0x56455254) {
                                                if (temp_v0_8 != 0x55565F43) {
                                                    goto block_84;
                                                }
                                                (((Rec_func_802CF620_D_80061A10 *) D_80061A10)->m38) = func_802364D0(D_8005E9FC);
                                                temp_s0_11 = func_802364D0(D_8005E9FC);
                                                M2C_FIELD((temp_a1 + D_8007BEF0), s32 *, 0x14) = func_80104EA4((s8 *) D_8005E9FC);
                                                func_80104E4C(D_8005E9FC, temp_s0_11 - 4, 1);
                                            } else {
                                                if (temp_v0_8 != 0x564E5F43) {
                                                    if (temp_v0_8 != 0x564E5F4E) {
                                                        goto block_84;
                                                    }
                                                    if (M2C_FIELD(((D_80074BB0 * 0x34) + &D_00209890), u8 *, 0x30) & 1) {
                                                        goto block_68;
                                                    }
                                                    goto block_84;
                                                }
                                                if (M2C_FIELD(((D_80074BB0 * 0x34) + &D_00209890), u8 *, 0x30) & 1) {
block_84:
                                                    func_802364D0(D_8005E9FC);
block_85:
                                                    var_a1 = func_802364D0(D_8005E9FC) - 4;
block_86:
                                                    func_80104E4C(D_8005E9FC, var_a1, 1);
                                                } else {
block_68:
                                                    (((Rec_func_802CF620_D_80061A10 *) D_80061A10)->m3A) = func_802364D0(D_8005E9FC);
                                                    temp_s0_12 = func_802364D0(D_8005E9FC);
                                                    M2C_FIELD((temp_a1 + D_8007BEF0), s32 *, 0x18) = func_80104EA4((s8 *) D_8005E9FC);
                                                    func_80104E4C(D_8005E9FC, temp_s0_12 - 4, 1);
                                                }
                                            }
                                        } else {
                                            (((Rec_func_802CF620_D_80061A10 *) D_80061A10)->m32) = func_802364D0(D_8005E9FC);
                                            temp_s0_13 = func_802364D0(D_8005E9FC);
                                            M2C_FIELD((temp_a1 + D_8007BEF0), s32 *, 8) = func_80104EA4((s8 *) D_8005E9FC);
                                            func_80104E4C(D_8005E9FC, temp_s0_13 - 4, 1);
                                        }
                                    } else {
                                        (((Rec_func_802CF620_D_80061A10 *) D_80061A10)->m36) = func_802364D0(D_8005E9FC);
                                        temp_s0_14 = func_802364D0(D_8005E9FC);
                                        temp_v0_13 = func_80104EA4((s8 *) D_8005E9FC);
                                        temp_v1 = temp_a1 + D_8007BEF0;
                                        (((Rec_func_802CF620_temp_v1 *) temp_v1)->m1D) = 0;
                                        (((Rec_func_802CF620_temp_v1 *) temp_v1)->m0) = temp_v0_13;
                                        func_80104E4C(D_8005E9FC, temp_s0_14 - 4, 1);
                                    }
                                } else {
                                    func_802364D0(D_8005E9FC);
                                    func_802364D0(D_8005E9FC);
                                    sp38 = func_802D166C(sp38);
                                }
                                goto loop_27;
                            }
                            func_802332F8();
                            func_8023325C();
                            (((Rec_func_802CF620_D_80061A10 *) D_80061A10)->m12) = 0;
                        }
                    } else {
                        temp_s0_15 = func_802364D0(D_8005E9FC);
                        func_802364D0(D_8005E9FC);
                        func_802621D0(D_8005E9FC, (u32) temp_s0_15);
                    }
                } else if (temp_v0_5 != 0x53545854) {
                    if (temp_v0_5 <= 0x53545854) {
                        if (temp_v0_5 != 0x534E4453) {

                        } else {
                            D_8004DF44 = func_80104EA4((s8 *) D_8005E9FC);
                        }
                        goto block_96;
                    }
                    if (temp_v0_5 != 0x564E5F4E) {
                        goto block_95;
                    }
                    if (M2C_FIELD(((D_80074BB0 * 0x34) + &D_00209890), u8 *, 0x30) & 1) {
                        func_802364D0(D_8005E9FC);
                        func_802364D0(D_8005E9FC);
                        func_802D170C(D_8005E9F8, D_8005E9DC);
                    } else {
block_95:
block_96:
                        func_802364D0(D_8005E9FC);
                        func_80104E4C(D_8005E9FC, func_802364D0(D_8005E9FC) - 4, 1);
                    }
                } else {
                    func_802364D0(D_8005E9FC);
                    func_802364D0(D_8005E9FC);
                    func_802420E0(D_8005E9FC);
                }
            } else {
                func_802364D0(D_8005E9FC);
                func_802364D0(D_8005E9FC);
                func_80104EC4((s32) &D_8004DF50, 0x100, 1, D_8005E9FC);
            }
            goto loop_11;
        }
    }
    D_8005E9D4 = sp3C - 1;
    D_8005EA0C = -1;
    func_80233DC4();
}
