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

extern union { s32 word; struct { u8 pad[3]; u8 byte; } b; } D_8005EA0C;
extern int D_8004598C;
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_80103B98();
void *func_801043F8();
s32 func_80109918();
s32 func_8021DD0C();
s32 func_80231380();
void *func_80239398();
void *func_8023A1D0();
s32 func_8023B104();
s32 func_8023B630();
void *func_8023C3E0();
s32 func_8025FEA0();
s32 func_80261408();
s32 func_8026199C();
s32 func_8026E67C();
extern char D_25B6C0[];
extern s32 D_8002C1B0;
extern s32 D_8002E0A0;
extern u16 D_80030C52[];
extern struct { char pad[0x58]; void *object; s32 flag; } D_80045930;
extern u8 D_8007DB7D;

typedef struct {
    s32 m0;
    s16 m4;
    s16 m6;
    void *m8;
    char padC[0xC];
    u16 m18;
    u16 m1A;
    char pad1C[0xE];
    s16 m2A;
} Rec_func_8025BA08_arg5;
typedef struct {
    s32 m0;
    char pad4[0x4];
    s32 m8;
    char padC[0x4];
    void *m10;
} Rec_func_8025BA08_temp_v1;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s16 m8;
    s16 mA;
} Rec_func_8025BA08_var_v1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
    f32 m34;
    char pad38[0x2C];
    void *m64;
    s32 m68;
    void *m6C;
    char pad70[0x1];
    u8 m71;
    u16 m72;
    char pad74[0x6];
    s16 m7A;
    s16 m7C;
    u16 m7E;
    s32 m80;
    s32 m84;
    void *m88;
} Rec_func_8025BA08_temp_v0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_8025BA08_temp_s3;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_8025BA08_temp_s5;
typedef struct {
    char pad0[0x3C];
    u16 m3C;
} Rec_func_8025BA08_temp_v0_3;
typedef struct {
    s32 m0;
    char pad4[0x20];
    void *m24;
} Rec_func_8025BA08_temp_v1_3;
typedef struct {
    s32 m0;
    f32 m4;
    s32 m8;
    f32 mC;
} Rec_func_8025BA08_temp_v0_5;
typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    s32 m10;
} Rec_func_8025BA08_temp_s0;
typedef struct {
    char pad0[0xC];
    s16 mC;
} Rec_func_8025BA08_temp_v0_6;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
} Rec_func_8025BA08_temp_v0_7;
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
} Rec_func_8025BA08_temp_s0_2;

void *func_8025BA08(s32 arg0, void *arg1, s32 arg2, void *arg3, s32 arg4, void *arg5) {
  int late_zero;
    s32 (*temp_v0_8)(void *);
    f32 temp_f0;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f7;
    s16 temp_a2;
    s32 var_s0;
    s32 temp_s3;
    s32 temp_s7;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_s3;
    s32 var_v0_2;
    u16 temp_v0_4;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s5;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v1;
    void *temp_v1_3;
    void *var_a1;
    void *var_a3;
    void *var_s4;
    void *var_v0;
    void *var_v1;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    temp_s5 = var_a1;
temp_s7 = var_a2; temp_s3 = var_a0;
    var_a3 = arg3;
    do { var_s4 = var_a3; } while (0);
    var_v0 = NULL;
    if (arg5 != NULL) {
        var_s0 = 0;
        if ((((Rec_func_8025BA08_arg5 *) arg5)->m0) != 0) {
            var_v0 = NULL;
            if ((((Rec_func_8025BA08_arg5 *) arg5)->m4) != -1) {
                var_v0 = NULL;
                if ((((Rec_func_8025BA08_arg5 *) arg5)->m6) != -1) {
                    u16 __rise;
                    temp_v1 = (((Rec_func_8025BA08_arg5 *) arg5)->m8);
                    if (temp_v1 != NULL) {
                        var_a3 = (((Rec_func_8025BA08_temp_v1 *) temp_v1)->m10);
                        if ((((Rec_func_8025BA08_temp_v1 *) temp_v1)->m0) & 2) {
                            temp_v1_2 = (((Rec_func_8025BA08_temp_v1 *) temp_v1)->m8);
                            var_a0 = 0;
                            late_zero = 0;
                            if (temp_v1_2 > late_zero) {
                                void *var_v0_a1;
                                var_a1 = (void *)-1;
                                var_a2 = temp_v1_2;
                                var_v1 = var_a3;
loop_8:
                                var_v0_a1 = NULL;
                                if ((((Rec_func_8025BA08_var_v1 *) var_v1)->m4) != 0) {
                                    var_v0_a1 = NULL;
                                    if ((((Rec_func_8025BA08_var_v1 *) var_v1)->m8) != (s32)var_a1) {
                                        var_a0 += 1;
                                        if ((((Rec_func_8025BA08_var_v1 *) var_v1)->mA) != (s32)var_a1) {
                                            var_v1 += 0x10;
                                            if (var_a0 >= var_a2) {
                                                goto block_12;
                                            }
                                            goto loop_8;
                                        }
                                        { return NULL; }
                                    }
                                }
                                /* Duplicate return node #46. Try simplifying control flow for better match */
                                return var_v0_a1;
                            }
                        }
                    }
block_12:
                    temp_v0 = func_8023C3E0(var_a0, var_a1, var_a2, var_a3);
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m84) = 0;
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m24) = (f32) (((Rec_func_8025BA08_temp_s3 *) temp_s3)->m0);
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m28) = (f32) (((Rec_func_8025BA08_temp_s3 *) temp_s3)->m4);
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m2C) = (f32) (((Rec_func_8025BA08_temp_s3 *) temp_s3)->m8);
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m72) = (u16) D_80030C52[0];
                    var_s3 = 0;
                    if ((((Rec_func_8025BA08_arg5 *) arg5)->m18) & 0x10) {
                        var_s0 = func_8026E67C(temp_v0);
                        if (var_s0 != -1) {
                            if (var_s0 == 0) {
                                do { var_s4 = NULL; } while (0);
                                if (D_8007DB7D != 0) {
                                    func_80103B98(temp_v0);
                                    { return NULL; }
                                }
                                var_s3 = 1;
                                goto block_19;
                            }
                            var_s4 = (void *) var_s0;
                        }
                    }
block_19:
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m18) = (f32) (((Rec_func_8025BA08_temp_s5 *) temp_s5)->m0);
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m1C) = (f32) (((Rec_func_8025BA08_temp_s5 *) temp_s5)->m4);
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m20) = (f32) (((Rec_func_8025BA08_temp_s5 *) temp_s5)->m8);
                    if (temp_s7 == 0x15) {
                        if (func_8025FEA0(0x15) & 0xFF) {
                            var_s4 = (void *) var_s0;
                            var_s3 = 1;
                        }
                        
                        (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m24) = *(f32 *)(f32 *)0x209870;
                        (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m28) = *(f32 *)(f32 *)0x209874;
                        (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m2C) = *(f32 *)(f32 *)0x209878;
                        (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m18) = *(f32 *)(f32 *)0x20987C;
                        temp_f0 = *(f32 *)0x209880;
                        (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m1C) = temp_f0;
                        (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m20) = temp_f0;
                    }
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->mC) = 0;
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m10) = 0;
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m14) = 0;
                    temp_v0_2 = func_8021DD0C((((Rec_func_8025BA08_arg5 *) arg5)->m0), (((Rec_func_8025BA08_arg5 *) arg5)->m6));
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m80) = temp_v0_2;
                    D_8002C1B0 = temp_v0_2;
                    temp_v0_3 = func_8023A1D0((((Rec_func_8025BA08_arg5 *) arg5)->m0), (((Rec_func_8025BA08_arg5 *) arg5)->m4));
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m64) = temp_v0_3;
                    if (!((((Rec_func_8025BA08_arg5 *) arg5)->m18) & 0xC)) {
                        (((Rec_func_8025BA08_temp_v0_3 *) temp_v0_3)->m3C) = (u16) ((((Rec_func_8025BA08_temp_v0_3 *) temp_v0_3)->m3C) & 0xFFF7);
                    }
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m68) = 0;
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m6C) = NULL;
                    temp_v0_4 = (((Rec_func_8025BA08_arg5 *) arg5)->m1A);
                    if (temp_v0_4 != 0) {
                        (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m6C) = func_801043F8(temp_v0_4, 2, 0);
                    }
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m71) = D_8005EA0C.b.byte;
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m30) = *(f32 *)(f32 *)0x209884;
                    __rise = (u16) (((Rec_func_8025BA08_arg5 *) arg5)->m18);
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m7A) = (s16) var_s4;
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m7C) = (s16) arg4;
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m7E) = __rise;
                    temp_a0 = (((Rec_func_8025BA08_arg5 *) arg5)->m8);
                    if (temp_a0 != NULL) {
                        (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m68) = func_8023B104(temp_a0);
                        temp_v1_3 = (((Rec_func_8025BA08_arg5 *) arg5)->m8);
                        if ((((Rec_func_8025BA08_temp_v1_3 *) temp_v1_3)->m0) & 4) {
                            temp_s0 = (((Rec_func_8025BA08_temp_v1_3 *) temp_v1_3)->m24);
                            temp_v0_5 = func_801043F8(0x34U, 2, 0);
                            (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m6C) = temp_v0_5;
                            (((Rec_func_8025BA08_temp_v0_5 *) temp_v0_5)->m0) = (s32) (((Rec_func_8025BA08_temp_s0 *) temp_s0)->m8);
                            (((Rec_func_8025BA08_temp_v0_5 *) temp_v0_5)->m4) = (f32) (((Rec_func_8025BA08_temp_s0 *) temp_s0)->mC);
                            (((Rec_func_8025BA08_temp_v0_5 *) temp_v0_5)->mC) = (f32) (arg4 * 0xA);
                            (((Rec_func_8025BA08_temp_v0_5 *) temp_v0_5)->m8) = (s32) (((Rec_func_8025BA08_temp_s0 *) temp_s0)->m10);
                        }
                    }
                    temp_a0_2 = (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m64);
                    func_80231380(temp_a0_2, temp_a0_2 + 0xC);
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m71) = D_8005EA0C.b.byte;
                    temp_s0_2 = temp_v0 + 0x34;
                    func_8023B630(temp_v0 + 0x18, temp_s0_2, temp_v0 + 0x24);
                    temp_v0_6 = (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m64);
                    temp_f7 = (f32) (((Rec_func_8025BA08_temp_v0_6 *) temp_v0_6)->mC);
                    temp_v0_7 = temp_v0_6 + 0xC;
                    temp_f5 = (f32) (((Rec_func_8025BA08_temp_v0_7 *) temp_v0_7)->m2);
                    temp_f4 = (f32) (((Rec_func_8025BA08_temp_v0_7 *) temp_v0_7)->m4);
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m0) = (f32) ((temp_f7 * (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m34)) + (temp_f5 * (((Rec_func_8025BA08_temp_s0_2 *) temp_s0_2)->m4)) + (temp_f4 * (((Rec_func_8025BA08_temp_s0_2 *) temp_s0_2)->m8)) + (((Rec_func_8025BA08_temp_s0_2 *) temp_s0_2)->m24));
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m4) = (f32) ((temp_f7 * (((Rec_func_8025BA08_temp_s0_2 *) temp_s0_2)->mC)) + (temp_f5 * (((Rec_func_8025BA08_temp_s0_2 *) temp_s0_2)->m10)) + (temp_f4 * (((Rec_func_8025BA08_temp_s0_2 *) temp_s0_2)->m14)) + (((Rec_func_8025BA08_temp_s0_2 *) temp_s0_2)->m28));
                    (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m8) = (f32) ((temp_f7 * (((Rec_func_8025BA08_temp_s0_2 *) temp_s0_2)->m18)) + (temp_f5 * (((Rec_func_8025BA08_temp_s0_2 *) temp_s0_2)->m1C)) + (temp_f4 * (((Rec_func_8025BA08_temp_s0_2 *) temp_s0_2)->m20)) + (((Rec_func_8025BA08_temp_s0_2 *) temp_s0_2)->m2C));
                    if ((((Rec_func_8025BA08_arg5 *) arg5)->m18) & 0x40) {
                        temp_v0_2 = D_8002E0A0;
                      (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m88) = func_80239398(temp_v0_2, temp_v0, temp_s7, D_25B6C0, 2);
                    } else {
                      s32 var_a0_2_2;
                        var_a0_2_2 = *(s32 *)((D_8005EA0C.word * 4) + func_80261408());
                      (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m88) = func_80239398(var_a0_2_2, temp_v0, temp_s7, D_25B6C0, 2);
                    }
                    
                    temp_a2 = (((Rec_func_8025BA08_arg5 *) arg5)->m2A);
                    if (temp_a2 != -1) {
                        func_80109918(temp_v0 + 0x24, 0x7F, temp_a2);
                    }
                    if (temp_s7 == 0x3D) {
                        D_80045930.object = temp_v0;
                        D_80045930.flag = 0;
                    }
                    M2C_FIELD((((Rec_func_8025BA08_temp_v0 *) temp_v0)->m88), s32 **, 0xC) = arg5;
                    if ((((Rec_func_8025BA08_arg5 *) arg5)->m18) & 2) {
                        func_8026199C(temp_v0);
                    }
                    if ((((Rec_func_8025BA08_arg5 *) arg5)->m18) & 0x80) {
                        temp_v0_8 = M2C_FIELD(arg5, s32 (**)(void *), 0x1C);
                        if (temp_v0_8 != NULL) {
                            temp_v0_8((((Rec_func_8025BA08_temp_v0 *) temp_v0)->m88));
                        }
                    }
                    var_v0_2 = var_s3 & 0xFF;
                    if (var_v0_2 != 0) {
                        M2C_FIELD((((Rec_func_8025BA08_temp_v0 *) temp_v0)->m88), s16 *, 0x16) = 0x10;
                        M2C_FIELD((((Rec_func_8025BA08_temp_v0 *) temp_v0)->m88), s16 *, 0x16) = 0x10;
                    }
                    var_v0 = (((Rec_func_8025BA08_temp_v0 *) temp_v0)->m88);
                    /* Duplicate return node #46. Try simplifying control flow for better match */
                    return var_v0;
                }
            }
            /* Duplicate return node #46. Try simplifying control flow for better match */
            return var_v0;
        }
        return NULL;
    }
    return;
}





