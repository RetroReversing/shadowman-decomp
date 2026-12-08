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

/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
M2C_UNK *func_802295C0(M2C_UNK *);                  /* extern */
s32 func_802DA6E0();                                /* extern */
extern u8 D_80059088;
extern u8 D_8007DC29;
extern M2C_UNK *D_8007E03C;
extern M2C_UNK *jtbl_2D6DF0;

M2C_UNK *func_802D980C(s32 arg0) {
    M2C_UNK *var_v0;
    s32 temp_v0;
    u32 temp_v1;

    if (D_8007DC29 != 0) {
        var_v0 = &D_8007E03C;
        if (D_80059088 != 1) {
            var_v0 = func_802295C0(D_8007E03C);
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_v0;
    }
    temp_v0 = func_802DA6E0();
    temp_v1 = temp_v0 - 2;
    if (temp_v0 == 0) {
        D_8007DC29 = 1;
        return (M2C_UNK *)1;
    }
    var_v0 = &jtbl_2D6DF0;
    if (temp_v1 >= 6U) {
        return var_v0;
    }
    return (&jtbl_2D6DF0)[temp_v1];
}
