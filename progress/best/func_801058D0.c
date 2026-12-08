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

u32 func_801058D0(s32 arg0, void *arg1, s32 arg2, void *arg3) {
    s32 unset_t3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_t3;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t1;
    s32 var_t2;
    u16 temp_v0;
    u32 temp_a1;
    u32 temp_v1;
    void *temp_v0_3;
    void *temp_v0_5;

loop_0:
    temp_v0 = M2C_FIELD(arg1, u16 *, 0xC);
    temp_t3 = unset_t3 + 1;
    if (temp_v0 == 0) {
        goto loop_0;
    }
    if ((M2C_FIELD(arg3, u32 *, 0x10) & ((1 << temp_v0) - 1)) != M2C_FIELD(arg1, s32 *, 8)) {
        goto loop_0;
    }
    temp_v0_2 = M2C_FIELD(arg1, u8 *, 0xD) - 1;
    var_t0 = temp_v0_2;
    if ((temp_v0_2 & 0xFF) != 0xFF) {
        do {
            if (M2C_FIELD(arg3, u8 *, 0) == 0) {
                temp_v0_3 = M2C_FIELD(arg3, s32 **, 4);
                M2C_FIELD(arg3, u8 *, 0) = 0x10U;
                M2C_FIELD(arg3, s32 **, 4) = (void *) (temp_v0_3 + 2);
                M2C_FIELD(arg3, u32 *, 0x10) = (u32) ((M2C_FIELD(temp_v0_3, u8 *, 3) << 0x18) + (M2C_FIELD(temp_v0_3, u8 *, 2) << 0x10) + (M2C_FIELD(temp_v0_3, u8 *, 1) << 8) + M2C_FIELD(temp_v0_3, u8 *, 0));
            }
            temp_a0 = var_t0 - 1;
            var_t0 = temp_a0;
            M2C_FIELD(arg3, u32 *, 0x10) = (u32) ((u32) M2C_FIELD(arg3, u32 *, 0x10) >> 1);
            M2C_FIELD(arg3, u8 *, 0) -= 1;
        } while ((temp_a0 & 0xFF) != 0xFF);
    }
    temp_v1 = temp_t3 & 0xFF;
    var_t2 = 0;
    if (temp_v1 < 2U) {
        return temp_v1;
    }
    temp_v0_4 = temp_t3 - 2;
    var_t1 = temp_v0_4;
    var_t0_2 = 1;
    if ((temp_v0_4 & 0xFF) != 0xFF) {
        do {
            if (M2C_FIELD(arg3, u8 *, 0) == 0) {
                temp_v0_5 = M2C_FIELD(arg3, s32 **, 4);
                M2C_FIELD(arg3, u8 *, 0) = 0x10U;
                M2C_FIELD(arg3, s32 **, 4) = (void *) (temp_v0_5 + 2);
                M2C_FIELD(arg3, u32 *, 0x10) = (u32) ((M2C_FIELD(temp_v0_5, u8 *, 3) << 0x18) + (M2C_FIELD(temp_v0_5, u8 *, 2) << 0x10) + (M2C_FIELD(temp_v0_5, u8 *, 1) << 8) + M2C_FIELD(temp_v0_5, u8 *, 0));
            }
            temp_a1 = M2C_FIELD(arg3, u32 *, 0x10);
            if (temp_a1 & 1) {
                var_t2 |= var_t0_2;
            }
            var_t0_2 *= 2;
            temp_a0_2 = var_t1 - 1;
            var_t1 = temp_a0_2;
            M2C_FIELD(arg3, u32 *, 0x10) = (u32) (temp_a1 >> 1);
            M2C_FIELD(arg3, u8 *, 0) -= 1;
        } while ((temp_a0_2 & 0xFF) != 0xFF);
    }
    return (var_t2 | (1 << ((temp_t3 & 0xFF) - 1))) & 0xFFFF;
}
