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

void *func_8021E3F0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 arg5_late;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_v0;
    s32 var_v1;
    void *temp_t6;
    void *temp_t6_10;
    void *temp_t6_11;
    void *temp_t6_12;
    void *temp_t6_13;
    void *temp_t6_14;
    void *temp_t6_15;
    void *temp_t6_16;
    void *temp_t6_17;
    void *temp_t6_18;
    void *temp_t6_19;
    void *temp_t6_20;
    void *temp_t6_21;
    void *temp_t6_22;
    void *temp_t6_23;
    void *temp_t6_24;
    void *temp_t6_3;
    void *temp_t6_4;
    void *temp_t6_5;
    void *temp_t6_6;
    void *temp_t6_7;
    void *temp_t6_8;
    void *temp_t6_9;
    void *var_t0;
    void *var_t1;
    void *var_t2;
    void *var_t3;
    void *var_t4;
    void *var_t5;
    void *var_t6;
    void *var_t6_entry;
    s32 temp;

    arg5_late = arg5;
    temp = arg1 & 0xFF;
    temp_a1 = temp;
    if (temp_a1 != 1) {
        s32 var_v0_arm;
        if (temp_a1 < 2) {
            if (temp_a1 != 0) {
                return arg0;
            }
            do { temp_t6 = arg0 + 8; } while (0);
            
            temp_t6_3 = (temp_t6 + 8) + 8;
            temp_t6_4 = temp_t6_3 + 8;
            temp_t6_5 = temp_t6_4 + 8;
            temp_t6_6 = temp_t6_5 + 8;
            var_t6_entry = temp_t6_6 + 8;
            temp_a3 = (arg2 & 7) << 0x15;
            temp_a1_2 = (s32) (arg4 << 0x10) >> 0x11;
            temp_a1_3 = (((s32) (temp_a1_2 + 7) >> 3) & 0x1FF) << 9;
            M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_a3 | (((temp_a1_2 - 1) & 0xFFF) | 0xFD080000));
            M2C_FIELD(arg0, s32 *, 4) = arg3;
            M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_a3 | (temp_a1_3 | 0xF5080000));
            M2C_FIELD(temp_t6, s32 *, 4) = 0x07000000;
            M2C_FIELD(temp_t6, s32 *, 8) = 0xE6000000;
            temp_a0 = (s16) arg4 - 1;
            M2C_FIELD((temp_t6 + 8), s32 *, 4) = 0;
            M2C_FIELD((temp_t6 + 8), s32 *, 8) = 0xF4000000;
            temp_v1 = (((s32) (arg5 << 0x10) >> 0xE) - 4) & 0xFFF;
            do { M2C_FIELD(temp_t6_3, s32 *, 4) = (s32) ((((temp_a0 * 2) & 0xFFF) << 0xC) | (temp_v1 | 0x07000000)); } while (0);
            M2C_FIELD(temp_t6_3, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_t6_4, s32 *, 4) = 0;
            M2C_FIELD(temp_t6_4, s32 *, 8) = (s32) (temp_a3 | (temp_a1_3 | 0xF5000000));
            M2C_FIELD(temp_t6_5, s32 *, 4) = 0;
            M2C_FIELD(temp_t6_5, s32 *, 8) = 0xF2000000;
            M2C_FIELD(temp_t6_6, s32 *, 4) = (s32) ((((temp_a0 * 4) & 0xFFF) << 0xC) | temp_v1);
            goto block_12;
        }
        if (temp_a1 != 2) {
            var_v0_arm = 3;
            if (temp_a1 != var_v0_arm) {
                return arg0;
            }
            temp_t6_7 = arg0 + 8;
            temp_t6_8 = temp_t6_7 + 8;
            var_t1 = temp_t6_8;
            temp_t6_9 = temp_t6_8 + 8;
            var_t2 = temp_t6_9;
            var_t0 = temp_t6_7;
            temp_t6_10 = temp_t6_9 + 8;
            var_t3 = temp_t6_10;
            temp_t6_11 = temp_t6_10 + 8;
            var_t4 = temp_t6_11;
            temp_t6_12 = temp_t6_11 + 8;
            var_t5 = temp_t6_12;
            var_t6 = temp_t6_12 + 8;
            var_a2 = (arg2 & 7) << 0x15;
            var_a1 = (s16) arg4 - 1;
            var_v0_arm = (((s32) (((s16) arg4 * 2) + 7) >> 3) & 0x1FF) << 9;
            M2C_FIELD(arg0, s32 *, 0) = (s32) (var_a2 | ((var_a1 & 0xFFF) | 0xFD180000));
            var_v1 = 0xF5180000;
            goto block_11;
        }
        temp_t6_13 = arg0 + 8;
        temp_t6_14 = temp_t6_13 + 8;
        var_t1 = temp_t6_14;
        temp_t6_15 = temp_t6_14 + 8;
        var_t2 = temp_t6_15;
        var_t0 = temp_t6_13;
        temp_t6_16 = temp_t6_15 + 8;
        var_t3 = temp_t6_16;
        temp_t6_17 = temp_t6_16 + 8;
        var_t4 = temp_t6_17;
        temp_t6_18 = temp_t6_17 + 8;
        var_t5 = temp_t6_18;
        var_t6 = temp_t6_18 + 8;
        var_a2 = (arg2 & 7) << 0x15;
        var_v1 = (s16) arg4 - 1;
        var_v0_arm = (((s32) (((s16) arg4 * 2) + 7) >> 3) & 0x1FF) << 9;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (var_a2 | ((var_v1 & 0xFFF) | 0xFD100000));
        var_v1 = 0xF5100000;
        goto block_11;
    }
    temp_t6_19 = arg0 + 8;
    temp_t6_20 = temp_t6_19 + 8;
    var_t1 = temp_t6_20;
    var_t0 = temp_t6_19;
    temp_t6_21 = temp_t6_20 + 8;
    var_t2 = temp_t6_21;
    temp_t6_22 = temp_t6_21 + 8;
    var_t3 = temp_t6_22;
    temp_t6_23 = temp_t6_22 + 8;
    var_t4 = temp_t6_23;
    temp_t6_24 = temp_t6_23 + 8;
    var_t5 = temp_t6_24;
    var_t6 = temp_t6_24 + 8;
    var_a2 = (arg2 & 7) << 0x15;
    var_a1 = (s16) arg4 - 1;
    var_v0 = (((s32) ((s16) arg4 + 7) >> 3) & 0x1FF) << 9;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (var_a2 | ((var_a1 & 0xFFF) | 0xFD080000));
    var_v1 = 0xF5080000;
block_11:
    temp_a2 = var_a2 | (var_v0 | var_v1);
    M2C_FIELD(arg0, s32 *, 4) = arg3;
    M2C_FIELD(var_t0, s32 *, 0) = temp_a2;
    M2C_FIELD(var_t0, s32 *, 4) = 0x07000000;
    M2C_FIELD(var_t1, s32 *, 0) = 0xE6000000;
    temp_a1_4 = ((var_a1 * 4) & 0xFFF) << 0xC;
    temp_v1_2 = (((s32) (arg5_late << 0x10) >> 0xE) - 4) & 0xFFF;
    M2C_FIELD(var_t1, s32 *, 4) = 0;
    M2C_FIELD(var_t2, s32 *, 0) = 0xF4000000;
    M2C_FIELD(var_t2, s32 *, 4) = (s32) (temp_a1_4 | (temp_v1_2 | 0x07000000));
    M2C_FIELD(var_t3, s32 *, 0) = 0xE7000000;
    M2C_FIELD(var_t3, s32 *, 4) = 0;
    M2C_FIELD(var_t4, s32 *, 0) = temp_a2;
    M2C_FIELD(var_t4, s32 *, 4) = 0;
    M2C_FIELD(var_t5, s32 *, 0) = 0xF2000000;
    M2C_FIELD(var_t5, s32 *, 4) = (s32) (temp_a1_4 | temp_v1_2);
block_12:
    return var_t6;
}
