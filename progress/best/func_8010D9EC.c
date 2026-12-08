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

void func_8010D13C(void *, void *, s32 *); /* matched callee */
void func_8010D1A0(void *); /* matched callee */
void func_802403D4(void); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK func_8010BCF4(void *);                      /* extern */
extern M2C_UNK D_80052770;
extern u16 D_80052776;
extern void *D_8006A4FC;
extern M2C_UNK D_8007558C;
extern void *D_8007AFF8;
extern M2C_UNK jtbl_102058;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x58, 0x5c, 0x60, 0x64, 0x68, 0x6c, 0x70, 0x74, 0x78, 0x7c, 0x88, 0x8c, 0x98, 0x9c, 0xa0, 0xa4], gap at: 0x80. */
s32 func_8010D9EC(void *arg0, void *arg1) {
    M2C_UNK sp40;
    M2C_UNK *sp50;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1f;
    s32 temp_v1_2;
    s32 temp_v1_3;
    u32 temp_v1;
    u8 temp_a0;
    void *temp_a1;
    void *temp_s6;
    void *var_s1;

    var_s1 = arg0;
    if ((var_s1 == NULL) || (M2C_FIELD(var_s1, s32 *, 4) == 0)) {
        goto block_2;
    }
    if (M2C_FIELD(var_s1, s32 *, 0xC) != 0) {
        temp_v1_2 = M2C_FIELD(arg1, s32 *, 0x10C);
        if (temp_v1_2 != 0x05F5E0FF) {
            if (temp_v1_2 > 0) {
                M2C_FIELD(arg1, s32 *, 0x10C) = (s32) (temp_v1_2 - M2C_FIELD(&D_80052770, s32 *, 4));
            } else if (M2C_FIELD(var_s1, s32 *, 0x44) & 1) {
                if (M2C_FIELD(var_s1, s32 *, 0) != 0) {
                    M2C_FIELD(arg1, s8 *, 0x67) = 1;
                    func_8010D1A0(arg1);
                    var_s1 = M2C_FIELD(arg1, M2C_UNK **, 0x104);
                    M2C_FIELD(var_s1, s32 *, 4) = (s32) (M2C_FIELD(var_s1, s32 *, 8) + (M2C_FIELD(arg1, s32 *, 0x108) * 0xC));
                }
            }
        }
        temp_v1_3 = M2C_FIELD(arg1, s32 *, 0x110);
        if (temp_v1_3 != 0x05F5E0FF) {
            if (temp_v1_3 > 0) {
                M2C_FIELD(arg1, s32 *, 0x110) = (s32) (temp_v1_3 - M2C_FIELD(&D_80052770, s32 *, 4));
            } else if ((M2C_FIELD(var_s1, s32 *, 0x44) & 2) && (M2C_FIELD(var_s1, s32 *, 0) != 0)) {
                M2C_FIELD(arg1, s8 *, 0x67) = 1;
                func_8010D1A0(arg1);
            }
        }
        if (M2C_FIELD(arg1, u8 *, 0x5D) != 0) {
            if ((M2C_FIELD(var_s1, s32 *, 0x44) & 8) && (M2C_FIELD(var_s1, s32 *, 0) != 0)) {
                M2C_FIELD(arg1, s8 *, 0x67) = 1;
                func_8010D1A0(arg1);
            }
            M2C_FIELD(arg1, u8 *, 0x5D) = 0U;
        }
        if (M2C_FIELD(arg1, u8 *, 1) == 0) {
            if ((M2C_FIELD(var_s1, s32 *, 0x44) & 0x20) && (M2C_FIELD(var_s1, s32 *, 0) != 0)) {
                M2C_FIELD(arg1, s8 *, 0x67) = 1;
                func_8010D1A0(arg1);
            }
            if (M2C_FIELD(arg1, u8 *, 1) != 0) {
                goto block_27;
            }
        } else {
block_27:
            if ((M2C_FIELD(var_s1, s32 *, 0x44) & 0x40) && (M2C_FIELD(var_s1, s32 *, 0) != 0)) {
                M2C_FIELD(arg1, s8 *, 0x67) = 1;
                func_8010D1A0(arg1);
            }
        }
        temp_fv0 = M2C_FIELD(M2C_FIELD(var_s1, M2C_UNK **, 0xC), f32 *, 8);
        if (((temp_fv0 * temp_fv0) < M2C_FIELD(D_8007AFF8, f32 *, 0x80)) && (M2C_FIELD(var_s1, s32 *, 0x44) & 0x10) && (M2C_FIELD(var_s1, s32 *, 0) != 0)) {
            M2C_FIELD(arg1, s8 *, 0x67) = 1;
            func_8010D1A0(arg1);
        }
        if (((u8) M2C_FIELD(arg1, u8 *, 0x138) >= 0xAU) && (M2C_FIELD(var_s1, s32 *, 0x44) & 0x80) && (M2C_FIELD(var_s1, s32 *, 0) != 0)) {
            M2C_FIELD(arg1, s8 *, 0x67) = 1;
            func_8010D1A0(arg1);
        }
        M2C_FIELD(arg1, s8 *, 0x67) = 0;
        if ((u8) M2C_FIELD(M2C_FIELD(var_s1, M2C_UNK **, 4), u8 *, 8) < 0xFEU) {
            M2C_FIELD(var_s1, u16 *, 0x12) = (u16) (M2C_FIELD(var_s1, u16 *, 0x12) + D_80052776);
        }
        func_8010BCF4(arg1);
        temp_s6 = &D_8007558C - 0x24;
        sp50 = &sp40;
loop_41:
        temp_v1 = M2C_FIELD(M2C_FIELD(var_s1, M2C_UNK **, 4), u8 *, 0) - 1;
        if (temp_v1 < 0x1BU) {
            return *(s32 *)((temp_v1 * 4) + &jtbl_102058);
        }
        if (M2C_FIELD(M2C_FIELD(var_s1, M2C_UNK **, 4), u8 *, 0) != 0x11) {
            temp_fv1f = M2C_FIELD(var_s1, f32 *, 0x40);
            if (temp_fv1f != 0.0f) {
                temp_fv1 = M2C_FIELD(temp_s6, f32 *, 0x24) - M2C_FIELD(D_8006A4FC, f32 *, 0x24);
                temp_fv0_2 = M2C_FIELD(temp_s6, f32 *, 0x2C) - M2C_FIELD(D_8006A4FC, f32 *, 0x2C);
                if (fabsf((temp_fv1 * temp_fv1) + (temp_fv0_2 * temp_fv0_2)) < (temp_fv1f * temp_fv1f)) {
                    M2C_FIELD(var_s1, u8 *, 0x10) = 1U;
                    M2C_FIELD(var_s1, f32 *, 0x40) = 0.0f;
                }
            }
        }
        temp_a1 = M2C_FIELD(var_s1, M2C_UNK **, 4);
        temp_a0 = M2C_FIELD(temp_a1, u8 *, 8);
        if (((s32) M2C_FIELD(var_s1, u16 *, 0x12) >= (temp_a0 * 0xA)) || (M2C_FIELD(var_s1, u8 *, 0x10) == 1) || (temp_a0 == 0xFE)) {
            M2C_FIELD(var_s1, u8 *, 0x10) = 0U;
            M2C_FIELD(var_s1, u16 *, 0x12) = 0U;
            M2C_FIELD(var_s1, s8 *, 0x11) = 0;
            M2C_FIELD(var_s1, M2C_UNK **, 4) = (void *) (M2C_FIELD(var_s1, M2C_UNK **, 4) + 0xC);
        }
        if (M2C_FIELD(temp_a1, u8 *, 8) != 0xFE) {
            if (0 != 0) {
                M2C_FIELD(var_s1, M2C_UNK **, 4) = NULL;
            }
            if (0 != 0) {
                func_8010D13C(arg1, arg1 + 0xBC, NULL);
            }
            return 1;
        }
        goto loop_41;
    }
block_2:
    return 0;
}
