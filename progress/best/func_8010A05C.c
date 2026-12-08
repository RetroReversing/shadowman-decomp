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

s32 func_80108B80(void); /* matched callee */
void func_80109A78(s32); /* matched callee */
s32 func_8026E2F4(s32); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK func_80107D8C(M2C_UNK, s16, M2C_UNK, M2C_UNK); /* extern */
s8 func_80109318(M2C_UNK, M2C_UNK *, M2C_UNK);      /* extern */
extern s8 D_8001FDF2;
extern M2C_UNK *D_800458F0;
extern M2C_UNK D_8004DF42;
extern s32 D_8005E9D8;
extern s16 D_8007336A;
extern u32 D_80074BB0;
extern M2C_UNK D_8007558C;
extern s32 D_800755F8;
extern M2C_UNK jtbl_100730;

M2C_UNK *func_8010A05C(void) {
    M2C_UNK *var_v0;
    M2C_UNK var_a0;

    if (M2C_FIELD(&D_8004DF42, s8 *, 0) == 0) {
        if (D_800755F8 != 0) {
            var_a0 = 0x141;
            if (D_8005E9D8 == 0) {
                var_a0 = 0x149;
            }
            M2C_FIELD(&D_8004DF42, s8 *, 1) = func_80109318(var_a0, &D_8007558C, 1);
            if (M2C_FIELD(&D_8004DF42, s8 *, 1) != -1) {
                M2C_FIELD(&D_8004DF42, s8 *, 0) = 1;
            }
        }
    } else if (D_800755F8 == 0) {
        func_80109A78((s32) M2C_FIELD(&D_8004DF42, s8 *, 1));
        M2C_FIELD(&D_8004DF42, s8 *, 0) = 0;
    }
    var_v0 = D_800458F0;
    if (var_v0 == NULL) {
        if (D_8001FDF2 != 0) {
            var_v0 = func_80108B80();
            if (var_v0 == NULL) {
                func_80107D8C(0x14, D_8007336A, 0, 0x7F);
                D_8001FDF2 = 0;
                goto block_13;
            }
            /* Duplicate return node #115. Try simplifying control flow for better match */
            return var_v0;
        }
block_13:
        var_v0 = &jtbl_100730;
        if ((u32) D_80074BB0 < 0x14U) {
            return *(s32 *)((D_80074BB0 * 4) + &jtbl_100730);
        }
        /* Duplicate return node #115. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
