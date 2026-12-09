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

f32 __builtin_sqrtf(f32, f32);                      /* extern */
M2C_UNK func_8011BA20(f32 *, M2C_UNK, M2C_UNK);     /* extern */
extern M2C_UNK D_80052770;
extern s32 D_800755F8;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x30, 0x34, 0x38, 0x3c, 0x40, 0x44, 0x48, 0x58, 0x5c, 0x60, 0x64], gap at: 0x4c. */
typedef struct {
    char pad0[0x1C];
    u16 m1C;
    char pad1E[0x26];
    s32 m44;
} Rec_func_802BC4F0_arg2;
typedef struct {
    char pad0[0x2C];
    f32 m2C;
} Rec_func_802BC4F0_temp_v0;
typedef struct {
    char pad0[0x2C];
    f32 m2C;
} Rec_func_802BC4F0_temp_v0_2;
typedef struct {
    f32 m0;
    f32 m4;
} Rec_func_802BC4F0_arg4;
typedef struct {
    char pad0[0x2C];
    f32 m2C;
} Rec_func_802BC4F0_temp_v0_3;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_802BC4F0_arg3;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_802BC4F0_arg5;
typedef struct {
    char pad0[0x2C];
    f32 m2C;
} Rec_func_802BC4F0_temp_v0_4;
typedef struct {
    char pad0[0x20];
    f32 m20;
    f32 m24;
    s32 m28;
} Rec_func_802BC4F0_temp_v1;
typedef struct {
    char pad0[0x24];
    f32 m24;
} Rec_func_802BC4F0_temp_v0_6;

void func_802BC4F0(s32 arg0, s32 arg1, void *arg2, void *arg3, void *arg4, void *arg5, f32 arg6) {
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv0f_3;
    f32 temp_fv1;
    s32 temp_a0;
    s32 temp_v0_5;
    s32 var_a0;
    s32 var_v0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v1;

    func_8011BA20(sp10, 0, 0xC);
    if (arg1 == 0) {
        if (M2C_FIELD(((arg0 * 0x30) + (((Rec_func_802BC4F0_arg2 *) arg2)->m44)), f32 *, 0x2C) != 0.0f) {
            var_a0 = 0;
            if (M2C_FIELD(&D_80052770, s32 *, 4) > 0) {
                do {
                    temp_v0 = (arg0 * 0x30) + (((Rec_func_802BC4F0_arg2 *) arg2)->m44);
                    temp_fv0f = (((Rec_func_802BC4F0_temp_v0 *) temp_v0)->m2C);
                    var_a0 += 1;
                    (((Rec_func_802BC4F0_temp_v0 *) temp_v0)->m2C) = (f32) (temp_fv0f - (temp_fv0f * *(f32 *)0x218030));
                } while (var_a0 < M2C_FIELD(&D_80052770, s32 *, 4));
            }
            temp_a0 = arg0 * 0x30;
            temp_v0_2 = temp_a0 + (((Rec_func_802BC4F0_arg2 *) arg2)->m44);
            if (fabsf((((Rec_func_802BC4F0_temp_v0_2 *) temp_v0_2)->m2C)) < *(f32 *)0x218034) {
                (((Rec_func_802BC4F0_temp_v0_2 *) temp_v0_2)->m2C) = 0.0f;
                M2C_FIELD((temp_a0 + (((Rec_func_802BC4F0_arg2 *) arg2)->m44)), s32 *, 0x20) = 0;
                M2C_FIELD((temp_a0 + (((Rec_func_802BC4F0_arg2 *) arg2)->m44)), s32 *, 0x24) = 0;
                M2C_FIELD((temp_a0 + (((Rec_func_802BC4F0_arg2 *) arg2)->m44)), s32 *, 0x28) = 0;
            }
        }
    } else {
        if ((arg3 == NULL) || ((((Rec_func_802BC4F0_arg2 *) arg2)->m1C) & 0x100)) {
            void *temp_v1_a1;
            void *temp_v0_6_a1;
            s32 var_v0_a1;
            s32 temp_v0_5_a1;
            sp10[1] = (((Rec_func_802BC4F0_arg4 *) arg4)->m4);
            if (((((Rec_func_802BC4F0_arg2 *) arg2)->m1C) & 0x100) && (D_800755F8 != 0)) {
                sp10[0] = ((((Rec_func_802BC4F0_arg4 *) arg4)->m0) - *(f32 *)0x218038);
            } else {
                sp10[0] = ((((Rec_func_802BC4F0_arg4 *) arg4)->m0));
            }
            if (sp10[1] < *(f32 *)0x21803C) {
                sp10[1] += *(f32 *)0x218040;
            }
            if (*(f32 *)0x218044 < sp10[1]) {
                sp10[1] -= *(f32 *)0x218048;
            }
            var_a0 = 0;
            if (M2C_FIELD(&D_80052770, s32 *, 4) > 0) {
                do {
                    temp_v0_3 = (arg0 * 0x30) + (((Rec_func_802BC4F0_arg2 *) arg2)->m44);
                    temp_fv0f_2 = (((Rec_func_802BC4F0_temp_v0_3 *) temp_v0_3)->m2C);
                    var_a0 += 1;
                    (((Rec_func_802BC4F0_temp_v0_3 *) temp_v0_3)->m2C) = (f32) (temp_fv0f_2 + ((*(f32 *)0x21804C - temp_fv0f_2) * *(f32 *)0x218050));
                } while (var_a0 < M2C_FIELD(&D_80052770, s32 *, 4));
                var_v0_a1 = arg0 * 3;
            } else {
                goto block_32;
            }
            temp_v0_5_a1 = var_v0_a1 * 0x10;
            temp_v1_a1 = temp_v0_5_a1 + (((Rec_func_802BC4F0_arg2 *) arg2)->m44);
            (((Rec_func_802BC4F0_temp_v1 *) temp_v1_a1)->m20) = sp10[0];
            (((Rec_func_802BC4F0_temp_v1 *) temp_v1_a1)->m24) = sp10[1];
            (((Rec_func_802BC4F0_temp_v1 *) temp_v1_a1)->m28) = sp10[2];
            temp_v0_6_a1 = temp_v0_5_a1 + (((Rec_func_802BC4F0_arg2 *) arg2)->m44);
            (((Rec_func_802BC4F0_temp_v0_6 *) temp_v0_6_a1)->m24) = (f32) ((((Rec_func_802BC4F0_temp_v0_6 *) temp_v0_6_a1)->m24) + arg6);
        } else {
            temp_fv1 = (((Rec_func_802BC4F0_arg3 *) arg3)->m0) - (((Rec_func_802BC4F0_arg5 *) arg5)->m0);
            sp20[0] = temp_fv1;
            { temp_fa0 = (((Rec_func_802BC4F0_arg3 *) arg3)->m4) - (((Rec_func_802BC4F0_arg5 *) arg5)->m4); }
            sp20[1] = temp_fa0;
            temp_fv0 = (((Rec_func_802BC4F0_arg3 *) arg3)->m8) - (((Rec_func_802BC4F0_arg5 *) arg5)->m8);
            temp_fa1 = sqrtf((temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0));
            sp20[2] = temp_fv0;
            if (temp_fa1 != 0.0f) {
                temp_fs0 = *(f32 *)0x218054;
                { sp10[0] = __builtin_sqrtf(-temp_fa0, temp_fa1) * temp_fs0; }
                if (sp20[2] != 0.0f) {
                    f32 var_fv0_2_a1;
                    var_fv0_2_a1 = __builtin_sqrtf(sp20[0], sp20[2]);
                    sp10[1] = var_fv0_2_a1 * temp_fs0;
                } else {
                    f32 var_fv0_2_a2;
                    var_fv0_2_a2 = (sp20[0] * *(f32 *)0x218058) / fabsf(sp20[0]);
                    sp10[1] = var_fv0_2_a2 * temp_fs0;
                }
                if (sp10[1] < *(f32 *)0x21805C) {
                    sp10[1] += *(f32 *)0x218060;
                }
                if (*(f32 *)0x218064 < sp10[1]) {
                    sp10[1] -= *(f32 *)0x218068;
                }
                var_a0 = 0;
                if (M2C_FIELD(&D_80052770, s32 *, 4) > 0) {
                    do {
                        temp_v0_4 = (arg0 * 0x30) + (((Rec_func_802BC4F0_arg2 *) arg2)->m44);
                        temp_fv0f_3 = (((Rec_func_802BC4F0_temp_v0_4 *) temp_v0_4)->m2C);
                        var_a0 += 1;
                        (((Rec_func_802BC4F0_temp_v0_4 *) temp_v0_4)->m2C) = (f32) (temp_fv0f_3 + ((*(f32 *)0x21806C - temp_fv0f_3) * *(f32 *)0x218070));
                    } while (var_a0 < M2C_FIELD(&D_80052770, s32 *, 4));
                }
block_32:
                var_v0 = arg0 * 3;
                temp_v0_5 = var_v0 * 0x10;
                temp_v1 = temp_v0_5 + (((Rec_func_802BC4F0_arg2 *) arg2)->m44);
                (((Rec_func_802BC4F0_temp_v1 *) temp_v1)->m20) = sp10[0];
                (((Rec_func_802BC4F0_temp_v1 *) temp_v1)->m24) = sp10[1];
                (((Rec_func_802BC4F0_temp_v1 *) temp_v1)->m28) = sp10[2];
                temp_v0_6 = temp_v0_5 + (((Rec_func_802BC4F0_arg2 *) arg2)->m44);
                (((Rec_func_802BC4F0_temp_v0_6 *) temp_v0_6)->m24) = (f32) ((((Rec_func_802BC4F0_temp_v0_6 *) temp_v0_6)->m24) + arg6);
            }
        }
    }
}
