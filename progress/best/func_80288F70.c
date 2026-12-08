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

void func_80270090();
u8 func_80271F04();
s32 func_80271F88();
s32 func_8027206C();
f32 func_80272260();
void func_80273BCC();
s32 func_80274204();
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_8026EE9C();
s32 func_8026F8FC();
s32 func_80270E5C();
s32 func_80273E28();
s32 func_80275B84(s32, f32);                /* extern */
extern char D_00215130[];
extern void *D_8007AFF8;

s32 func_80288F70(void) {
    s32 var_v0;
    u8 temp_v1;

    func_80273BCC();
    func_80270E5C();
    if (M2C_FIELD(D_8007AFF8, u8 *, 0x3B) != 0x17) {
        func_8026EE9C(0x17);
    }
    var_v0 = func_8026F8FC() & 0xFF;
    if (var_v0 != 0) {
        func_80272260();
        func_80275B84(0x12, M2C_FIELD(D_8007AFF8, f32 *, 0x6C));
        temp_v1 = M2C_FIELD(D_8007AFF8, u8 *, 0x3B);
        if (temp_v1 < 0x18U) {
            return *(s32 *)((temp_v1 * 4) + D_00215130);
        }
        var_v0 = func_80273E28();
        /* Duplicate return node #60. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
