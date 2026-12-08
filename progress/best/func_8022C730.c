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

s32 func_80104EC4(s32, s32, s32, s32); /* matched callee */
/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
void *func_80103878(s32, M2C_UNK, M2C_UNK);         /* extern */
void *func_801043F8(s32, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK func_80104E4C(s32, s32, M2C_UNK);           /* extern */
s32 func_80104F44(s32);                             /* extern */
M2C_UNK func_8011BA20();  /* extern */
s32 func_8022C2A0(u8);                              /* extern */
M2C_UNK func_8022FE7C(s32);                         /* extern */
s32 func_802304E0(M2C_UNK);                         /* extern */
extern u32 D_8002C1B4;
extern s32 D_8002D1F0;
extern s32 D_8002D1F4;
extern s32 D_8002D1F8;
extern s32 D_80059790;
extern s32 D_80059794;
extern s32 D_80059798;
extern s32 D_8005979C;
extern s32 D_800597A0;
extern M2C_UNK jtbl_201E70;
extern M2C_UNK jtbl_201EF0;

void *func_8022C730(s32 arg0, void *arg1, s32 arg2) {
    M2C_UNK sp10;
    s32 sp14;
    s32 sp18;
    s32 *sp24;
    s32 sp28[2];
    s32 *temp_t1;
    s32 *var_s0_2;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 var_fp;
    u32 var_s5;
    u32 var_s5_2;
    u32 var_s5_3;
    void *var_s0;
    void *var_s1;
    void *var_s7;

    temp_s3 = D_8002D1F8;
    sp18 = 0;
    func_80104E4C(temp_s3, 0, 0);
    func_80104EC4((s32) &sp10, 4, 1, temp_s3);
    func_80104E4C(temp_s3, (arg0 + 1) * 0xA, 0);
    func_80104EC4((s32) &sp14, 4, 1, temp_s3);
    var_fp = func_80104F44(temp_s3) & 0xFF;
    if (var_fp == 0) {
        var_fp = 0x100;
    }
    temp_s0 = func_80104F44(temp_s3) & 0xFF;
    func_80104EC4((s32) &sp18, 4, 1, temp_s3);
    var_s7 = arg1;
    if (arg1 == NULL) {
        if ((arg2 & 0xFF) == 1) {
            var_s7 = func_80103878((var_fp * 0x10) + sp18, 3, 0);
        } else {
            var_s7 = func_801043F8((var_fp * 0x10) + sp18, 3, 0);
        }
    }
    temp_v0 = func_802304E0(0x4E20);
    temp_t1 = temp_v0 + 0x4000;
    temp_s2 = var_fp * 4;
    D_8005979C = temp_v0;
    D_80059794 = temp_v0;
    D_80059798 = temp_v0 + 0x2000;
    D_80059790 = temp_v0;
    sp24 = temp_t1;
    D_800597A0 = temp_v0 + 0x3D00;
    sp28[0] = temp_v0 + 0x4800;
    func_8011BA20(temp_t1, 0, temp_s2, &D_800597A0);
    func_8011BA20(temp_v0 + 0x4400, 0, temp_s2);
    var_s5 = 0;
    D_8002D1F0 += 1;
    D_8002D1F4 += (var_fp * 0x10) + sp18;
    if (var_fp != 0) {
        sp28[1] = 0xFFFF7FFF;
loop_8:
        func_80104E4C(temp_s3, sp14, 0);
        temp_v1_2 = func_80104F44(temp_s3) & 0xFF;
        if (temp_v1_2 < 0x1FU) {
            return *(s32 *)((temp_v1_2 * 4) + &jtbl_201E70);
        }
        var_s5 += 1;
        if (var_s5 >= var_fp) {
            goto block_30;
        }
        goto loop_8;
    }
block_30:
    var_s5_2 = 0;
    if (var_fp != 0) {
        var_s0 = var_s7;
loop_32:
        temp_v1 = M2C_FIELD(var_s0, u8 *, 0) - 5;
        if (temp_v1 < 0x19U) {
            return *(s32 *)((temp_v1 * 4) + &jtbl_201EF0);
        }
        M2C_FIELD(var_s0, s16 *, 2) = -1;
        M2C_FIELD(var_s0, u8 *, 0) = (s32) ((s32) M2C_FIELD(var_s0, u8 *, 0) & 0xFF80FFFF);
        M2C_FIELD(var_s0, u8 *, 4) = (s32) (((s32) M2C_FIELD(var_s0, u8 *, 4) & ~0x7F00) | ((func_8022C2A0(M2C_FIELD(var_s0, u8 *, 4)) & 0x7F) << 8));
        var_s5_2 += 1;
        M2C_FIELD(var_s0, u8 *, 4) = (s32) (((s32) M2C_FIELD(var_s0, u8 *, 4) & ~0x7F) | (func_8022C2A0(M2C_FIELD(var_s0, u8 *, 5)) & 0x7F));
        var_s0 += 0x10;
        if (var_s5_2 >= var_fp) {
            goto block_65;
        }
        goto loop_32;
    }
block_65:
    var_s5_3 = 0;
    if (var_fp != 0) {
        var_s1 = var_s7;
        var_s0_2 = sp24;
        do {
            temp_a1 = *var_s0_2;
            if (temp_a1 != 0) {
                func_80104E4C(temp_s3, temp_a1, 0);
                func_80104EC4(M2C_FIELD(var_s1, s32 *, 8), 0x20, 1, temp_s3);
            }
            var_s1 += 0x10;
            var_s5_3 += 1;
            var_s0_2 += 4;
        } while (var_s5_3 < var_fp);
    }
    func_8022FE7C(D_8005979C);
    D_8002C1B4 = var_fp;
    return var_s7;
}
