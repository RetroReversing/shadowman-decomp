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

extern s32 D_80052770;
extern s32 D_8006A710;
extern u8 D_8006A820[];
extern u8 D_8006A920;

void func_80241EF8(void) {
  u8 *__repair_entry_var_a2;
    s32 temp_a0;
    s32 temp_a3;
    
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a1;
    
    s32 var_t0;
    s32 var_t2;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v1;
    u16 temp_v1_4;
    u8 *var_a2;
    u8 *var_t1;
    u8 temp_v0;
    u8 temp_v0_4;

    do {
    var_t1 = &D_8006A920;
    var_t2 = 0;
    var_a2 = &D_8006A920 + 1;
    } while (0);
    do {
        var_t0 = (*(s32 *)((s8 *)&D_80052770 + 4));
        if (var_t0 != 0) {
            __repair_entry_var_a2 = var_a2;
            do {
                if ((*var_t1 != 0) && (temp_v1 = (*(u16 *)((s8 *)var_a2 + 5)), (*(u16 *)((s8 *)__repair_entry_var_a2 + 5)) = (u16) (temp_v1 - 1), ((s32) (temp_v1 << 0x10) < 0))) {
                    (*(u16 *)((s8 *)__repair_entry_var_a2 + 5)) = (u16) (*(u16 *)((s8 *)__repair_entry_var_a2 + 3));
                    if ((*(u8 *)((s8 *)__repair_entry_var_a2 + 2)) == 0) {
                        var_a1 = 0;
                        temp_a3 = ((*(u8 *)((s8 *)__repair_entry_var_a2 + 1)) - (*(u8 *)((s8 *)__repair_entry_var_a2 + 0))) + 1;
                        (*(u16 *)((s8 *)__repair_entry_var_a2 + 9)) = (u16) ((*(u16 *)((s8 *)__repair_entry_var_a2 + 9)) + 1);
                        if (temp_a3 > 0) {
                            do {
                                temp_a0 = (s32) (var_a1 + (s16) (*(u16 *)((s8 *)__repair_entry_var_a2 + 9))) % temp_a3;
                                temp_v1_2 = var_a1 + ((*(u8 *)((s8 *)__repair_entry_var_a2 + 0)));
                                var_a1 += 1;
                                *(s8 *)(temp_v1_2 + D_8006A820) = ((*(u8 *)((s8 *)__repair_entry_var_a2 + 0))) + temp_a0;
                            } while (var_a1 < temp_a3);
                            var_t0 -= 1;
                        } else {
                            goto block_20;
                        }
                    } else {
                        temp_a3 = (*(u8 *)((s8 *)__repair_entry_var_a2 + 1)) - (*(u8 *)((s8 *)__repair_entry_var_a2 + 0));
                        if ((*(s16 *)((s8 *)__repair_entry_var_a2 + 7)) != 0) {
                            temp_v0_2 = (*(u16 *)((s8 *)__repair_entry_var_a2 + 9)) + 1;
                            (*(u16 *)((s8 *)__repair_entry_var_a2 + 9)) = temp_v0_2;
                            if ((s16) temp_v0_2 >= temp_a3) {
                                (*(s16 *)((s8 *)__repair_entry_var_a2 + 7)) = 0;
                                goto block_15;
                            }
                            var_a1 = 0;
                        } else {
                            temp_v0_3 = (*(u16 *)((s8 *)__repair_entry_var_a2 + 9)) - 1;
                            (*(u16 *)((s8 *)__repair_entry_var_a2 + 9)) = temp_v0_3;
                            var_a1 = 0;
                            if ((temp_v0_3 << 0x10) <= 0) {
                                (*(s16 *)((s8 *)__repair_entry_var_a2 + 7)) = 1;
block_15:
                                var_a1 = 0;
                            }
                        }
                        if (temp_a3 >= 0) {
                            do {
                                var_a0 = (s16) (*(u16 *)((s8 *)__repair_entry_var_a2 + 9)) + var_a1;
                                if (temp_a3 < var_a0) {
                                    var_a0 = temp_a3 - (var_a0 - temp_a3);
                                }
                                temp_v1_3 = var_a1 + ((*(u8 *)((s8 *)__repair_entry_var_a2 + 0)));
                                var_a1 += 1;
                                *(s8 *)(temp_v1_3 + D_8006A820) = ((*(u8 *)((s8 *)__repair_entry_var_a2 + 0))) + var_a0;
                            } while (temp_a3 >= var_a1);
                        }
                        goto block_20;
                    }
                } else {
block_20:
                    var_t0 -= 1;
                }
            } while (var_t0 != 0);
        }
        var_a2 += 0xC;
        var_t2 += 1;
        var_t1 += 0xC;
    } while (var_t2 < 8);
    temp_v1_4 = (*(u16 *)((s8 *)&D_8006A710 + 0)) - ((*(s32 *)((s8 *)&D_80052770 + 4)) * 8);
    (*(u16 *)((s8 *)&D_8006A710 + 0)) = temp_v1_4;
    if ((s16) temp_v1_4 < 0) {
        (*(u16 *)((s8 *)&D_8006A710 + 0)) = (u16) (temp_v1_4 + 0x1000);
    }
    (*(f32 *)((s8 *)&D_8006A710 + 4)) = (f32) ((*(f32 *)((s8 *)&D_8006A710 + 4)) + (D_80074BC0 * *(f32 *)0x2027B0));
    (*(f32 *)((s8 *)&D_8006A710 + 8)) = (f32) ((*(f32 *)((s8 *)&D_8006A710 + 8)) + (D_80074BC0 * *(f32 *)0x2027B4));
}
