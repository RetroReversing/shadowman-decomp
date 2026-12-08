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

void func_80110964();
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_801119BC();
s32 func_80116750();
extern char D_001021E0[];
extern char D_001021E4[];

s32 func_80111470(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 sp18;
    u16 sp1A;
    s16 temp_v1;
    s32 temp_a0_2;
    s32 temp_fp;
    s32 temp_s2;
    s32 temp_s3;
    s32 var_s3;
    s32 var_s6;
    s32 var_v0;
    s32 var_v1;
    void *temp_a0;
    void *temp_a1;
    void *temp_v1_2;

    var_s3 = arg4;
    var_s6 = arg2;
    sp1A = 0;
    sp18 = 0;
    if (M2C_FIELD(arg0, s32 **, 0x3C) != NULL) {
        var_v1 = arg3;
loop_2:
        temp_fp = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x3C), s32 *, 4);
        temp_s2 = temp_fp - var_v1;
        if (var_s6 >= temp_s2) {
            var_v0 = temp_s2 < 0xA1;
            if (temp_s2 < 0) {
                func_80116750(D_001021E0, D_001021E4, 0x67);
                var_v0 = temp_s2 < 0xA1;
            }
            if (var_v0 == 0) {
                func_80116750(D_001021E0, D_001021E4, 0x68);
            }
            temp_v1 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x3C), s16 *, 8);
            if ((u32) temp_v1 < 0x11U) {
                return M2C_FIELD((temp_v1 * 4), s32 *, 0x1021F0);
            }
            var_s3 = func_801119BC(arg0, &sp18, &sp1A, temp_s2, arg3, var_s3);
            temp_v1_2 = M2C_FIELD(arg0, s32 **, 0x3C);
            M2C_FIELD(arg0, s32 (**)(void *, s16, s32), 8)(arg0, M2C_FIELD(temp_v1_2, s16 *, 8), M2C_FIELD(temp_v1_2, s32 *, 0xC));
            var_s6 -= temp_s2;
            temp_a1 = M2C_FIELD(arg0, s32 **, 0x3C);
            temp_a0 = M2C_FIELD(temp_a1, s32 **, 0);
            sp1A += temp_s2 * 2;
            M2C_FIELD(arg0, s32 **, 0x3C) = temp_a0;
            if (temp_a0 == NULL) {
                M2C_FIELD(arg0, s32 *, 0x40) = 0;
            }
            func_80110964(temp_a1);
            var_v1 = temp_fp;
            if (M2C_FIELD(arg0, s32 **, 0x3C) == NULL) {
                goto block_42;
            }
            goto loop_2;
        }
        goto block_43;
    }
block_42:
block_43:
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x34);
    temp_s3 = func_801119BC(arg0, &sp18, &sp1A, var_s6, arg3, var_s3);
    if (temp_a0_2 < M2C_FIELD(arg0, s32 *, 0x30)) {
        M2C_FIELD(arg0, s32 *, 0x30) = temp_a0_2;
    }
    return temp_s3;
}
