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
typedef struct { u8 pad[0x14]; f32 delta; } TrailTiming;
extern TrailTiming D_8007DB78;
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

void *func_8021E37C();
s32 func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32 *); /* extern */
s32 func_80222D10();
s32 func_8023E724();
s32 *func_80296738();
extern s32 *D_8002C1B0;
extern char D_80036B1C[];
extern char D_80036B9C[];
extern char D_80075518[];

typedef struct { f32 __repair_v[3]; } __repair_vec3;
void func_802A2E54(void *arg0) {
    f32 sp30[3];
    volatile f32 sp50[3] __attribute__((aligned(16)));
    volatile f32 sp60[3] __attribute__((aligned(16)));
    s32 *temp_v0;
    s32 *temp_v0_5;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f10_3;
    f32 temp_f10_4;
    f32 temp_f10_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f7;
    f32 temp_f8;
    f32 var_f0;
    f32 var_f16_2;
    f32 var_f6;
    f64 var_f10;
    f64 var_f10_2;
    f64 var_f16;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a2;
    u32 var_a0_3;
    u32 var_a3;
    u32 temp_lo;
    u32 temp_v0_4;
    u32 temp_v0_7;
    u32 var_t0;
    u32 var_t0_2;
    s32 var_a1_2;
    void *temp_s0;
    void *temp_v0_3;
    void *temp_v0_6;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *var_a0_2;
    void *var_a1;
    void *var_a2_2;
    f32 temp;
    f64 temp2;

    func_8023E724(D_80075518, (*(s32 *)((s8 *)arg0 + 0x6C)), D_80036B1C, sp30);
    temp = *(f32 *)0x21608C;
    temp_f2 = temp;
    (*(f32 *)((s8 *)arg0 + 0x18)) += ((sp30[0] - (*(f32 *)((s8 *)arg0 + 0))) * temp_f2 * D_8007DB78.delta);
    do { (*(f32 *)((s8 *)arg0 + 0x1C)) += ((sp30[1] - (*(f32 *)((s8 *)arg0 + 4))) * temp_f2 * D_8007DB78.delta); } while (0);
    (*(f32 *)((s8 *)arg0 + 0x20)) += ((sp30[2] - (*(f32 *)((s8 *)arg0 + 8))) * temp_f2 * D_8007DB78.delta);
    (*(f32 *)((s8 *)arg0 + 0)) += ((*(f32 *)((s8 *)arg0 + 0x18)) * D_8007DB78.delta);
    (*(f32 *)((s8 *)arg0 + 4)) += ((*(f32 *)((s8 *)arg0 + 0x1C)) * D_8007DB78.delta);
    do { (*(f32 *)((s8 *)arg0 + 8)) += ((*(f32 *)((s8 *)arg0 + 0x20)) * D_8007DB78.delta); } while (0);
    temp_f0 = (*(f32 *)((s8 *)arg0 + 0x54)) - D_8007DB78.delta;
    (*(f32 *)((s8 *)arg0 + 0x54)) = temp_f0;
    if (temp_f0 <= 0.0f) {
        (*(f32 *)((s8 *)arg0 + 0x54)) = 0.0f;
    }
    temp_f2_2 = *(f32 *)0x216090;
    (*(f32 *)((s8 *)arg0 + 0x18)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x18)) * (temp_f2_2 / D_8007DB78.delta));
    (*(f32 *)((s8 *)arg0 + 0x1C)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x1C)) * (temp_f2_2 / D_8007DB78.delta));
    (*(f32 *)((s8 *)arg0 + 0x20)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x20)) * (temp_f2_2 / D_8007DB78.delta));
    temp_v0 = func_80296738(0x17);
    D_8002C1B0 = temp_v0;
    if (temp_v0 != NULL) {
        temp_f0_2 = *(f32 *)0x216094;
        func_8021E990((*(f32 *)((s8 *)arg0 + 0)), (*(f32 *)((s8 *)arg0 + 4)), (*(f32 *)((s8 *)arg0 + 8)), temp_f0_2, temp_f0_2, *(f32 *)0x216098, 0xFF, 0xFF, 0xFF, 0xFF, temp_v0);
    }
    temp_s0 = (*(s32 **)((s8 *)arg0 + 0x44));
    D_8002C1B0 = (s32 *)D_80036B9C;
    if (temp_s0 != NULL) {
        temp_v0_2 = (*(s32 *)((s8 *)temp_s0 + 0));
        (*(s32 *)((s8 *)temp_s0 + 0)) = (s32) (temp_v0_2 - 1);
        if (temp_v0_2 == 0) {
            (*(s32 *)((s8 *)temp_s0 + 0)) = 0xE;
        }
        temp_v0_3 = temp_s0 + ((*(s32 *)((s8 *)temp_s0 + 0)) * 0xC);
        (*(__repair_vec3 *) ((s8 *) (temp_v0_3) + 8)) = (*(__repair_vec3 *) ((s8 *) (arg0) + 0));
        temp_v0_4 = (*(u32 *)((s8 *)temp_s0 + 4)) + 1;
        (*(u32 *)((s8 *)temp_s0 + 4)) = temp_v0_4;
        if (temp_v0_4 >= 0x10U) {
            (*(u32 *)((s8 *)temp_s0 + 4)) = 0xFU;
        }
        if ((u32) (*(u32 *)((s8 *)temp_s0 + 4)) >= 2U) {
            temp_v0_5 = func_80296738(0x18);
            D_8002C1B0 = temp_v0_5;
            if (temp_v0_5 != NULL) {
                temp_v0_6 = func_8021E37C((*(u32 *)((s8 *)temp_s0 + 4)) * 4);
                if (temp_v0_6 != NULL) {
                    temp_v0_3 = temp_v0_6;
                    temp_v0_9 = temp_v0_6;
                    temp_v0_7 = (*(u32 *)((s8 *)temp_s0 + 4));
                    var_f6 = *(f32 *)0x21609C;
                    temp2 = (f64) (s32) temp_v0_7;
                    var_f10 = temp2;
                    if ((s32) temp_v0_7 < 0) {
                        var_f10 += *(f64 *)0x2160A0;
                    }
                    temp_f7 = 2.0f * (var_f6 / (f32) var_f10);
                    temp_f2_3 = (*(f32 *)((s8 *)arg0 + 0x50));
                    var_f0 = (*(f32 *)((s8 *)arg0 + 0x54)) * *(f32 *)0x2160A8;
                    if (temp_f2_3 != 0.0f) {
                        temp_f10 = *(f32 *)0x2160AC;
                        var_f0 /= temp_f2_3;
                        if (temp_f10 <= var_f0) {
                            f32 var_f0_2_a1;
                            var_f0_2_a1 = var_f0 - temp_f10;
                            var_a0 = (s32) var_f0_2_a1 | 0x80000000; goto block_21;
                        }
                        goto block_20;
                    }
                    temp_f10_2 = *(f32 *)0x2160B0;
                    if (temp_f10_2 > var_f0) {
block_20:
                        var_a0 = (s32) var_f0;
                    } else {
                        f32 var_f0_2_a2;
                        var_f0_2_a2 = var_f0 - temp_f10_2;
var_a0 = (s32) var_f0_2_a2 | 0x80000000;
block_21: ;
                    }
                    temp_lo = (u32) var_a0 / (u32) (*(u32 *)((s8 *)temp_s0 + 4));
                    var_f10_2 = (f64) (s32) temp_lo;
                    if ((s32) temp_lo < 0) {
                        var_f10_2 += *(f64 *)0x2160B8;
                    }
                    var_f16 = (f64) var_a0;
                    temp_f8 = (f32) var_f10_2;
                    if (var_a0 < 0) {
                        var_f16 += *(f64 *)0x2160C0;
                    }
                    var_a2 = (*(s32 *)((s8 *)temp_s0 + 0));
                    temp_v1 = temp_s0 + (var_a2 * 0xC);
                    temp_f2_4 = (*(f32 *)((s8 *)temp_v1 + 8)) - (*(f32 *)((s8 *)arg0 + 0));
                    sp60[0] = temp_f2_4;
                    sp50[0] = temp_f2_4;
                    temp_f10_3 = (*(f32 *)((s8 *)temp_v1 + 0xC)) - (*(f32 *)((s8 *)arg0 + 4));
                    sp60[1] = temp_f10_3;
                    sp50[1] = temp_f10_3;
                    temp_f3 = (*(f32 *)((s8 *)temp_v1 + 0x10)) - (*(f32 *)((s8 *)arg0 + 8));
                    var_f16_2 = (f32) var_f16;
                    sp50[1] = temp_f10_3 + var_f6;
                    sp60[0] = temp_f2_4 - var_f6;
                    sp60[1] = temp_f10_3 - var_f6;
                    sp50[0] = temp_f2_4 + var_f6;
                    sp60[2] = temp_f3;
                    sp50[2] = temp_f3;
                    sp50[2] = temp_f3 + var_f6;
                    sp60[2] = temp_f3 - var_f6;
                    var_t0 = 0;
                    if (((*(u32 *)((s8 *)temp_s0 + 4)) - 1) > var_t0) {
                        var_a0_2 = temp_v0_9;
                        var_a1 = temp_v1;
                        do {
                            (*(s16 *)((s8 *)var_a0_2 + 0)) = (s16) (s32) sp50[0];
                            (*(s16 *)((s8 *)var_a0_2 + 2)) = (s16) (s32) sp50[1];
                            (*(s16 *)((s8 *)var_a0_2 + 4)) = (s16) (s32) sp50[2];
                            var_a1 += 0xC;
                            (*(s16 *)((s8 *)var_a0_2 + 0x10)) = (s16) (s32) sp60[0];
                            temp_v1_2 = var_a0_2 + 0x10;
                            (*(s16 *)((s8 *)temp_v1_2 + 2)) = (s16) (s32) sp60[1];
                            var_a2 += 1;
                            (*(s16 *)((s8 *)temp_v1_2 + 4)) = (s16) (s32) sp60[2];
                            if (var_a2 == 0xF) {
do {
                                var_a1 = temp_s0;
                                var_a2 = 0;
} while (0);
}
                            temp_f3_2 = (*(f32 *)((s8 *)var_a1 + 8)) - (*(f32 *)((s8 *)arg0 + 0));
                            var_f6 += temp_f7;
                            sp60[0] = temp_f3_2;
                            sp50[0] = temp_f3_2;
                            temp_f10_4 = (*(f32 *)((s8 *)var_a1 + 0xC)) - (*(f32 *)((s8 *)arg0 + 4));
                            sp60[1] = temp_f10_4;
                            sp50[1] = temp_f10_4;
                            temp_f2_5 = (*(f32 *)((s8 *)var_a1 + 0x10)) - (*(f32 *)((s8 *)arg0 + 8));
                            temp_f0_3 = temp_f3_2 + var_f6;
                            temp_f3_3 = temp_f3_2 - var_f6;
                            sp50[1] = temp_f10_4 + var_f6;
                            sp60[1] = temp_f10_4 - var_f6;
                            sp50[0] = temp_f0_3;
                            temp_f0_4 = temp_f2_5 - var_f6;
                            sp60[0] = temp_f3_3;
                            sp60[2] = temp_f2_5;
                            sp50[2] = temp_f2_5;
                            sp50[2] = temp_f2_5 + var_f6;
                            sp60[2] = temp_f0_4;
                            (*(s16 *)((s8 *)var_a0_2 + 0x20)) = (s16) (s32) temp_f3_3;
                            temp_v1_3 = var_a0_2 + 0x20;
                            (*(s16 *)((s8 *)temp_v1_3 + 2)) = (s16) (s32) sp60[1];
                            (*(s16 *)((s8 *)temp_v1_3 + 4)) = (s16) (s32) temp_f0_4;
                            (*(s16 *)((s8 *)var_a0_2 + 0x30)) = (s16) (s32) temp_f0_3;
                            temp_v1_4 = var_a0_2 + 0x30;
                            (*(s16 *)((s8 *)temp_v1_4 + 2)) = (s16) (s32) sp50[1];
                            var_t0 += 1;
                            (*(s16 *)((s8 *)temp_v1_4 + 4)) = (s16) (s32) sp50[2];
                            var_a0_2 += 0x40;
                        } while (var_t0 < (u32) ((*(u32 *)((s8 *)temp_s0 + 4)) - 1));
                    }
                    var_a0_3 = 0;
                    var_a3 = 0xFF;
                    var_t0_2 = 0;
                    var_a1_2 = 0;
                    if (((*(u32 *)((s8 *)temp_s0 + 4)) - 1) != 0) {
                        var_a2_2 = temp_v0_3;
                        temp_f10_5 = *(f32 *)0x2160C8;
                        loop_1: {
                            (*(u8 *)((s8 *)var_a2_2 + 0xC)) = 0xE3;
                            (*(u8 *)((s8 *)var_a2_2 + 0xD)) = 0x96;
                            (*(u8 *)((s8 *)var_a2_2 + 0xE)) = 0x93;
                            (*(s8 *)((s8 *)var_a2_2 + 0xF)) = var_a0_3;
                            temp_v0_8 = var_a2_2 + 0x10;
                            (*(s16 *)((s8 *)var_a2_2 + 6)) = 0;
                            (*(s16 *)((s8 *)var_a2_2 + 0xA)) = 0;
                            (*(s16 *)((s8 *)var_a2_2 + 8)) = 0;
                            (*(s16 *)((s8 *)temp_v0_8 + 6)) = 0;
                            (*(u8 *)((s8 *)temp_v0_8 + 0xC)) = 0xE3;
                            (*(u8 *)((s8 *)temp_v0_8 + 0xD)) = 0x96;
                            (*(u8 *)((s8 *)temp_v0_8 + 0xE)) = 0x93;
                            (*(s8 *)((s8 *)temp_v0_8 + 0xF)) = var_a0_3;
                            (*(s16 *)((s8 *)temp_v0_8 + 0xA)) = 0;
                            (*(s16 *)((s8 *)temp_v0_8 + 8)) = (s16) ((*(u8 *)((s8 *)D_8002C1B0 + 4)) << 6);
                            temp_v1_5 = var_a2_2 + 0x20;
                            (*(s16 *)((s8 *)temp_v1_5 + 6)) = 0;
                            (*(s16 *)((s8 *)temp_v1_5 + 8)) = (s16) ((*(u8 *)((s8 *)D_8002C1B0 + 4)) << 6);
                            (*(u8 *)((s8 *)temp_v1_5 + 0xC)) = 0xE3;
                            (*(u8 *)((s8 *)temp_v1_5 + 0xD)) = 0x96;
                            (*(u8 *)((s8 *)temp_v1_5 + 0xE)) = 0x93;
                            (*(s8 *)((s8 *)temp_v1_5 + 0xF)) = var_a3;
                            (*(s16 *)((s8 *)temp_v1_5 + 0xA)) = (s16) ((*(u8 *)((s8 *)D_8002C1B0 + 5)) << 6);
                            temp_v0_9 = var_a2_2 + 0x30;
                            (*(s16 *)((s8 *)temp_v0_9 + 6)) = 0;
                            (*(s16 *)((s8 *)temp_v0_9 + 8)) = 0;
                            (*(u8 *)((s8 *)temp_v0_9 + 0xC)) = 0xE3;
                            (*(u8 *)((s8 *)temp_v0_9 + 0xD)) = 0x96;
                            (*(s16 *)((s8 *)temp_v0_9 + 0xA)) = (s16) ((*(u8 *)((s8 *)D_8002C1B0 + 5)) << 6);
                            (*(u8 *)((s8 *)temp_v0_9 + 0xE)) = 0x93;
                            (*(s8 *)((s8 *)temp_v0_9 + 0xF)) = var_a3;
                            if (!(temp_f10_5 <= var_f16_2)) {
                                var_a0_3 = (s32) var_f16_2;
                                var_f16_2 -= temp_f8;
                            } else {
                                var_a0_3 = (s32) (var_f16_2 - temp_f10_5) | 0x80000000;
                                var_f16_2 -= temp_f8;
                            }
                            if (temp_f10_5 <= var_f16_2) {
                                var_a3 = (s32) (var_f16_2 - temp_f10_5) | 0x80000000;
                                var_t0_2 += 1;
                            } else {
                                var_a3 = (s32) var_f16_2;
                                var_t0_2 += 1;
                            }
                            var_a2_2 += 0x40;
                            var_a1_2 += 4;
                        } if (var_t0_2 < (u32) ((*(u32 *)((s8 *)temp_s0 + 4)) - 1)) { goto loop_1; }
                    }
                    func_80222D10(temp_v0_6, var_a1_2, 4, D_8002C1B0, arg0);
                }
            }
        }
    }
}

