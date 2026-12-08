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

void func_8023A0DC(f32, f32, f32, void *, void *); /* matched callee */
void func_8023A154(f32, f32, f32, void *, void *); /* matched callee */
M2C_UNK func_80235F38(void *, f32 *);               /* extern */
s32 func_80235FD8(f32, f32, f32 *, f32 *, s32, s16); /* extern */
M2C_UNK func_802CB820();                            /* extern */
extern M2C_UNK D_800453D8;
extern M2C_UNK D_8005EA40;
extern M2C_UNK D_8005EA48;
extern f32 D_8005EA50;
extern u16 D_8005EA5C;
extern M2C_UNK D_8005EA60;
extern M2C_UNK D_8005EA68;
extern M2C_UNK D_8005EA80;
extern M2C_UNK D_80061960;
extern f32 D_80061968;
extern f32 D_80061970;
extern f32 D_80061974;
extern M2C_UNK D_8006197C;
extern s32 D_80061980;
extern u16 D_80061982;
extern void *D_80061A10;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x60, 0x64, 0x68, 0x6c, 0x70, 0x74, 0x78, 0x7c, 0x80, 0x84, 0x98, 0x9c, 0xa8, 0xac, 0xb8, 0xbc, 0xc8, 0xcc, 0xd0, 0xd4, 0xe0, 0xe4], gap at: 0x88. */
void func_8023567C(void *arg0, f32 arg1) {
    f32 sp18[3];
    f32 sp28[3];
    f32 sp38[3];
    f32 sp48[3];
    f32 sp58;
    f32 *var_t0;
    f32 *var_v0;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fa1f;
    f32 temp_fa1f_2;
    f32 temp_fs0;
    f32 temp_fs0f;
    f32 temp_fs1;
    f32 temp_fs1f;
    f32 temp_fs2f;
    f32 temp_fs3f;
    f32 temp_ft0f;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv0f_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1f;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_fs0;
    f32 var_fs0f;
    f32 var_fs1;
    f32 var_fs1f;
    f32 var_fs2;
    f32 var_fs2f;
    f32 var_fs3;
    f32 var_fs3f;
    f32 var_fs4;
    f32 var_fs4f;
    f32 var_fs5;
    f32 var_fs5f;
    f32 var_ft0f;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v1_4;
    s16 var_fp;
    s16 var_s3;
    s16 var_s3_2;
    s16 var_s3_3;
    s16 var_v1;
    s32 *var_s2;
    s32 *var_s2_2;
    s32 *var_s2_3;
    s32 temp_s4;
    s32 temp_v1_3;
    s32 var_v0_2;
    u16 *var_t2;
    u16 temp_v1;
    void *temp_a0;
    void *temp_a1;
    void *temp_s6;
    void *temp_v0_3;
    void *temp_v1_2;
    void *var_s0;
    void *var_s1;

    var_fp = 0;
    var_s3 = 0;
    var_fs4 = 0.0f;
    var_fs0 = M2C_FIELD(arg0, f32 *, 0x1C);
    var_fs1 = M2C_FIELD(arg0, f32 *, 0x20);
    var_fs0f = M2C_FIELD(arg0, f32 *, 0x24);
    var_fs4f = M2C_FIELD(arg0, f32 *, 0x10);
    var_fs5 = M2C_FIELD(arg0, f32 *, 0x14);
    var_fs5f = M2C_FIELD(arg0, f32 *, 0x18);
    var_s2 = M2C_FIELD(arg0, s32 **, 0x2C);
    D_80061980 = -1;
    M2C_FIELD(arg0, s16 *, 0x44) = 0;
    var_fs3 = 0.0f;
    sp58 = 0.0f;
    temp_fv0f = M2C_FIELD(arg0, f32 *, 4);
    var_fs2 = 0.0f;
    M2C_FIELD(&D_80061960, f32 *, 0) = temp_fv0f;
    temp_fv0 = M2C_FIELD(arg0, f32 *, 8);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(&D_80061960, f32 *, 4) = temp_fv0;
    D_80061968 = temp_fv1;
    M2C_FIELD(&D_8005EA60, f32 *, 4) = (f32) (temp_fv0f + var_fs0);
    M2C_FIELD(&D_8005EA68, f32 *, 0) = (f32) (temp_fv0 + var_fs1);
    M2C_FIELD(&D_8005EA68, f32 *, 4) = (f32) (temp_fv1 + var_fs0f);
    if (M2C_FIELD(arg0, s32 *, 0x28) > 0) {
        do {
            temp_v0 = var_s3 + 1;
            var_s3 = temp_v0;
            M2C_FIELD(var_s2, s16 *, 0x16) = 0;
            var_s2 += 0x58;
        } while (temp_v0 < M2C_FIELD(arg0, s32 *, 0x28));
    }
    var_t0 = &D_8005EA60 + 4;
loop_3:
    var_s3_2 = 0;
    var_fs3f = *var_t0;
    var_fs2f = M2C_FIELD(&D_8005EA68, f32 *, 0);
    var_fs1f = M2C_FIELD(&D_8005EA68, f32 *, 4);
    var_s2_2 = M2C_FIELD(arg0, s32 **, 0x2C);
    M2C_FIELD(&D_8006197C, s32 *, 0) = -1;
    D_80061974 = *(f32 *)0x2023B0;
    if (M2C_FIELD(arg0, s32 *, 0x28) > 0) {
        var_s1 = var_s2_2 + (var_fp * 0xC);
        var_s0 = var_s2_2 + 0x18;
        do {
            if (*var_s2_2 != 0) {
                var_fa0 = M2C_FIELD(var_s0, f32 *, -0x14);
                var_fa1 = M2C_FIELD(var_s0, f32 *, -0x10);
                var_ft0f = M2C_FIELD(var_s0, f32 *, -0xC);
                temp_s4 = M2C_FIELD(&D_8006197C, s32 *, 0);
                if ((var_fa0 != 0.0f) || (var_ft0f != 0.0f)) {
                    func_8023A0DC(var_fa0, var_fa1, var_ft0f, sp18, M2C_FIELD(arg0, M2C_UNK **, 0x60));
                    var_fa0 = sp18[0];
                    var_fa1 = sp18[1];
                    var_ft0f = sp18[2];
                }
                sp38[0] = M2C_FIELD(&D_80061960, f32 *, 0) + var_fa0;
                sp38[1] = M2C_FIELD(&D_80061960, f32 *, 4) + var_fa1;
                sp38[2] = D_80061968 + var_ft0f;
                sp48[0] = M2C_FIELD(&D_8005EA60, f32 *, 4) + var_fa0;
                sp48[2] = M2C_FIELD(&D_8005EA68, f32 *, 4) + var_ft0f;
                sp48[1] = M2C_FIELD(&D_8005EA68, f32 *, 0) + var_fa1;
                D_8005EA5C = M2C_FIELD(var_s0, u16 *, -4);
                temp_v1 = M2C_FIELD(var_s0, u16 *, -2) | func_80235FD8(var_fa0, var_fa1, sp38, sp48, M2C_FIELD(var_s0, s32 *, -8), var_s3_2);
                M2C_FIELD(var_s0, u16 *, -2) = temp_v1;
                if ((temp_v1 << 0x10) != 0) {
                    if (M2C_FIELD(&D_8006197C, s32 *, 0) != -1) {
                        M2C_FIELD(var_s0, u16 *, 0) = (u16) M2C_FIELD(&D_8006197C, u16 *, 2);
                        temp_v0_3 = (M2C_FIELD(&D_8006197C, s32 *, 0) * 0xC) + &D_8005EA80;
                        M2C_FIELD(var_s1, s32 *, 0x1C) = (s32) M2C_FIELD(temp_v0_3, s32 *, 0);
                        M2C_FIELD(var_s1, s32 *, 0x20) = (s32) M2C_FIELD(temp_v0_3, s32 *, 4);
                        M2C_FIELD(var_s1, s32 *, 0x24) = (s32) M2C_FIELD(temp_v0_3, s32 *, 8);
                        var_t2 = (u16 *)0x80060000;
                    } else {
                        M2C_FIELD(var_s1, s32 *, 0x1C) = 0;
                        M2C_FIELD(var_s1, s32 *, 0x20) = 0;
                        M2C_FIELD(var_s1, s32 *, 0x24) = 0;
                        var_t2 = &D_8005EA5C;
                    }
                    if (*var_t2 & 8) {
                        M2C_FIELD(&D_8006197C, s32 *, 0) = temp_s4;
                        goto block_18;
                    }
                    var_s1 += 0x58;
                } else {
                    M2C_FIELD(var_s1, s32 *, 0x1C) = -1;
                    goto block_18;
                }
            } else {
block_18:
                var_s1 += 0x58;
            }
            var_s0 += 0x58;
            temp_v0_2 = var_s3_2 + 1;
            var_s3_2 = temp_v0_2;
            var_s2_2 += 0x58;
        } while (temp_v0_2 < M2C_FIELD(arg0, s32 *, 0x28));
    }
    if (M2C_FIELD(&D_8006197C, s32 *, 0) != -1) {
        temp_v1_2 = (M2C_FIELD(&D_8006197C, s32 *, 0) * 0xC) + &D_8005EA80;
        temp_a0 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0);
        temp_a1 = M2C_FIELD(temp_v1_2, M2C_UNK **, 4);
        temp_s6 = M2C_FIELD(temp_v1_2, M2C_UNK **, 8);
        D_80061A10 = temp_a0;
        M2C_FIELD(&D_8005EA60, M2C_UNK **, 0) = temp_a1;
        if (M2C_FIELD(temp_a0, u16 *, 0x3C) & 2) {
            func_8023A154(M2C_FIELD(&D_80061960, f32 *, 0) - M2C_FIELD(temp_a1, f32 *, 0x58), M2C_FIELD(&D_80061960, f32 *, 4) - M2C_FIELD(temp_a1, f32 *, 0x5C), D_80061968 - M2C_FIELD(temp_a1, f32 *, 0x60), sp28, temp_a1 + 0x34);
            M2C_FIELD(&D_80061960, f32 *, 0) = sp28[0];
            M2C_FIELD(&D_80061960, f32 *, 4) = sp28[1];
            D_80061968 = sp28[2];
            func_8023A154(var_fs0, var_fs1, var_fs0f, sp28, M2C_FIELD(&D_8005EA60, M2C_UNK **, 0) + 0x34);
            var_fs0 = sp28[0];
            var_fs1 = sp28[1];
            var_fs0f = sp28[2];
            func_8023A154(var_fs4f, var_fs5, var_fs5f, sp28, M2C_FIELD(&D_8005EA60, M2C_UNK **, 0) + 0x34);
            var_fs4f = sp28[0];
            var_fs5 = sp28[1];
            var_fs5f = sp28[2];
            var_v0 = (f32 *)0x80060000;
        } else {
            M2C_FIELD(&D_80061960, f32 *, 0) = (f32) (M2C_FIELD(&D_80061960, f32 *, 0) - M2C_FIELD(temp_a1, f32 *, 0x24));
            M2C_FIELD(&D_80061960, f32 *, 4) = (f32) (M2C_FIELD(&D_80061960, f32 *, 4) - M2C_FIELD(temp_a1, f32 *, 0x28));
            D_80061968 -= M2C_FIELD(temp_a1, f32 *, 0x2C);
            var_v0 = &D_80061970;
        }
        temp_fv1_2 = *var_v0;
        temp_fv0_2 = *(f32 *)0x2023B4 - temp_fv1_2;
        temp_fs0 = var_fs0 * temp_fv0_2;
        temp_fs1 = var_fs1 * temp_fv0_2;
        temp_fs0f = var_fs0f * temp_fv0_2;
        M2C_FIELD(arg0, s16 *, 0x44) = 1;
        M2C_FIELD(arg0, u16 *, 0x46) = (u16) D_80061982;
        temp_fs3f = M2C_FIELD(&D_80061960, f32 *, 0) + (temp_fv1_2 * var_fs0);
        temp_fs2f = M2C_FIELD(&D_80061960, f32 *, 4) + (temp_fv1_2 * var_fs1);
        temp_fv0_3 = -M2C_FIELD(((M2C_FIELD(temp_s6, u16 *, 8) * 0x10) + M2C_FIELD(D_80061A10, s32 *, 0x1C)), f32 *, 4);
        D_8005EA50 = temp_fv0_3;
        M2C_FIELD(arg0, f32 *, 0x40) = temp_fv0_3;
        temp_fs1f = D_80061968 + (temp_fv1_2 * var_fs0f);
        func_80235F38(temp_s6, &D_8005EA50);
        var_fs3 = M2C_FIELD(&D_8005EA40, f32 *, 4);
        var_fs4 = M2C_FIELD(&D_8005EA48, f32 *, 4);
        temp_ft1 = -var_fs4;
        var_fs2 = M2C_FIELD(&D_8005EA40, f32 *, 0);
        temp_ft2 = (temp_fs0 * var_fs3) + (temp_fs0f * temp_ft1);
        temp_fv0f_2 = (temp_fs0 * var_fs4) + (temp_fs0f * var_fs3);
        temp_fv1_3 = -M2C_FIELD(&D_8005EA48, f32 *, 0);
        temp_fa1f = (temp_fs1 * M2C_FIELD(&D_8005EA48, f32 *, 0)) + (temp_fv0f_2 * var_fs2);
        sp58 = M2C_FIELD(&D_8005EA48, f32 *, 0);
        temp_ft2_2 = (var_fs4f * var_fs3) + (var_fs5f * temp_ft1);
        temp_ft1_2 = temp_ft2_2 * temp_ft1;
        temp_fa1 = -(((temp_fs1 * var_fs2) + (temp_fv0f_2 * temp_fv1_3)) * arg1);
        temp_ft0f = (temp_fa1 * temp_fv1_3) + (temp_fa1f * var_fs2);
        temp_fv0f_3 = (var_fs4f * var_fs4) + (var_fs5f * var_fs3);
        temp_fa1f_2 = (var_fs5 * M2C_FIELD(&D_8005EA48, f32 *, 0)) + (temp_fv0f_3 * var_fs2);
        temp_fa1_2 = -(((var_fs5 * var_fs2) + (temp_fv0f_3 * temp_fv1_3)) * arg1);
        temp_fv1_4 = (temp_fa1_2 * temp_fv1_3) + (temp_fa1f_2 * var_fs2);
        temp_fv1f = temp_fv1_4 * var_fs4;
        temp_fv1_5 = temp_fv1_4 * var_fs3;
        var_fs1 = (temp_fa1 * var_fs2) + (temp_fa1f * M2C_FIELD(&D_8005EA48, f32 *, 0));
        var_fs0 = (temp_ft2 * var_fs3) + (temp_ft0f * var_fs4);
        var_fs0f = (temp_ft2 * temp_ft1) + (temp_ft0f * var_fs3);
        var_fs5 = (temp_fa1_2 * var_fs2) + (temp_fa1f_2 * M2C_FIELD(&D_8005EA48, f32 *, 0));
        var_fs4f = (temp_ft2_2 * var_fs3) + temp_fv1f;
        var_fs5f = temp_ft1_2 + temp_fv1_5;
        if (M2C_FIELD(D_80061A10, u16 *, 0x3C) & 2) {
            func_8023A0DC(temp_fs3f, temp_fs2f, temp_fs1f, sp28, M2C_FIELD(&D_8005EA60, M2C_UNK **, 0) + 0x34);
            var_fs3f = sp28[0] + M2C_FIELD(M2C_FIELD(&D_8005EA60, M2C_UNK **, 0), f32 *, 0x58);
            var_fs2f = sp28[1] + M2C_FIELD(M2C_FIELD(&D_8005EA60, M2C_UNK **, 0), f32 *, 0x5C);
            var_fs1f = sp28[2] + M2C_FIELD(M2C_FIELD(&D_8005EA60, M2C_UNK **, 0), f32 *, 0x60);
            func_8023A0DC(var_fs0, var_fs1, var_fs0f, sp28, M2C_FIELD(&D_8005EA60, M2C_UNK **, 0) + 0x34);
            var_fs0 = sp28[0];
            var_fs1 = sp28[1];
            var_fs0f = sp28[2];
            func_8023A0DC(var_fs4f, var_fs5, var_fs5f, sp28, M2C_FIELD(&D_8005EA60, M2C_UNK **, 0) + 0x34);
            var_fs4f = sp28[0];
            var_fs5 = sp28[1];
            var_fs5f = sp28[2];
            var_v1 = var_fp + 1;
        } else {
            var_fs3f = temp_fs3f + M2C_FIELD(M2C_FIELD(&D_8005EA60, M2C_UNK **, 0), f32 *, 0x24);
            var_fs2f = temp_fs2f + M2C_FIELD(M2C_FIELD(&D_8005EA60, M2C_UNK **, 0), f32 *, 0x28);
            var_fs1f = temp_fs1f + M2C_FIELD(M2C_FIELD(&D_8005EA60, M2C_UNK **, 0), f32 *, 0x2C);
            var_v1 = var_fp + 1;
        }
        var_fp = var_v1;
        M2C_FIELD(&D_80061960, f32 *, 0) = var_fs3f;
        M2C_FIELD(&D_80061960, f32 *, 4) = var_fs2f;
        D_80061968 = var_fs1f;
        M2C_FIELD(&D_8005EA60, f32 *, 4) = (f32) (var_fs3f + var_fs0);
        M2C_FIELD(&D_8005EA68, f32 *, 0) = (f32) (var_fs2f + var_fs1);
        M2C_FIELD(&D_8005EA68, f32 *, 4) = (f32) (var_fs1f + var_fs0f);
        if (var_v1 >= 5) {
            var_v0_2 = var_fp << 0x10;
            if (arg0 == &D_800453D8) {
                func_802CB820();
                var_v0_2 = var_fp << 0x10;
            }
        } else {
            var_t0 = &D_8005EA60 + 4;
            if (!(*(f32 *)0x2023B8 < (fabsf(var_fs0) + fabsf(var_fs1) + fabsf(var_fs0f)))) {
                goto block_31;
            }
            goto loop_3;
        }
    } else {
block_31:
        var_v0_2 = var_fp << 0x10;
    }
    temp_v1_3 = var_v0_2 >> 0x10;
    if (temp_v1_3 < 5) {
        var_s2_3 = M2C_FIELD(arg0, s32 **, 0x2C);
        var_s3_3 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x28) > 0) {
            do {
                temp_v1_4 = var_s3_3 + 1;
                var_s3_3 = temp_v1_4;
                M2C_FIELD((var_s2_3 + (temp_v1_3 * 0xC)), s32 *, 0x1C) = -1;
                var_s2_3 += 0x58;
            } while (temp_v1_4 < M2C_FIELD(arg0, s32 *, 0x28));
        }
    }
    M2C_FIELD(arg0, f32 *, 0x48) = var_fs3f;
    M2C_FIELD(arg0, f32 *, 0x4C) = var_fs2f;
    M2C_FIELD(arg0, f32 *, 0x50) = var_fs1f;
    M2C_FIELD(arg0, f32 *, 0x54) = var_fs4f;
    M2C_FIELD(arg0, f32 *, 0x58) = var_fs5;
    M2C_FIELD(arg0, f32 *, 0x5C) = var_fs5f;
    M2C_FIELD(arg0, f32 *, 0x30) = var_fs2;
    M2C_FIELD(arg0, f32 *, 0x34) = var_fs3;
    M2C_FIELD(arg0, f32 *, 0x38) = sp58;
    M2C_FIELD(arg0, f32 *, 0x3C) = var_fs4;
}
