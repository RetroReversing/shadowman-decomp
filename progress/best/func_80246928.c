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

void func_802C0C1C(s32); /* matched callee */
extern u8 D_209890[];
extern M2C_UNK D_80030630;
extern s32 D_80074BB0;

f32 func_80246928(f32 arg0) {
    f32 unset_f0;
    M2C_UNK *var_v0_2;
    s32 var_v0;
    s8 var_a0;
    s8 var_v1;

    if (!(unset_f0 <= arg0)) {
        var_v0 = (s32) arg0 & 1;
    } else {
        var_v0 = ((s32) (arg0 - unset_f0) | 0x80000000) & 1;
    }
    if (var_v0 != 0) {
        var_v0_2 = &D_80030630;
        var_v1 = M2C_FIELD(&D_80030630, u8 *, 0x1A3) | 2;
        var_a0 = M2C_FIELD(&D_80030630, u8 *, 0x263) | 2;
    } else {
        if (M2C_FIELD(((D_80074BB0 * 0x34) + D_209890), s16 *, 8) == 1) {
            func_802C0C1C(0);
        }
        var_v0_2 = &D_80030630;
        var_v1 = M2C_FIELD(&D_80030630, u8 *, 0x1A3) & 0xFD;
        var_a0 = M2C_FIELD(&D_80030630, u8 *, 0x263) & 0xFD;
    }
    M2C_FIELD(var_v0_2, s8 *, 0x1A3) = var_v1;
    M2C_FIELD(var_v0_2, s8 *, 0x263) = var_a0;
    return arg0;
}
