/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80104EC4();
extern u16 *D_80059790;
extern s32 D_800597A0;

s32 func_8022C360(s32 arg0, void *arg1) {
    u16 sp10;
    u16 sp12;
    s32 temp_a0;
s32 __repair_phase_temp_a0;
    
    s32 temp_a0_3;
    s32 temp_t0;
    char *var_a0_2;
    u32 temp_a2;
    u32 temp_a2_2;
    u32 temp_lo;
u32 __repair_phase_temp_lo;
    
    u32 var_a1;
    u32 var_a1_2;
    u32 var_a1_3;
    u32 var_a1_4;
    u32 var_a1_5;
    u8 *temp_v1_2;
    u8 *temp_v1_4;
    u8 temp_v0_2;
    u8 temp_v0_3;
    void *temp_s1;
    void *temp_s1_10;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;
    void *temp_s1_5;
    void *temp_s1_6;
    void *temp_s1_7;
    void *temp_s1_8;
    void *temp_s1_9;
    void *temp_v0;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_3;
    void *var_a0;
    void *var_a0_3;
    void *var_a2;
    void *var_s1;
    s32 temp;

    var_s1 = M2C_FIELD(arg1, void **, 0xC);
    func_80104EC4(&sp10, 2U, 1, arg0);
    func_80104EC4(&sp12, 1U, 1, arg0);
    func_80104EC4(D_80059790, sp10, 1, arg0);
    if ((u8) sp12 != 1) {
        temp_a0 = (s32) (u8) sp12;
        if (temp_a0 >= 2) {
            var_a1_3 = 0;
            if ((u8) sp12 != 2) {

            } else {
                temp_lo = M2C_FIELD(arg1, u8 *, 5) * M2C_FIELD(arg1, u8 *, 4);
                if (temp_lo != 0) {
                    var_a0_2 = D_80059790;
                    do {
                        temp_v1_2 = &D_80059790[temp_lo] + var_a1_3;
                        var_a1_3 += 1;
                        M2C_FIELD(var_s1, s8 *, 0) = (s8) (((u16) M2C_FIELD(var_a0_2, u16 *, 0) >> 0xA) * 8);
                        temp_s1_7 = var_s1 + 1;
                        M2C_FIELD(var_s1, s8 *, 1) = (s8) (((u16) M2C_FIELD(var_a0_2, u16 *, 0) >> 2) & 0xF8);
                        temp_s1_8 = temp_s1_7 + 1;
                        temp_v0_3 = M2C_FIELD(var_a0_2, u8 *, 1);
                        var_a0_2 += 2;
                        M2C_FIELD(temp_s1_7, s8 *, 1) = (s8) ((temp_v0_3 & 0x1F) * 8);
                        M2C_FIELD(temp_s1_8, u8 *, 1) = (u8) *temp_v1_2;
                        var_s1 = temp_s1_8 + 1 + 1;
                    } while (var_a1_3 < temp_lo);
                }
            }
        } else {
            var_a1 = 0;
            if ((u8) sp12 != 0) {

            } else {
                temp_t0 = (s32) (M2C_FIELD(arg1, u8 *, 5) * M2C_FIELD(arg1, u8 *, 4)) >> 1;
                temp_v0 = D_80059790 + temp_t0;
                var_a0 = temp_v0;
                do {
                    *(s8 *)(D_800597A0 + var_a1) = ((u16) M2C_FIELD(var_a0, u16 *, 0) >> 0xA) * 8;
                    M2C_FIELD((var_a1 + D_800597A0), s8 *, 1) = (s8) (((u16) M2C_FIELD(var_a0, u16 *, 0) >> 2) & 0xF8);
                    temp_v1 = var_a1 + D_800597A0;
                    var_a1 += 3;
                    M2C_FIELD(temp_v1, s8 *, 2) = (s8) ((M2C_FIELD(var_a0, u8 *, 1) & 0x1F) * 8);
                    var_a0 += 2;
                } while (var_a1 < 0x30U);
                var_a1_2 = 0;
                if (temp_t0 != 0) {
                    var_a2 = temp_v0 + 0x20;
                    do {
                        __repair_phase_temp_a0 = ((u8) *(D_80059790 + var_a1_2) >> 4) * 3;
                        M2C_FIELD(var_s1, u8 *, 0) = (u8) *(u8 *)(D_800597A0 + __repair_phase_temp_a0);
                        temp_s1 = var_s1 + 1;
                        M2C_FIELD(var_s1, u8 *, 1) = (u8) M2C_FIELD((__repair_phase_temp_a0 + D_800597A0), u8 *, 1);
                        temp_s1_2 = temp_s1 + 1;
                        M2C_FIELD(temp_s1, u8 *, 1) = (u8) M2C_FIELD((__repair_phase_temp_a0 + D_800597A0), u8 *, 2);
                        temp_s1_3 = temp_s1_2 + 1;
                        M2C_FIELD(temp_s1_2, u8 *, 1) = (u8) M2C_FIELD(var_a2, u8 *, 0);
                        temp_a0 = (*(D_80059790 + var_a1_2) & 0xF) * 3;
                        temp_s1_4 = temp_s1_3 + 1;
                        M2C_FIELD(temp_s1_3, u8 *, 1) = (u8) *(u8 *)(D_800597A0 + temp_a0);
                        temp_s1_5 = temp_s1_4 + 1;
                        M2C_FIELD(temp_s1_4, u8 *, 1) = (u8) M2C_FIELD((temp_a0 + D_800597A0), u8 *, 1);
                        var_a1_2 += 1;
                        temp_s1_6 = temp_s1_5 + 1;
                        M2C_FIELD(temp_s1_5, u8 *, 1) = (u8) M2C_FIELD((temp_a0 + D_800597A0), u8 *, 2);
                        temp_v0_2 = M2C_FIELD(var_a2, u8 *, 1);
                        var_a2 += 2;
                        M2C_FIELD(temp_s1_6, u8 *, 1) = temp_v0_2;
                        var_s1 = temp_s1_6 + 1 + 1;
                    } while (var_a1_2 < (u32) temp_t0);
                }
            }
        }
    } else {
        __repair_phase_temp_lo = M2C_FIELD(arg1, u8 *, 5) * M2C_FIELD(arg1, u8 *, 4);
        temp_a2 = sp10 - (__repair_phase_temp_lo * 2);
        temp_v0_4 = D_80059790 + __repair_phase_temp_lo;
        var_a0_3 = temp_v0_4;
        temp_a2_2 = (temp_a2 >> 1) * 3;
        var_a1_4 = 0;
        if (temp_a2_2 != 0) {
            do {
                *(s8 *)(D_800597A0 + var_a1_4) = ((u16) M2C_FIELD(var_a0_3, u16 *, 0) >> 0xA) * 8;
                M2C_FIELD((var_a1_4 + D_800597A0), s8 *, 1) = (s8) (((u16) M2C_FIELD(var_a0_3, u16 *, 0) >> 2) & 0xF8);
                temp_v1_3 = var_a1_4 + D_800597A0;
                var_a1_4 += 3;
                M2C_FIELD(temp_v1_3, s8 *, 2) = (s8) ((M2C_FIELD(var_a0_3, u8 *, 1) & 0x1F) * 8);
                var_a0_3 += 2;
            } while (var_a1_4 < temp_a2_2);
        }
        var_a1_5 = 0;
        if (__repair_phase_temp_lo != 0) {
            do {
                temp_a0_3 = *(D_80059790 + var_a1_5) * 3;
                M2C_FIELD(var_s1, u8 *, 0) = (u8) *(u8 *)(D_800597A0 + temp_a0_3);
                temp_v1_4 = temp_v0_4 + (temp_a2 + var_a1_5);
                temp_s1_9 = var_s1 + 1;
                M2C_FIELD(var_s1, u8 *, 1) = (u8) M2C_FIELD((temp_a0_3 + D_800597A0), u8 *, 1);
                var_a1_5 += 1;
                temp_s1_10 = temp_s1_9 + 1;
                M2C_FIELD(temp_s1_9, u8 *, 1) = (u8) M2C_FIELD((temp_a0_3 + D_800597A0), u8 *, 2);
                M2C_FIELD(temp_s1_10, u8 *, 1) = (u8) *temp_v1_4;
                var_s1 = temp_s1_10 + 1 + 1;
            } while (var_a1_5 < __repair_phase_temp_lo);
        }
    }
    return (sp10 + 6) & 0xFFFF;
}
