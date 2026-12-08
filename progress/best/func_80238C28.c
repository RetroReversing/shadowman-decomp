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

void *func_8021E320(M2C_UNK);                       /* extern */
extern f32 D_8002D2C8;
extern f32 D_8002D2CC;
extern f32 D_8002D2D0;
extern M2C_UNK D_8005E9E4;
extern M2C_UNK D_80069730;
extern u32 D_8006973C;
extern void *D_80069750;
extern s32 D_80069838;
extern s16 *D_800698A0;

void func_80238C28(void *arg0) {
    u8 __repair_store_0;
    u8 __repair_store_1;
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_ft0;
    f32 temp_ft0f;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_6;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv1;
    f32 temp_fv1f;
    f32 var_fv1;
    s16 *var_a0;
    s16 *var_a3;
    s32 temp_v0_4;
    s32 var_v0_3;
    s8 *var_a2;
    s8 var_v0;
    s8 var_v0_2;
    u32 var_a1;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    D_80069838 = 0;
    temp_v0 = func_8021E320(0x68);
    D_80069750 = temp_v0;
    if (temp_v0 != NULL) {
        __repair_store_0 = (u8) M2C_FIELD(&D_80069730, u8 *, 0);
        __repair_store_1 = (u8) M2C_FIELD(&D_80069730, u8 *, 0);
        M2C_FIELD(temp_v0, u8 *, 4) = __repair_store_0;
        M2C_FIELD(temp_v0, u8 *, 0) = __repair_store_1;
        M2C_FIELD(D_80069750, u8 *, 5) = (u8) M2C_FIELD(&D_80069730, u8 *, 1);
        M2C_FIELD(D_80069750, u8 *, 1) = (u8) M2C_FIELD(&D_80069730, u8 *, 1);
        M2C_FIELD(D_80069750, u8 *, 6) = (u8) M2C_FIELD(&D_80069730, u8 *, 2);
        M2C_FIELD(D_80069750, u8 *, 2) = (u8) M2C_FIELD(&D_80069730, u8 *, 2);
        var_a2 = temp_v0 + 8;
        if (M2C_FIELD(arg0, u16 *, 0x7E) & 8) {
            M2C_FIELD(var_a2, u8 *, 4) = (u8) M2C_FIELD(&D_8005E9E4, u8 *, 0);
            M2C_FIELD(temp_v0, u8 *, 8) = (u8) M2C_FIELD(&D_8005E9E4, u8 *, 0);
            M2C_FIELD(var_a2, u8 *, 5) = (u8) M2C_FIELD(&D_8005E9E4, u8 *, 1);
            M2C_FIELD(var_a2, u8 *, 1) = (u8) M2C_FIELD(&D_8005E9E4, u8 *, 1);
            M2C_FIELD(var_a2, u8 *, 6) = (u8) M2C_FIELD(&D_8005E9E4, u8 *, 2);
            M2C_FIELD(var_a2, u8 *, 2) = (u8) M2C_FIELD(&D_8005E9E4, u8 *, 2);
            temp_fv0f = *(f32 *)0x20247C;
            M2C_FIELD(var_a2, s8 *, 8) = (s8) (s32) (-D_8002D2C8 * temp_fv0f);
            M2C_FIELD(var_a2, s8 *, 9) = (s8) (s32) (-D_8002D2CC * temp_fv0f);
            M2C_FIELD(var_a2, s8 *, 0xA) = (s8) (s32) (-D_8002D2D0 * temp_fv0f);
            var_a2 = temp_v0 + 0x18;
            D_80069838 += 1;
        }
        if (M2C_FIELD(arg0, u16 *, 0x7E) & 4) {
            temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
            temp_a0 = temp_v0_2 + 0xC;
            do { } while (0);
            temp_fv1f = (f32) M2C_FIELD(temp_v0_2, s16 *, 0xC);
            temp_v0_3 = arg0 + 0x34;
            temp_ft1 = (f32) M2C_FIELD(temp_a0, s16 *, 2);
            temp_ft0f = (f32) M2C_FIELD(temp_a0, s16 *, 4);
            sp20[1] = (temp_fv1f * M2C_FIELD(temp_v0_3, f32 *, 0xC)) + (temp_ft1 * M2C_FIELD(temp_v0_3, f32 *, 0x10)) + (temp_ft0f * M2C_FIELD(temp_v0_3, f32 *, 0x14)) + M2C_FIELD(temp_v0_3, f32 *, 0x28);
            var_a3 = D_800698A0;
            var_a1 = 0;
            sp20[2] = (temp_fv1f * M2C_FIELD(temp_v0_3, f32 *, 0x18)) + (temp_ft1 * M2C_FIELD(temp_v0_3, f32 *, 0x1C)) + (temp_ft0f * M2C_FIELD(temp_v0_3, f32 *, 0x20)) + M2C_FIELD(temp_v0_3, f32 *, 0x2C);
            sp20[0] = (temp_fv1f * M2C_FIELD(arg0, f32 *, 0x34)) + (temp_ft1 * M2C_FIELD(temp_v0_3, f32 *, 4)) + (temp_ft0f * M2C_FIELD(temp_v0_3, f32 *, 8)) + M2C_FIELD(temp_v0_3, f32 *, 0x24);
            if (D_8006973C != 0) {
                var_a0 = (s8 *) var_a3 + 0x1E;
                temp_v0_2 = var_a2 + 0xA;
                temp_ft0 = *(f32 *)0x202484;
loop_6:
                if ((*var_a3 != -1) && (temp_fv0 = sp20[0] - M2C_FIELD(var_a0, f32 *, -0x1A), sp10[0] = temp_fv0, temp_fv0_2 = sp20[1] - M2C_FIELD(var_a0, f32 *, -0x16), sp10[1] = temp_fv0_2, temp_fv0f_2 = sp20[2] - M2C_FIELD(var_a0, f32 *, -0x12), sp10[2] = temp_fv0f_2, temp_fv1 = (temp_fv0 * temp_fv0) + (temp_fv0_2 * temp_fv0_2) + (temp_fv0f_2 * temp_fv0f_2), temp_fv0_3 = M2C_FIELD(var_a0, f32 *, -0xA), (temp_fv1 < temp_fv0_3))) {
                    temp_fv0f_2 = *(f32 *)0x202480;
                    temp_fv0f_2 -= ((temp_fv1 / temp_fv0_3));
                    temp_fv0_4 = (f32) M2C_FIELD(var_a0, u8 *, -2) * temp_fv0f_2;
                    if (temp_ft0 <= temp_fv0_4) {
                      s8 var_v0_1;
                        var_v0_1 = (s32) (temp_fv0_4 - temp_ft0) | 0x80000000;
                        M2C_FIELD(temp_v0_2, s8 *, -6) = var_v0_1;
                      *var_a2 = var_v0_1;
                    } else {
                      s32 var_v0_2_;
                        var_v0_2_ = (s8) (s32) temp_fv0_4;
                        M2C_FIELD(temp_v0_2, s8 *, -6) = var_v0_2_;
                      *var_a2 = var_v0_2_;
                    }
                    
                    temp_fv0_4 = (f32) M2C_FIELD(var_a0, u8 *, -1) * temp_fv0f_2;
                    if (temp_ft0 <= temp_fv0_4) {
                      s8 var_v0_2_1;
                        var_v0_2_1 = (s32) (temp_fv0_4 - temp_ft0) | 0x80000000;
                        M2C_FIELD(temp_v0_2, s8 *, -5) = var_v0_2_1;
                      M2C_FIELD(temp_v0_2, s8 *, -9) = var_v0_2_1;
                    } else {
                      s8 var_v0_2_2;
                        var_v0_2_2 = (s8) (s32) temp_fv0_4;
                        M2C_FIELD(temp_v0_2, s8 *, -5) = var_v0_2_2;
                      M2C_FIELD(temp_v0_2, s8 *, -9) = var_v0_2_2;
                    }
                    
                    temp_fv0_6 = (f32) M2C_FIELD(var_a0, u8 *, 0) * temp_fv0f_2;
                    var_v0_3 = (u32) temp_fv0_6;
                    M2C_FIELD(temp_v0_2, s8 *, -4) = (s8) var_v0_3;
                    M2C_FIELD(temp_v0_2, s8 *, -8) = (s8) var_v0_3;
                    if (temp_fv1 != 0.0f) {
                        var_fv1 = *(f32 *)0x202488 / temp_fv1;
                    } else {
                        var_fv1 = *(f32 *)0x20248C;
                    }
                    M2C_FIELD(temp_v0_2, s8 *, -2) = (s8) (s32) (sp10[0] * var_fv1);
                    M2C_FIELD(temp_v0_2, s8 *, -1) = (s8) (s32) (sp10[1] * var_fv1);
                    var_a2 += 0x10;
                    M2C_FIELD(temp_v0_2, s8 *, 0) = (s8) (s32) (sp10[2] * var_fv1);
                    temp_v0_4 = D_80069838 + 1;
                    D_80069838 = temp_v0_4;
                    temp_v0_2 += 0x10;
                    if (temp_v0_4 < 6) {
                        goto block_27;
                    }
                } else {
block_27:
                    var_a1 += 1;
                    var_a0 += 46;
                    var_a3 += 46;
                    if (var_a1 < (u32) D_8006973C) {
                        goto loop_6;
                    }
                }
            }
        }
    }
}
