extern void *D_8005EA2C;
extern s16 *D_800619D4;
extern f32 *D_800619D8;

s32 func_802249B0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p8005EA2C;
    f32 *var_a0;
    f32 *var_a0_2;
    f32 *var_t1;
    f32 temp_fa1, temp_fa1f, temp_fs0, temp_fs0f, temp_fs1;
    f32 temp_ft0, temp_ft0f, temp_ft1, temp_ft1_2, temp_ft1f, temp_ft1f_2;
    f32 temp_ft2, temp_ft2f, temp_ft2f_2, temp_ft3, temp_ft3f, temp_ft5, temp_ft5f;
    f32 temp_fv0f, temp_fv1, temp_fv1_2, temp_fv1_3, temp_fv1f, temp_fv1f_2;
    f32 var_ft0f, temp_fa0, temp_ft4;
    s16 *var_t0, *var_t2, *var_v1;
    f64 spill[6];
    s32 temp_a2, temp_a2_2, var_a3, var_a3_2, var_t3, var_t4, var_v0, var_v0_2;
    void *temp_v0;
    void *var_a1, *var_a1_2;

    var_t1 = D_800619D8;
    p8005EA2C = D_8005EA2C;
    temp_v0 = (u8 *)p8005EA2C + 0x3C;
    var_v1 = *(s16 **)((u8 *)arg0 + 0x18) + ((arg1 & 0xFFFF) * 3);
    p8005EA2C = D_8005EA2C;
    temp_fs1 = *(f32 *)((u8 *)p8005EA2C + 0x104);
    p8005EA2C = D_8005EA2C;
    temp_fs0f = *(f32 *)((u8 *)p8005EA2C + 0x3C);
    temp_fs0 = *(f32 *)((u8 *)temp_v0 + 4);
    temp_ft5f = *(f32 *)((u8 *)temp_v0 + 8);
    temp_ft5 = *(f32 *)((u8 *)temp_v0 + 0x24);
    temp_ft4 = *(f32 *)((u8 *)temp_v0 + 0xC);
    temp_fa0 = *(f32 *)((u8 *)temp_v0 + 0x18);
    temp_fa1f = *(f32 *)((u8 *)temp_v0 + 0x14);
    temp_fa1 = *(f32 *)((u8 *)temp_v0 + 0x28);
    temp_ft3f = *(f32 *)((u8 *)temp_v0 + 0x20);
    temp_ft3 = *(f32 *)((u8 *)temp_v0 + 0x2C);
    if (arg3 & 0xFF) {
        var_t4 = 0;
        var_t3 = 0xFF;
        temp_a2 = arg2 & 0xFFFF;
        var_t2 = D_800619D4;
        var_a3 = 0;
        do { if (temp_a2 != 0) {
            temp_ft2 = *(f32 *)0x2001A0;
            var_t0 = var_t2 + 4;
            var_a1 = var_v1 + 4;
            var_a0 = (s8 *) var_t1 + 0xC;
            do {
                temp_ft2f = (f32) *var_v1;
                temp_ft1 = (f32) *(s16 *)((u8 *)var_a1 - 2);
                temp_ft1f = (f32) *(s16 *)var_a1;
                temp_ft0f = (temp_ft2f * temp_fa0) + (temp_ft1 * temp_fa0) + (temp_ft1f * temp_ft3f) + temp_ft3;
                temp_fv1f = (temp_ft2f * temp_fs0f) + (temp_ft1 * temp_fs0) + (temp_ft1f * temp_ft5f) + temp_ft5;
                var_v0_2 = 0;
                if (temp_ft0f < temp_fv1f) {
                    var_v0_2 = 1;
                }
                temp_ft0 = -temp_ft0f;
                if (temp_fv1f < temp_ft0) {
                    var_v0_2 |= 2;
                }
                temp_fv1 = (temp_ft2f * temp_ft4) + (temp_ft1 * temp_ft4) + (temp_ft1f * temp_fa1f) + temp_fa1;
                if (temp_ft0f < temp_fv1) {
                    var_v0_2 |= 8;
                }
                if (temp_fv1 < temp_ft0) {
                    var_v0_2 |= 4;
                }
                temp_fv1_2 = temp_fv1 * temp_fs1;
                var_t3 &= var_v0_2;
                var_t4 |= var_v0_2;
                *var_t1 = temp_fv1f;
                *(f32 *)((u8 *)var_a0 - 4) = temp_ft0f;
                *(f32 *)var_a0 = (f32) var_v0_2;
                *(f32 *)((u8 *)var_a0 - 8) = temp_fv1_2;
                if (temp_ft0f < temp_ft2) {
                    var_ft0f = 0.0f;
                } else {
                    var_ft0f = temp_ft2 / temp_ft0f;
                }
                var_a3 += 1;
                var_a1 += 6;
                var_v1 += 6;
                var_a0 += 0x10;
                var_t1 += 0x10;
                p8005EA2C = D_8005EA2C;
                *var_t2 = (s16) (s32) ((temp_fv1f * *(f32 *)((u8 *)p8005EA2C + 0xCC) * var_ft0f) + *(f32 *)((u8 *)p8005EA2C + 0xE0));
                *(s16 *)((u8 *)var_t0 - 2) = (s16) (s32) ((temp_fv1_2 * *(f32 *)((u8 *)D_8005EA2C + 0xD4) * var_ft0f) + *(f32 *)((u8 *)D_8005EA2C + 0xE4));
                *(s16 *)var_t0 = (s16) (s32) var_ft0f;
                var_t0 += 6;
                var_t2 += 6;
            } while (var_a3 < temp_a2);
        } } while (0);
        var_v0 = 0;
        if ((var_t3 << 0x10) == 0) {
            var_v0 = 1;
            if ((var_t4 << 0x10) != 0) {
                return 2;
            }
        }
        return var_v0;
    }
    temp_a2_2 = arg2 & 0xFFFF;
    var_a3_2 = 0;
    if (temp_a2_2 != 0) {
        var_a0_2 = (s8 *) var_t1 + 0xC;
        var_a1_2 = var_v1 + 4;
        loop_1: {
            temp_ft2f_2 = (f32) *var_v1;
            temp_ft1_2 = (f32) *(s16 *)((u8 *)var_a1_2 - 2);
            temp_ft1f_2 = (f32) *(s16 *)var_a1_2;
            temp_fv1_3 = (temp_ft2f_2 * temp_ft4) + (temp_ft1_2 * temp_ft4) + (temp_ft1f_2 * temp_fa1f) + temp_fa1;
            temp_fv0f = (temp_ft2f_2 * temp_fa0) + (temp_ft1_2 * temp_fa0) + (temp_ft1f_2 * temp_ft3f);
            temp_fv1f_2 = (temp_ft2f_2 * temp_fs0f) + (temp_ft1_2 * temp_fs0) + (temp_ft1f_2 * temp_ft5f) + temp_ft5;
            var_a3_2 += 1;
            var_v1 += 6;
            var_a1_2 += 6;
            *var_t1 = temp_fv1f_2;
            var_t1 += 0x10;
            *(f32 *)((u8 *)var_a0_2 - 4) = temp_fv0f + temp_ft3;
            *(f32 *)var_a0_2 = 0.0f;
            *(f32 *)((u8 *)var_a0_2 - 8) = temp_fv1_3 * temp_fs1;
            var_a0_2 += 0x10;
        } if (var_a3_2 < temp_a2_2) { goto loop_1; }
    }
    var_v0 = 1;
    return var_v0;
}
