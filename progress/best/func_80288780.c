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
void func_80270090(u8); /* matched callee */
u8 func_80271F04(s32, s32, s32); /* matched callee */
s32 func_80271F88(s32, s32); /* matched callee */
f32 func_80272260(void); /* matched callee */
void func_80273BCC(void); /* matched callee */
s32 func_80274204(s32); /* matched callee */
s32 func_80274BA4(s32, s16 *, u8); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_8026F8FC();                                /* extern */
M2C_UNK func_80270E5C(void);             /* extern */
s32 func_80273E28();                                /* extern */
M2C_UNK func_80275B84(M2C_UNK, f32);                /* extern */
extern void *D_8007AFF8;
extern u8 D_8007DB80;
extern M2C_UNK jtbl_2150D0;

s32 func_80288780(void) {
    f32 temp_fs0;
    s32 var_v0;
    u16 temp_v1_2;
    u8 temp_v1;

    func_80273BCC();
    if (M2C_FIELD(D_8007AFF8, u16 *, 0x90) == 0) {
        func_80270E5C();
    } else {
        if (M2C_FIELD(M2C_FIELD(D_8007AFF8, M2C_UNK **, 0x10C), s16 *, 4) != 4) {
            if (M2C_FIELD(D_8007AFF8, u16 *, 0x1C) != 0) {
                if (D_8007DB80 == 1) {
                    M2C_FIELD(D_8007AFF8, u16 *, 0x1C) = (u16) M2C_FIELD(D_8007AFF8, u16 *, 0xA4);
                }
                temp_v1_2 = M2C_FIELD(D_8007AFF8, u16 *, 0xA4) - M2C_FIELD(D_8007AFF8, u16 *, 0x1C);
                M2C_FIELD(D_8007AFF8, u16 *, 0xA4) = temp_v1_2;
                if ((temp_v1_2 << 0x10) <= 0) {
                    func_80270090(0x14U);
                }
            }
        }
        M2C_FIELD(D_8007AFF8, u16 *, 0x1C) = 0U;
    }
    var_v0 = func_8026F8FC() & 0xFF;
    if (var_v0 != 0) {
        temp_fs0 = M2C_FIELD(D_8007AFF8, f32 *, 0x6C);
        func_80272260();
        func_80275B84(0xF, temp_fs0);
        temp_v1 = M2C_FIELD(D_8007AFF8, u8 *, 0x3B);
        if (temp_v1 < 0x16U) {
            return *(s32 *)((temp_v1 * 4) + &jtbl_2150D0);
        }
        var_v0 = func_80273E28();
        /* Duplicate return node #75. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
