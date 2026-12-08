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

extern s32 D_800619D4;
extern s32 D_800619D8;

s32 func_80224CFC(void *arg0, u16 *arg1, s32 arg2, s32 arg3, u8 arg4) {
    f32 temp_ft0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s16 var_v0_6;
    s32 temp_t3;
    s32 temp_t4;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_t1;
    s32 var_t2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_4;
    char *var_t0;
    char *var_v1;
    char *var_v1_2;
    u16 var_v0_3;
    u8 temp_a2_2;
    u8 temp_a2_4;
    void *temp_a2;
    void *temp_a2_3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *var_a3;
    void *var_a3_2;
    void *var_a3_3;

    var_t0 = arg1;
    var_t1 = arg2;
    var_t2 = 0;
    if (arg3 & 1) {
        if (arg4 != 0) {
            var_a3 = (void *) ((6) + (s32) arg1);
            if (var_t1 != 0) {
                do {
                    if (!(M2C_FIELD(var_a3, u8 *, -5) & 4)) {
                        temp_t4 = M2C_FIELD(arg0, s32 *, 0x20);
                        temp_t3 = M2C_FIELD(var_a3, u16 *, 0) * 6;
                        temp_v1 = temp_t4 + temp_t3;
                        temp_a2 = (M2C_FIELD(temp_v1, u16 *, 0) * 6) + D_800619D4;
                        temp_v1_2 = (M2C_FIELD((temp_v1 + 6), u16 *, 6) * 6) + D_800619D4;
                        temp_v0 = (M2C_FIELD(temp_v1, u16 *, 6) * 6) + D_800619D4;
                        { temp_ft0 = (f32) M2C_FIELD(temp_v0, s16 *, 0); }
                        __repair_rows: { temp_fv1 = (f32) M2C_FIELD(temp_v0, s16 *, 2); }
if (0) goto __repair_rows;
                        var_a0 = (!((((temp_ft0 - (f32) M2C_FIELD(temp_a2, s16 *, 0)) * ((f32) M2C_FIELD(temp_v1_2, s16 *, 2) - temp_fv1)) - (((f32) M2C_FIELD(temp_v1_2, s16 *, 0) - temp_ft0) * (temp_fv1 - (f32) M2C_FIELD(temp_a2, s16 *, 2)))) >= 0.0f)) ? 0 : 1;
                        var_v1 = temp_t4 + temp_t3;
                        if (var_a0 != 0) {
                          u16 var_v0_3_1;
                            var_v0_3_1 = *(u16 *)var_t0 & 0xFF7F;
                          *(u16 *)var_t0 = var_v0_3_1;
                        } else {
                            var_a1 = 0xFF;
                            temp_a2_2 = (u8) *(u16 *)var_t0;
                            /*__repair_loop_weight*/do {  var_a0 = 0;  } while (0);
                            if (temp_a2_2 != 0) {
                                do {
                                    do { do { var_a0 += 1; } while (0); } while (0);
                                    var_a1 &= M2C_FIELD(((*(u16 *)var_v1 * 0x10) + D_800619D8), s32 *, 0xC);
                                    do { do { var_v1 += 6; } while (0); } while (0);
                                } while (var_a0 < (s32) temp_a2_2);
                            }
                            if (var_a1 != 0) {
                              u16 var_v0_3_2;
                                var_v0_3_2 = *(u16 *)var_t0 & 0xFF7F;
                              *(u16 *)var_t0 = var_v0_3_2;
                            } else {
                              u16 var_v0_3_3;
                                var_t2 += (u8) *(u16 *)var_t0;
                                var_v0_3_3 = *(u16 *)var_t0 | 0x80;
                              *(u16 *)var_t0 = var_v0_3_3;
                            }
                        }
                    }
                    do { do { var_t1 -= 1; } while (0); } while (0);
                    do { do { var_a3 += 0x12; } while (0); } while (0);
                    do { do { var_t0 += 0x12; } while (0); } while (0);
                } while (var_t1 != 0);
                return var_t2;
            }
            goto block_42;
        }
        var_a3_2 = (void *) ((6) + (s32) var_t0);
        if (var_t1 != 0) {
            do {
                if (!(M2C_FIELD(var_a3_2, u8 *, -5) & 4)) {
                    temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x20) + (M2C_FIELD(var_a3_2, u16 *, 0) * 6);
                    temp_a2_3 = (M2C_FIELD(temp_v1_3, u16 *, 0) * 6) + D_800619D4;
                    temp_v1_4 = (M2C_FIELD((temp_v1_3 + 6), u16 *, 6) * 6) + D_800619D4;
                    temp_v0_2 = (M2C_FIELD(temp_v1_3, u16 *, 6) * 6) + D_800619D4;
                    temp_ft0 = (f32) M2C_FIELD(temp_v0_2, s16 *, 0);
                    temp_fv1_2 = (f32) M2C_FIELD(temp_v0_2, s16 *, 2);
                    var_v0_4 = (!((((temp_ft0 - (f32) M2C_FIELD(temp_a2_3, s16 *, 0)) * ((f32) M2C_FIELD(temp_v1_4, s16 *, 2) - temp_fv1_2)) - (((f32) M2C_FIELD(temp_v1_4, s16 *, 0) - temp_ft0) * (temp_fv1_2 - (f32) M2C_FIELD(temp_a2_3, s16 *, 2)))) >= 0.0f)) ? 0 : 1;
                    if (var_v0_4 != 0) {
                        *(u16 *)var_t0 = *(u16 *)var_t0 & 0xFF7F;
                    } else {
                        var_t2 += (u8) *(u16 *)var_t0;
                        *(u16 *)var_t0 = *(u16 *)var_t0 | 0x80;
                    }
                }
                do { do { var_t1 -= 1; } while (0); } while (0);
                do { do { var_a3_2 += 0x12; } while (0); } while (0);
                do { do { var_t0 += 0x12; } while (0); } while (0);
            } while (var_t1 != 0);
            return var_t2;
        }
        goto block_42;
    }
    if (arg4 & 0xFF) {
        if (var_t1 != 0) {
            var_a3_3 = (void *) ((6) + (s32) var_t0);
            do {
                if (!(M2C_FIELD(var_a3_3, u8 *, -5) & 4)) {
                    var_a1_2 = 0xFF;
                    do { do { var_a0_2 = 0; } while (0); } while (0);
                    temp_a2_4 = *(u16 *)var_t0;
                    var_v1_2 = M2C_FIELD(arg0, s32 *, 0x20) + (M2C_FIELD(var_a3_3, u16 *, 0) * 6);
                    if (temp_a2_4 != 0) {
                        do {
                            do { do { var_a0_2 += 1; } while (0); } while (0);
                            var_a1_2 &= M2C_FIELD(((*(u16 *)var_v1_2 * 0x10) + D_800619D8), s32 *, 0xC);
                            do { do { var_v1_2 += 6; } while (0); } while (0);
                        } while (var_a0_2 < (s32) temp_a2_4);
                    }
                    if (var_a1_2 != 0) {
                        var_v0_6 = (u16) *(u16 *)var_t0 & 0xFF7F;
                    } else {
                        var_t2 += *(u16 *)var_t0;
                        var_v0_6 = (u16) *(u16 *)var_t0 | 0x80;
                    }
                    *(u16 *)var_t0 = var_v0_6;
                }
                do { do { var_t1 -= 1; } while (0); } while (0);
                do { do { var_a3_3 += 0x12; } while (0); } while (0);
                do { do { var_t0 += 0x12; } while (0); } while (0);
            } while (var_t1 != 0);
            return var_t2;
        }
        goto block_42;
    }
    var_v0 = 0;
    if (var_t1 != 0) {
        do {
            do { do { var_t1 -= 1; } while (0); } while (0);
            var_t2 += *(u16 *)var_t0;
            *(u16 *)var_t0 = (u16) *(u16 *)var_t0 | 0x80;
            do { do { var_t0 += 0x12; } while (0); } while (0);
        } while (var_t1 != 0);
block_42:
        var_v0 = var_t2;
    }
    return var_v0;
}
