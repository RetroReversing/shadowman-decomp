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
extern char D_80045930[];
extern s32 jtbl_21ACB0;

void *func_802D52D8(void *arg0) {
    s32 temp_v1_2;
    u32 temp_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *var_v0;

    temp_v1 = M2C_FIELD(arg0, s32 *, 4) - 3;
    if (temp_v1 < 0x10U) {
        return *(s32 *)((temp_v1 * 4) + &jtbl_21ACB0);
    }
    temp_a0 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 4) * 0x14) + D_80045930), s32 **, 8);
    var_v0 = arg0 + 8;
    if (temp_a0 != NULL) {
        var_v0 = arg0 + 8;
        if (M2C_FIELD(M2C_FIELD(temp_a0, s32 **, 0x88), s32 *, 0x18) == 1) {
            temp_a0_2 = M2C_FIELD(temp_a0, s32 **, 0x6C);
            temp_v1_2 = M2C_FIELD(temp_a0_2, s32 *, 0x44);
            if (temp_v1_2 & 0x10) {
                M2C_FIELD(temp_a0_2, s32 *, 0x44) = (s32) (temp_v1_2 ^ 0x10);
            }
            var_v0 = arg0 + 8;
        }
    }
    return var_v0;
}
