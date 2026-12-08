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

void func_80109A78(s32); /* matched callee */
void func_8026E26C(s32); /* matched callee */
s32 func_8026E2F4(s32); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
extern M2C_UNK jtbl_2033A8;

M2C_UNK *func_80253BA0(void *arg0) {
    u32 temp_v1;

    temp_v1 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), M2C_UNK **, 0x6C), u32 *, 8);
    if (temp_v1 >= 5U) {
        return &jtbl_2033A8;
    }
    return *(s32 *)((temp_v1 * 4) + &jtbl_2033A8);
}
