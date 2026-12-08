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

u32 func_80113AD0(void); /* matched callee */
void func_8023A0DC(f32, f32, f32, void *, void *); /* matched callee */
void func_8023B714(void *, void *, void *); /* matched callee */
void func_802403D4(void); /* matched callee */
void func_80270090(u8); /* matched callee */
f32 func_802738C8(f32, f32, f32, M2C_UNK, f32);     /* extern */
M2C_UNK func_802776D8(M2C_UNK, void **);            /* extern */
extern M2C_UNK D_212078;
extern s32 D_800311F0;
extern void *D_8006A4FC;
extern s32 D_8006A588;
extern f32 D_8007AFE4;
extern void *D_8007AFF8;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x38, 0x3c, 0x40, 0x44, 0x48, 0x4c, 0x58, 0x5c, 0x60, 0x64], gap at: 0x50. */
void func_80271370(void) {
    f32 sp18[3];
    f32 sp28[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f4;
    f32 var_f20;
    f32 var_f20_2;
    f32 var_f21;
    s32 temp_a0;
    s32 temp_v0_4;
    s32 temp_v1_2;
    s32 var_v1;
    s32 var_v1_2;
    u8 temp_v1;
    void **var_a1;
    void **var_s4;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1_3;
    void *temp_v1_4;

    M2C_FIELD(D_8007AFF8, s8 *, 0x3C) = 2;
    M2C_FIELD(D_8007AFF8, u8 *, 0x54) = 0U;
    if (!(M2C_FIELD(D_8007AFF8, s32 *, 0x44) & 1)) {
        temp_a0 = M2C_FIELD(D_8007AFF8, s32 *, 0x44) | 1;
        M2C_FIELD(D_8007AFF8, f32 *, 0x70) = (f32) M2C_FIELD(D_8006A4FC, f32 *, 0x24);
        M2C_FIELD(D_8007AFF8, f32 *, 0x74) = (f32) M2C_FIELD(D_8006A4FC, f32 *, 0x28);
        M2C_FIELD(D_8007AFF8, s32 *, 0x44) = temp_a0;
        M2C_FIELD(D_8007AFF8, f32 *, 0x78) = (f32) M2C_FIELD(D_8006A4FC, f32 *, 0x2C);
        temp_f20 = M2C_FIELD(D_8006A4FC, f32 *, 0x1C);
        if (M2C_FIELD(D_8007AFF8, s8 *, 0x51) == 3) {
            if (!(temp_a0 & 0x400000) && (func_80113AD0() & 1)) {
                M2C_FIELD(D_8007AFF8, f32 *, 0x60) = temp_f20;
            } else {
                temp_f21 = *(f32 *)0x213F98;
                M2C_FIELD(D_8007AFF8, f32 *, 0x60) = (f32) (temp_f20 - temp_f21);
                if (func_80113AD0() & 1) {
                    M2C_FIELD(D_8007AFF8, f32 *, 0x60) = (f32) (temp_f20 + temp_f21);
                }
            }
        }
        temp_v1 = (u8) M2C_FIELD(D_8007AFF8, s8 *, 0x51);
        M2C_FIELD(D_8007AFF8, s8 *, 0x51) = (s8) (temp_v1 - 1);
        if ((temp_v1 << 0x18) <= 0) {
            M2C_FIELD(D_8006A4FC, f32 *, 0x24) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x70);
            M2C_FIELD(D_8006A4FC, f32 *, 0x28) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x74);
            M2C_FIELD(D_8006A4FC, s32 *, 0xC) = 0;
            M2C_FIELD(D_8006A4FC, s32 *, 0x10) = 0;
            M2C_FIELD(D_8006A4FC, s32 *, 0x14) = 0;
            M2C_FIELD(D_8006A4FC, f32 *, 0x2C) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x78);
            M2C_FIELD(D_8007AFF8, s8 *, 0x51) = 3;
            M2C_FIELD(D_8007AFF8, s32 *, 0x28) = 0;
            M2C_FIELD(D_8007AFF8, s32 *, 0x44) = (s32) (M2C_FIELD(D_8007AFF8, s32 *, 0x44) & ~1);
            temp_v1_2 = M2C_FIELD(D_8007AFF8, s32 *, 0x44);
            if (!(temp_v1_2 & 0x400000)) {
                M2C_FIELD(D_8007AFF8, u8 *, 0x54) = (u8) M2C_FIELD(((M2C_FIELD(D_8007AFF8, u8 *, 0x40) * 0x6C) + &D_212078), u8 *, 0x45);
                func_80270090(2U);
                return;
            }
            var_f20 = M2C_FIELD(D_8006A4FC, f32 *, 0x1C) + *(f32 *)0x213F9C;
            if (var_f20 < 0.0f) {
                var_f20 += *(f32 *)0x213FA0;
            }
            temp_f0 = *(f32 *)0x213FA4;
            if (temp_f0 < var_f20) {
                var_f20 -= temp_f0;
            }
            temp_f0_2 = *(f32 *)0x213FA8;
            M2C_FIELD(D_8007AFF8, s32 *, 0x44) = (s32) (temp_v1_2 | 0x40);
            if (!(temp_f0_2 <= var_f20)) {
                var_v1 = (s32) var_f20;
                var_a1 = (void **)0x80080000;
            } else {
                var_v1 = (s32) (var_f20 - temp_f0_2) | 0x80000000;
                var_a1 = &D_8007AFF8;
            }
            M2C_FIELD(D_8007AFF8, s16 *, 0x2C) = (s16) var_v1;
            temp_a0_2 = *var_a1;
            M2C_FIELD(temp_a0_2, u8 *, 0x5C) = (u8) M2C_FIELD(((M2C_FIELD(temp_a0_2, u8 *, 0x40) * 0x6C) + &D_212078), u8 *, 0xE);
            temp_v1_3 = *var_a1;
            if (M2C_FIELD(temp_v1_3, s32 *, 0x48) & 8) {
                M2C_FIELD(temp_v1_3, u8 *, 0x54) = 0x14U;
            } else {
                M2C_FIELD(temp_v1_3, s8 *, 0x4F) = 0;
                temp_a0_3 = *var_a1;
                M2C_FIELD(temp_a0_3, u8 *, 0x54) = (u8) M2C_FIELD(((M2C_FIELD(temp_a0_3, u8 *, 0x40) * 0x6C) + &D_212078), u8 *, 0x45);
            }
            M2C_FIELD(D_8007AFF8, s8 *, 0x14) = 0x32;
            M2C_FIELD(D_8007AFF8, s8 *, 0x3E) = 0;
            M2C_FIELD(D_8007AFF8, s8 *, 0x3D) = 0x28;
            func_80270090(0xFU);
            return;
        }
        var_f20_2 = M2C_FIELD(D_8007AFF8, f32 *, 0x60);
        M2C_FIELD(D_8007AFF8, u8 *, 0x5C) = (u8) M2C_FIELD(((M2C_FIELD(D_8007AFF8, u8 *, 0x40) * 0x6C) + &D_212078), u8 *, 0xD);
        M2C_FIELD(D_8007AFF8, f32 *, 0x60) = (f32) (var_f20_2 + *(f32 *)0x213FAC);
        if (!((u8) M2C_FIELD(D_8007AFF8, s8 *, 0x51) & 1)) {
            var_f20_2 = -var_f20_2;
        }
        if (var_f20_2 < 0.0f) {
            var_f20_2 += *(f32 *)0x213FB0;
        }
        temp_f0_3 = *(f32 *)0x213FB4;
        if (temp_f0_3 < var_f20_2) {
            var_f20_2 -= temp_f0_3;
        }
        M2C_FIELD(D_8007AFF8, f32 *, 0x64) = var_f20_2;
        M2C_FIELD(D_8007AFF8, u8 *, 0x68) = 0xAU;
        return;
    }
    temp_f20_2 = M2C_FIELD(D_8006A4FC, f32 *, 0x1C);
    M2C_FIELD(D_8006A4FC, f32 *, 0x1C) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x64);
    M2C_FIELD(D_8006A4FC, f32 *, 0x24) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x70);
    M2C_FIELD(D_8006A4FC, f32 *, 0x28) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x74);
    M2C_FIELD(D_8006A4FC, s32 *, 0xC) = 0;
    M2C_FIELD(D_8006A4FC, s32 *, 0x10) = 0;
    M2C_FIELD(D_8006A4FC, s32 *, 0x14) = 0;
    M2C_FIELD(D_8006A4FC, f32 *, 0x2C) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x78);
    func_8023B714(D_8006A4FC + 0x18, D_8006A4FC + 0x34, D_8006A4FC + 0x24);
    sp18[0] = M2C_FIELD(D_8006A4FC, f32 *, 0x24);
    sp18[1] = M2C_FIELD(D_8006A4FC, f32 *, 0x28);
    sp18[2] = M2C_FIELD(D_8006A4FC, f32 *, 0x2C);
    func_8023A0DC(0.0f, 0.0f, (f32) M2C_FIELD(D_8007AFF8, u8 *, 0x68), sp28, D_8006A4FC + 0x34);
    temp_f0_4 = (f32) M2C_FIELD(D_8007AFF8, u8 *, 0x68) + *(f32 *)0x213FB8;
    temp_f4 = *(f32 *)0x213FBC;
    if (temp_f4 <= temp_f0_4) {
        var_v1_2 = (s32) (temp_f0_4 - temp_f4) | 0x80000000;
        var_s4 = &D_8006A4FC;
    } else {
        var_v1_2 = (s32) temp_f0_4;
        var_s4 = (void **)0x80070000;
    }
    M2C_FIELD(D_8007AFF8, u8 *, 0x68) = (u8) var_v1_2;
    temp_a0_4 = *var_s4;
    M2C_FIELD(temp_a0_4, f32 *, 0x24) = (f32) (M2C_FIELD(temp_a0_4, f32 *, 0x24) + sp28[0]);
    M2C_FIELD(temp_a0_4, f32 *, 0x28) = (f32) (M2C_FIELD(temp_a0_4, f32 *, 0x28) + sp28[1]);
    D_800311F0 = 1;
    M2C_FIELD(temp_a0_4, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_a0_4, f32 *, 0x2C) + sp28[2]);
    sp18[0] = M2C_FIELD(temp_a0_4, f32 *, 0x24);
    sp18[1] = M2C_FIELD(temp_a0_4, f32 *, 0x28) + M2C_FIELD(((M2C_FIELD(D_8007AFF8, u8 *, 0x40) * 0x6C) + &D_212078), f32 *, 0x38);
    sp18[2] = M2C_FIELD(temp_a0_4, f32 *, 0x2C);
    func_8023A0DC(0.0f, 0.0f, (f32) M2C_FIELD(((M2C_FIELD(D_8007AFF8, u8 *, 0x40) * 0x6C) + &D_212078), u8 *, 0x3C), sp28, temp_a0_4 + 0x34);
    temp_v0 = *var_s4;
    sp28[1] = sp18[1];
    sp28[0] += M2C_FIELD(temp_v0, f32 *, 0x24);
    sp28[2] += M2C_FIELD(temp_v0, f32 *, 0x2C);
    func_802403D4();
    temp_a0_5 = D_8007AFF8;
    var_f21 = (f32) D_8006A588;
    D_800311F0 = 0;
    if (!(M2C_FIELD(M2C_FIELD(temp_a0_5, M2C_UNK **, 0x10C), u16 *, 0x1C) & 0x20)) {
        temp_f22 = *(f32 *)0x213FC0;
        temp_v0_2 = *var_s4;
        temp_f0_5 = func_802738C8(M2C_FIELD(temp_v0_2, f32 *, 0x24), M2C_FIELD(temp_v0_2, f32 *, 0x28), M2C_FIELD(temp_v0_2, f32 *, 0x2C), 0, temp_f22);
        temp_v1_4 = *var_s4;
        M2C_FIELD(temp_v1_4, f32 *, 0x24) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x70);
        M2C_FIELD(temp_v1_4, f32 *, 0x28) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x74);
        M2C_FIELD(temp_v1_4, f32 *, 0x1C) = temp_f20_2;
        M2C_FIELD(temp_v1_4, f32 *, 0x2C) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x78);
        if (M2C_FIELD(D_8007AFF8, f32 *, 0x8C) < *(f32 *)0x213FC4) {
            var_f21 = temp_f22;
        }
        if (((f64) D_8007AFE4 < fabs((f64) (M2C_FIELD(temp_v1_4, f32 *, 0x28) - temp_f0_5))) || (var_f21 == temp_f22)) {
            M2C_FIELD(temp_v1_4, f32 *, 0x24) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x70);
            M2C_FIELD(temp_v1_4, f32 *, 0x28) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x74);
            M2C_FIELD(temp_v1_4, f32 *, 0x1C) = temp_f20_2;
            M2C_FIELD(temp_v1_4, f32 *, 0x2C) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x78);
            goto block_43;
        }
        goto block_45;
    }
    temp_v0_3 = *var_s4;
    M2C_FIELD(temp_v0_3, f32 *, 0x24) = (f32) M2C_FIELD(temp_a0_5, f32 *, 0x70);
    M2C_FIELD(temp_v0_3, f32 *, 0x28) = (f32) M2C_FIELD(temp_a0_5, f32 *, 0x74);
    M2C_FIELD(temp_v0_3, f32 *, 0x1C) = temp_f20_2;
    M2C_FIELD(temp_v0_3, f32 *, 0x2C) = (f32) M2C_FIELD(temp_a0_5, f32 *, 0x78);
    if (var_f21 == *(f32 *)0x213FC8) {
block_43:
        M2C_FIELD(temp_a0_5, s32 *, 0x44) = (s32) (M2C_FIELD(temp_a0_5, s32 *, 0x44) & ~1);
        return;
    }
block_45:
    if ((u8) M2C_FIELD(D_8007AFF8, u8 *, 0x68) >= 0xC8U) {
        M2C_FIELD(D_8007AFF8, s8 *, 0x3E) = 0;
        M2C_FIELD(D_8007AFF8, s8 *, 0x3D) = 0x28;
        M2C_FIELD(D_8006A4FC, f32 *, 0x24) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x70);
        M2C_FIELD(D_8006A4FC, f32 *, 0x28) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x74);
        M2C_FIELD(D_8006A4FC, f32 *, 0x1C) = temp_f20_2;
        M2C_FIELD(D_8006A4FC, f32 *, 0x2C) = (f32) M2C_FIELD(D_8007AFF8, f32 *, 0x78);
        M2C_FIELD(D_8007AFF8, f32 *, 0x70) = sp28[0];
        M2C_FIELD(D_8007AFF8, f32 *, 0x74) = sp28[1];
        M2C_FIELD(D_8007AFF8, s32 *, 0x44) = (s32) (M2C_FIELD(D_8007AFF8, s32 *, 0x44) & ~1);
        M2C_FIELD(D_8007AFF8, s8 *, 0x3C) = 2;
        M2C_FIELD(D_8007AFF8, f32 *, 0x78) = sp28[2];
        M2C_FIELD(D_8007AFF8, s8 *, 0x51) = 3;
        M2C_FIELD(D_8007AFF8, s8 *, 0x14) = 0;
        M2C_FIELD(D_8007AFF8, s32 *, 0x28) = 0;
        temp_v0_4 = M2C_FIELD(D_8007AFF8, s32 *, 0x44) | 0x40;
        M2C_FIELD(D_8007AFF8, s32 *, 0x44) = temp_v0_4;
        if (temp_v0_4 & 0x400000) {
            M2C_FIELD(D_8006A4FC, s32 *, 0xC) = 0;
            M2C_FIELD(D_8006A4FC, s32 *, 0x10) = 0;
            M2C_FIELD(D_8006A4FC, s32 *, 0x14) = 0;
            if (!(M2C_FIELD(D_8007AFF8, s32 *, 0x48) & 8)) {
                M2C_FIELD(D_8007AFF8, s8 *, 0x4F) = 0;
            }
            M2C_FIELD(D_8007AFF8, s8 *, 0x3E) = 0;
            M2C_FIELD(D_8007AFF8, s8 *, 0x3D) = 0x28;
            func_802776D8(0xF, &D_8006A4FC);
            M2C_FIELD(D_8007AFF8, u8 *, 0x54) = (u8) M2C_FIELD(((M2C_FIELD(D_8007AFF8, u8 *, 0x40) * 0x6C) + &D_212078), u8 *, 0x45);
            M2C_FIELD(D_8007AFF8, s8 *, 0x14) = 0x32;
            if (M2C_FIELD(D_8007AFF8, s32 *, 0x48) & 8) {
                M2C_FIELD(D_8007AFF8, u8 *, 0x54) = 0x14U;
            }
            if (M2C_FIELD(D_8007AFF8, s32 *, 0x48) & 0x200) {
                M2C_FIELD(D_8007AFF8, s8 *, 0x54) = 0x28;
                return;
            }
            return;
        }
        func_802776D8(5, &D_8006A4FC);
        M2C_FIELD(D_8007AFF8, u8 *, 0x54) = (u8) M2C_FIELD(((M2C_FIELD(D_8007AFF8, u8 *, 0x40) * 0x6C) + &D_212078), u8 *, 0x45);
        if ((M2C_FIELD(D_8007AFF8, s32 *, 0x48) & 8) && (M2C_FIELD(D_8007AFF8, s8 *, 0x4C) > 0)) {
            M2C_FIELD(D_8007AFF8, u8 *, 0x54) = 0x14U;
        }
    }
}
