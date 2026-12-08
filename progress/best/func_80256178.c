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

M2C_UNK func_80109318(M2C_UNK, f32 *, M2C_UNK);     /* extern */
u32 func_80113AD0(void);                                /* extern */
f64 sqrt(f64);
f64 func_8011B5E0(f64);                             /* extern */
f64 func_8011B910(f64);                             /* extern */
f64 func_8011BDB0(f64);                             /* extern */
typedef struct { f32 x, y, z; } EffectVec;
M2C_UNK func_802A1140(f32 *, EffectVec *, f32, f32, f32, s32, f32, s32, s32, s32, s32); /* extern */
extern EffectVec D_2035C8;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x60, 0x64, 0x68, 0x70, 0x74, 0x78, 0x7c, 0x88, 0x8c, 0x90, 0x94], gap at: 0x80. */
void func_80256178(void *arg0) {
    f32 sp30[3];
    EffectVec sp40;
    f32 sp50[3];
    f32 var_f0_2;
    f32 temp_f0;
    f32 temp_f22;
    f32 temp_f22_2;
    f32 temp_f22_3;
    f32 temp_f23;
    f32 temp_f23_2;
    f32 temp_f26;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 var_f0;
    f32 var_f0_3;
    f32 var_f4_2;
    f64 temp_f20;
    f64 temp_f24;
    f64 temp_f26_2;
    f64 var_f4;
    f64 firstCos;
    f32 height;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;
    void *temp_s0;
    void *temp_s0_2;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x1C);
    temp_f0 = (f32) (func_8011BDB0((f64) M2C_FIELD(arg0, f32 *, 0x44)) * *(f64 *)0x2035D8);
    {
        f32 angle = temp_f0 * *(f32 *)0x2035E0;
        M2C_FIELD(temp_s0, f32 *, 0x18) = temp_f0;
        temp_f20 = (f64)angle;
    }
    temp_f22 = (f32) (func_8011B910(temp_f20) * *(f64 *)0x2035E8);
    firstCos = func_8011BDB0(temp_f20) * *(f64 *)0x2035F0;
    temp_f26 = *(f32 *)0x2035F8 - temp_f22;
    temp_f24 = *(f64 *)0x203600;
    temp_f23 = (f32)firstCos;
    height = (f32) (func_8011B5E0((f64) (temp_f26 * *(f32 *)0x2035FC)) * temp_f24);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), f32 *, 0x18) = height;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), f32 *, 0x28) = (f32) ((M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1C), f32 *, 0x28) + temp_f23) - (f32) sqrt((f64) (*(f32 *)0x203608 - (temp_f26 * temp_f26))));
    temp_f26_2 = *(f64 *)0x203610;
    temp_f22_2 = (f32) (func_8011B910(temp_f20) * temp_f26_2);
    temp_f23_2 = (f32) (func_8011BDB0(temp_f20) * temp_f26_2);
    temp_s0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x20);
    if (M2C_FIELD(arg0, s32 *, 4) >= 2) {
        var_f4 = func_8011B5E0((f64) ((*(f32 *)0x203618 - temp_f22_2) * *(f32 *)0x20361C)) * temp_f24;
    } else {
        var_f4 = func_8011B5E0((f64) ((*(f32 *)0x203620 - temp_f22_2) * *(f32 *)0x203624)) * *(f64 *)0x203628;
    }
    temp_f22_3 = *(f32 *)0x203630 - temp_f22_2;
    M2C_FIELD(temp_s0_2, f32 *, 0x18) = (f32) var_f4;
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x20), f32 *, 0x28) = (f32) ((M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x1C), f32 *, 0x28) + temp_f23_2) - (f32) __builtin_sqrt((f64) (*(f32 *)0x203634 - (temp_f22_3 * temp_f22_3))));
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x28) = (f32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x20), f32 *, 0x28) - *(f32 *)0x203638);
    sp40 = D_2035C8;
    temp_v1 = func_80113AD0();
    temp_f4 = M2C_FIELD(arg0, f32 *, 0x44);
    if ((*(f32 *)0x20363C < temp_f4) && (temp_f4 < *(f32 *)0x203640)) {
        if (temp_v1 & 1) {
            var_f4_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x24) + *(f32 *)0x203644;
            sp40.x = *(f32 *)0x203648;
        
sp30[0] = var_f4_2;
} else {
            var_f4_2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x24) - *(f32 *)0x20364C;
            sp40.x = *(f32 *)0x203650;
        
sp30[0] = var_f4_2;
}
        sp30[1] = *(f32 *)0x203654;
        var_f0 = (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x2C) + (f32) (temp_v1 & 0x1FF)) - *(f32 *)0x203658;
        goto block_16;
    }
    if (temp_v1 & 0x400) {
        var_f0_2 = *(f32 *)0x20365C;
        if (M2C_FIELD(arg0, s32 *, 4) >= 2) {
            var_f0_2 = *(f32 *)0x203660;
        }
        sp40.z = var_f0_2;
        sp30[0] = ((f32) (temp_v1 & 0x7F) + M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), f32 *, 0x24)) - *(f32 *)0x203664;
        sp30[1] = *(f32 *)0x203668;
        temp_v0 = func_80113AD0() & 0x7F;
        if (M2C_FIELD(arg0, s32 *, 4) >= 2) {
            var_v0 = temp_v0 - 0x81A;
        } else {
            var_v0 = temp_v0 + 0x4E7;
        }
        var_f0 = (f32) var_v0;
block_16:
        sp30[2] = var_f0;
        func_802A1140(sp30, &sp40, 0.98f, 16.0f, *(f32 *)0x20366C, 0x1C, (f32) ((s32)func_80113AD0() % 3), 0xFF, 0xFF, 0xFF, 2);
    }
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x44);
    temp_f3 = *(f32 *)0x203670;
    if (temp_f3 < temp_f2) {
        if ((temp_f2 - (M2C_FIELD(arg0, f32 *, 0x48) * D_80074BC0)) < temp_f3) {
            sp30[1] = *(f32 *)0x203674;
            sp30[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x24);
            sp30[2] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x2C);
            func_80109318(0x190, sp30, 0);
        }
    }
    if ((M2C_FIELD(arg0, f32 *, 0x44) - (M2C_FIELD(arg0, f32 *, 0x48) * D_80074BC0)) < 0.0f) {
        sp50[1] = *(f32 *)0x203678;
        sp50[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x18), f32 *, 0x24);
        var_f0_3 = *(f32 *)0x20367C;
        if (M2C_FIELD(arg0, s32 *, 4) >= 2) {
            var_f0_3 = *(f32 *)0x203680;
        }
        sp50[2] = var_f0_3;
        func_80109318(0x190, sp50, 0);
    }
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x44);
    temp_f3_2 = *(f32 *)0x203684;
    if ((temp_f3_2 < temp_f2_2) && ((temp_f2_2 - (M2C_FIELD(arg0, f32 *, 0x48) * D_80074BC0)) < temp_f3_2)) {
        func_80109318(0x1A3, (f32 *)((u8 *)M2C_FIELD(arg0, void **, 0x20) + 0x24), 0);
    }
}

