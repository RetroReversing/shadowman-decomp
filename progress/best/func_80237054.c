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

extern void *D_8005E9F0;
extern s32 D_8005E9F8;
extern M2C_UNK D_8005EA30;
extern void *D_80061A10;
extern M2C_UNK D_80061A20;
extern u32 D_80069720;

typedef struct { unsigned char pad[4]; int value; } __repair_field_4;
void func_80237054(void *arg0) {
                            u32 count_next;
    f32 sp0[4];
    f32 sp10[4];
    f32 sp20[1];
#define sp20 (sp20[0])
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_3;
    f32 temp_f11_4;
    f32 temp_f11_5;
    f32 temp_f11_6;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f5;
    s32 var_a3;
    s32 var_t1;
    s32 var_t4;
    s32 var_t8;
    s32 var_t0;
    u16 *var_t7;
    void *temp_a2;
    void *temp_v1;
    void *temp_v1_2;
    void *var_t2;
    void *var_t3;
    f32 temp;

    temp_f5 = M2C_FIELD(arg0, f32 *, 0x14);
    if (temp_f5 != 0.0f) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 4);
        sp0[0] = temp_f0;
        temp_f11 = M2C_FIELD(arg0, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x20) = temp_f0;
        sp0[1] = temp_f11;
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0x24) = temp_f11;
        sp0[2] = temp_f0_2;
        M2C_FIELD(arg0, f32 *, 0x28) = temp_f0_2;
        sp0[0] -= M2C_FIELD(&D_8005EA30, f32 *, 0);
        sp0[1] -= M2C_FIELD(&D_8005EA30, f32 *, 4);
        sp0[2] = temp_f0_2 - M2C_FIELD(&D_8005EA30, f32 *, 8);
        var_t7 = M2C_FIELD(D_8005E9F0, u16 **, 8);
        var_t8 = 0;
        if (M2C_FIELD(D_8005E9F0, s16 *, 0x20) > 0) {
            var_t2 = (s8 *) var_t7 + 8;
            {
            s32 loopConst = 0x10;
            for (;;) {
                temp_f13 = (f32) M2C_FIELD(var_t2, s16 *, loopConst) - sp0[0];
                sp10[0] = temp_f13;
                temp_f2 = (f32) M2C_FIELD(var_t2, s16 *, 0x12) - sp0[1];
                sp10[1] = temp_f2;
                temp_f0_3 = (f32) M2C_FIELD(var_t2, s16 *, 0x14) - sp0[2];
                sp10[2] = temp_f0_3;
                temp_f11_2 = M2C_FIELD(arg0, f32 *, loopConst) + (f32) M2C_FIELD(var_t2, u16 *, 0x16);
                if (!((temp_f11_2 * temp_f11_2) <= ((temp_f13 * temp_f13) + (temp_f2 * temp_f2) + (temp_f0_3 * temp_f0_3))) && (var_t4 = 0, var_t3 = M2C_FIELD(D_80061A10, s32 *, 0x20) + (M2C_FIELD((M2C_FIELD(D_80061A10, s32 *, 0x14) + (*var_t7 * 0x12)), u16 *, 6) * 6), (M2C_FIELD(var_t2, u16 *, 0) != 0))) {
loop_6:
                    temp_v1 = M2C_FIELD(D_80061A10, s32 *, 0x18) + (M2C_FIELD(var_t3, u16 *, 0) * 6);
                    temp_f4 = (f32) M2C_FIELD(temp_v1, s16 *, 0) - sp0[0];
                    sp10[0] = temp_f4;
                    temp_f0_4 = (f32) M2C_FIELD(temp_v1, s16 *, 2) - sp0[1];
                    sp10[1] = temp_f0_4;
                    temp_f0_5 = (f32) M2C_FIELD(temp_v1, s16 *, 4) - sp0[2];
                    temp_f13_2 = (temp_f4 * temp_f4) + (temp_f0_4 * temp_f0_4) + (temp_f0_5 * temp_f0_5);
                    sp10[2] = temp_f0_5;
                    if (!(temp_f5 <= temp_f13_2) && (temp_a2 = D_8005E9F8 + (M2C_FIELD(var_t3, u16 *, 4) * 8), temp_f11_3 = (f32) M2C_FIELD(temp_a2, s8 *, 0) * temp_f4, sp20 = temp_f11_3, temp_f11_4 = temp_f11_3 + ((f32) M2C_FIELD(temp_a2, s8 *, 1) * sp10[1]), sp20 = temp_f11_4, sp20 = (temp_f11_4 + ((f32) M2C_FIELD(temp_a2, s8 *, 2) * sp10[2])) * *(f32 *)0x202410, !(sp20 <= 0.0f))) {
                        temp_f0_6 = sp20 * sp20;
                        sp20 = temp_f0_6;
                        if (temp_f13_2 != 0.0f) {
                            sp20 = temp_f0_6 / temp_f13_2;
                        }
                        temp = *(f32 *)0x202414;
                        temp_f11_5 = temp - (temp_f13_2 / temp_f5);
                        temp_f11_5 = temp_f11_5 * temp_f11_5 * sp20;
                        do { } while (0);
                        if ((u32) D_80069720 < 0xFA0U) {
                            if (M2C_FIELD(temp_a2, u8 *, 3) == 0) {
                                temp_v1_2 = (D_80069720 * 8) + (u8 *)&D_80061A20;
                                count_next = D_80069720 + 1;
                                M2C_FIELD(temp_v1_2, M2C_UNK **, 0) = temp_a2;
                                D_80069720 = count_next;
                                ((__repair_field_4 *)temp_v1_2)->value = (s32) ((__repair_field_4 *)temp_a2)->value;
                                M2C_FIELD(temp_a2, u8 *, 3) = 1U;
                            }
                            var_t0 = (s32) (temp_f11_5 * (f32) M2C_FIELD(arg0, u8 *, 0x1C)) + (u8) ((__repair_field_4 *)temp_a2)->value;
                            var_t1 = (s32) (temp_f11_5 * (f32) M2C_FIELD(arg0, u8 *, 0x1D)) + M2C_FIELD(temp_a2, u8 *, 5);
                            var_a3 = (s32) (temp_f11_5 * (f32) M2C_FIELD(arg0, u8 *, 0x1E)) + M2C_FIELD(temp_a2, u8 *, 6);
                            if (var_t0 >= 0x100) {
                                var_t0 = -1;
                            }
                            if (var_t1 >= 0x100) {
                                var_t1 = 0xFF;
                            }
                            if (var_a3 >= 0x100) {
                                var_a3 = 0xFF;
                            }
                            ((__repair_field_4 *)temp_a2)->value = var_t0;
                            M2C_FIELD(temp_a2, u8 *, 5) = (u8) var_t1;
                            M2C_FIELD(temp_a2, u8 *, 6) = (u8) var_a3;
                            goto block_20;
                        }
                    } else {
block_20:
                        var_t4 += 1;
                        var_t3 += 6;
                        if (var_t4 >= (s32) M2C_FIELD(var_t2, u16 *, 0)) {
                            goto block_21;
                        }
                        goto loop_6;
                    }
                } else {
block_21:
                    var_t8 += 1;
                    var_t2 += 0x28;
                    if (var_t8 < M2C_FIELD(D_8005E9F0, s16 *, 0x20)) {
                        continue;
                    }
                    var_t7 += 20;
                }
                break;
            }
            }
        }
    }
}
