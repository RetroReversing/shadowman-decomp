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

s32 func_80109318(); /* extern */
s32 func_80109918(void *, s32, s32);        /* extern */
s32 func_80109A1C(s32);                         /* extern */
extern s32 D_8002DC40;
extern void *D_8002E0A0;
extern s32 D_80052770;

void func_8024B05C(void *arg0) {
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_a3;
    f32 temp_a3_2;
    f32 temp_ft0;
    f32 temp_ft0f;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 var_fv0f;
    f32 var_fv0f_2;
    f32 var_fv1f;
    s32 temp_a0;
    s32 temp_a0_2;
    u8 temp_v0;
    s32 temp_v1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0_2;
    void *var_a0;
    void *var_v1;

    temp_s0 = (*(s32 **)((s8 *)arg0 + 8));
    temp_v0 = (u32) ((*(u16 *)((s8 *)arg0 + 0x14)) - 0x12D) < 2U;
    temp_s1 = (*(s32 **)((s8 *)temp_s0 + 0x6C));
    temp_s2 = (*(s32 **)((s8 *)arg0 + 0xC));
    if ((*(s32 **)((s8 *)temp_s1 + 0x20)) == NULL) {
        var_v1 = D_8002E0A0;
        if (var_v1 != NULL) {
            for (;;) {
                if ((*(s32 *)((s8 *)var_v1 + 0x18)) == 2) {
                    if ((*(s16 *)((s8 *)var_v1 + 0x14)) == 0x12B) {
                        (*(s32 **)((s8 *)temp_s1 + 0x20)) = var_v1;
                    } else {
                        goto block_7;
                    }
                } else {
block_7:
                    var_v1 = (*(s32 **)((s8 *)var_v1 + 0));
                    if (var_v1 != NULL) {
                        continue;
                    }
                }
                break;
            }
        }
        var_a0 = NULL;
        if ((*(s32 **)((s8 *)temp_s1 + 0x20)) != NULL) {
            var_a0 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)temp_s1 + 0x20)) + 8));
        }
    } else {
        var_a0 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)temp_s1 + 0x20)) + 8));
    }
    temp_v1 = (*(s32 *)((s8 *)temp_s1 + 0));
    if (temp_v1 != 1) {
        if (temp_v1 >= 2) {
            if (temp_v1 == 2) {
                temp_fv0f = (*(f32 *)((s8 *)temp_s1 + 0x18)) - (D_80074BC0 * *(f32 *)0x202E50);
                D_8002DC40 = 1;
                (*(f32 *)((s8 *)temp_s1 + 0x18)) = temp_fv0f;
                if (temp_fv0f <= 0.0f) {
                    (*(f32 *)((s8 *)temp_s1 + 0x18)) = 0.0f;
                    (*(s32 *)((s8 *)temp_s1 + 0)) = 0;
                    temp_a3 = (*(f32 *)((s8 *)temp_s1 + 0xC));
                    (*(f32 *)((s8 *)temp_s0 + 0x24)) = temp_a3;
                    (*(f32 *)((s8 *)temp_s0 + 0x28)) = (f32) (*(f32 *)((s8 *)temp_s1 + 0x10));
                    (*(f32 *)((s8 *)temp_s0 + 0x2C)) = (f32) (*(f32 *)((s8 *)temp_s1 + 0x14));
                    if (temp_v0 & 0xFF) {
                        func_80109318(0x199, temp_s0 + 0x24, 0);
                        temp_a0 = (*(s32 *)((s8 *)temp_s1 + 0x1C));
                        if (temp_a0 != 0) {
                            func_80109A1C(temp_a0);
                        }
                    }
                } else {
                    var_fv1f = temp_fv0f * (*(f32 *)((s8 *)temp_s2 + 0xC));
                    sp10[0] = var_fv1f;
                    goto block_41;
                }
            } else {
                if (temp_v1 == 3) {
                    if (var_a0 != NULL) {
                        var_fv0f = fabsf((*(f32 *)((s8 *)temp_s0 + 0x2C)) - (*(f32 *)((s8 *)var_a0 + 8)));
                    } else {
                        var_fv0f = 0.0f;
                    }
                    if (*(f32 *)0x202E44 < var_fv0f) {
                        (*(s32 *)((s8 *)temp_s1 + 0)) = 2;
                        if (temp_v0 & 0xFF) {
                            temp_s0_2 = temp_s0 + 0x24;
                            func_80109318(0x19A, temp_s0_2, 0);
                            (*(s32 *)((s8 *)temp_s1 + 0x1C)) = func_80109918(temp_s0_2, 0x7F, 0x19B);
                        }
                    }
                }
            }
        } else {
            if (temp_v1 != 0) {
                return;
            }
            if (var_a0 != NULL) {
                var_fv0f_2 = fabsf((*(f32 *)((s8 *)temp_s0 + 0x2C)) - (*(f32 *)((s8 *)var_a0 + 8)));
            } else {
                var_fv0f_2 = *(f32 *)0x202E48;
            }
            if (var_fv0f_2 < *(f32 *)0x202E4C) {
                (*(f32 *)((s8 *)temp_s1 + 0x18)) = 0.0f;
                (*(s32 *)((s8 *)temp_s1 + 4)) = (s32) (*(f32 *)((s8 *)temp_s0 + 0x28));
                (*(s32 *)((s8 *)temp_s1 + 8)) = (s32) (*(f32 *)((s8 *)temp_s0 + 0x2C));
                temp_a3_2 = (*(f32 *)((s8 *)temp_s0 + 0x24));
                (*(f32 *)((s8 *)temp_s1 + 0xC)) = temp_a3_2;
                (*(f32 *)((s8 *)temp_s1 + 0x10)) = (f32) (*(f32 *)((s8 *)temp_s0 + 0x28));
                (*(f32 *)((s8 *)temp_s1 + 0x14)) = (f32) (*(f32 *)((s8 *)temp_s0 + 0x2C));
                if (temp_v0 & 0xFF) {
                    temp_s0_3 = temp_s0 + 0x24;
                    do { func_80109318(0x19A, temp_s0_3, 0); } while (0);
                    (*(s32 *)((s8 *)temp_s1 + 0x1C)) = func_80109918(temp_s0_3, 0x7F, 0x19B);
                }
                (*(s32 *)((s8 *)temp_s1 + 0)) = 1;
            }
        }
    } else {
        temp_fv0 = (((f32) (*(s32 *)((s8 *)&D_80052770 + 4)) * *(f32 *)0x202E54)) + ((*(f32 *)((s8 *)temp_s1 + 0x18)));
        temp_fv0f_2 = *(f32 *)0x202E58;
        do { D_8002DC40 = temp_v1; } while (0);
        (*(f32 *)((s8 *)temp_s1 + 0x18)) = temp_fv0;
        if (temp_fv0f_2 <= temp_fv0) {
            (*(s32 *)((s8 *)temp_s1 + 0)) = 3;
            (*(f32 *)((s8 *)temp_s1 + 0x18)) = temp_fv0f_2;
            if (temp_v0 & 0xFF) {
                func_80109318(0x19C, temp_s0 + 0x24, 0);
                temp_a0_2 = (*(s32 *)((s8 *)temp_s1 + 0x1C));
                if (temp_a0_2 != 0) {
                    func_80109A1C(temp_a0_2);
                }
            }
        }
        var_fv1f = (*(f32 *)((s8 *)temp_s1 + 0x18)) * (*(f32 *)((s8 *)temp_s2 + 0xC));
        sp10[0] = var_fv1f;
block_41:
        sp10[1] = (*(f32 *)((s8 *)temp_s1 + 0x18)) * (*(f32 *)((s8 *)temp_s2 + 0x10));
        sp10[2] = (*(f32 *)((s8 *)temp_s1 + 0x18)) * (*(f32 *)((s8 *)temp_s2 + 0x14));
        temp_v0_2 = temp_s0 + 0x34;
        temp_ft1 = (*(f32 *)((s8 *)sp10 + 4));
        temp_ft0f = (*(f32 *)((s8 *)sp10 + 8));
        temp_ft0 = (var_fv1f * (*(f32 *)((s8 *)temp_s0 + 0x34))) + (temp_ft1 * (*(f32 *)((s8 *)temp_v0_2 + 4))) + (temp_ft0f * (*(f32 *)((s8 *)temp_v0_2 + 8)));
        sp20[0] = temp_ft0;
        sp20[1] = (var_fv1f * (*(f32 *)((s8 *)temp_v0_2 + 0xC))) + (temp_ft1 * (*(f32 *)((s8 *)temp_v0_2 + 0x10))) + (temp_ft0f * (*(f32 *)((s8 *)temp_v0_2 + 0x14)));
        sp20[2] = (temp_ft1 * (*(f32 *)((s8 *)temp_v0_2 + 0x1C))) + (var_fv1f * (*(f32 *)((s8 *)temp_v0_2 + 0x18))) + (temp_ft0f * (*(f32 *)((s8 *)temp_v0_2 + 0x20)));
        (*(f32 *)((s8 *)temp_s0 + 0x24)) = (f32) ((*(f32 *)((s8 *)temp_s1 + 0xC)) + temp_ft0);
        (*(f32 *)((s8 *)temp_s0 + 0x28)) = (f32) ((*(f32 *)((s8 *)temp_s1 + 0x10)) + sp20[1]);
        (*(f32 *)((s8 *)temp_s0 + 0x2C)) = (f32) ((*(f32 *)((s8 *)temp_s1 + 0x14)) + sp20[2]);
    }
}
