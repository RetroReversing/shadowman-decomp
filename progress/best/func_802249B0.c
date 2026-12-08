extern void *D_8005EA2C;
extern s16 *D_800619D4;
extern f32 *D_800619D8;

s32 func_802249B0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *base;
    f32 *var_t1;
    f32 *temp_v0;
    f32 temp_fa1, temp_fa1f, temp_fs0, temp_fs0f, temp_fs1;
    f32 temp_ft0, temp_ft0f, temp_ft1, temp_ft1f;
    f32 temp_ft2, temp_ft2f, temp_ft3, temp_ft3f, temp_ft5, temp_ft5f;
    f32 temp_ft4, temp_ft4f, temp_fa0, temp_fa0f;
    f32 temp_fs3, temp_fs2f, temp_fs2, temp_fs1f;
    f32 temp_fv0, temp_fv0f, temp_fv1, temp_fv1_2, temp_fv1f;
    f32 var_ft0f;
    f32 temp_fv1f_2, temp_fv1_3;
    s16 *var_t0, *var_t2, *var_v1, *var_a1, *var_a1_2;
    f32 *var_a0, *var_a0_2;
    s32 temp_a2, temp_a2_2, var_a3, var_a3_2, var_t3, var_t4, var_v0, var_v0_2;

    var_t1 = D_800619D8;
    base = D_8005EA2C;
    temp_v0 = (f32 *)((u8 *)base + 0x3C);
    var_v1 = *(s16 **)((u8 *)arg0 + 0x18) + ((arg1 & 0xFFFF) * 3);
    temp_fs1 = *(f32 *)((u8 *)base + 0x104);
    temp_fs0f = *(f32 *)((u8 *)base + 0x3C);
    temp_fs0 = temp_v0[1];
    temp_ft5f = temp_v0[2];
    temp_ft5 = temp_v0[9];
    temp_ft4f = temp_v0[3];
    temp_ft4 = temp_v0[4];
    temp_fa1f = temp_v0[5];
    temp_fa1 = temp_v0[10];
    temp_fa0f = temp_v0[6];
    temp_fa0 = temp_v0[7];
    temp_ft3f = temp_v0[8];
    temp_ft3 = temp_v0[11];
    var_t4 = 0;
    if (arg3 & 0xFF) {
        var_t3 = 0xFF;
        temp_a2 = arg2 & 0xFFFF;
        var_t2 = D_800619D4;
        temp_fs3 = *(f32 *)((u8 *)base + 0xCC);
        temp_fs2f = *(f32 *)((u8 *)base + 0xD4);
        temp_fs2 = *(f32 *)((u8 *)base + 0xE0);
        temp_fs1f = *(f32 *)((u8 *)base + 0xE4);
        var_a3 = 0;
        if (temp_a2 != 0) {
            temp_ft2 = *(f32 *)0x2001A0;
            var_t0 = var_t2 + 2;
            var_a1 = var_v1 + 2;
            var_a0 = var_t1 + 3;
            loop_0: {
                temp_ft2f = (f32) *var_v1;
                temp_ft1 = (f32) var_a1[-1];
                temp_ft1f = (f32) var_a1[0];
                temp_fv0f = temp_ft2f * temp_fa0f;
                temp_fv0 = temp_ft2f * temp_fs0f;
                temp_ft0f = temp_ft1 * temp_fa0;
                temp_fv1f = temp_ft1 * temp_fs0;
                temp_fv1 = temp_ft1f * temp_ft3f;
                temp_ft0 = temp_ft1f * temp_ft5f;
                temp_fv0f = temp_fv0f + temp_ft0f;
                temp_fv0 = temp_fv0 + temp_fv1f;
                temp_fv0f = temp_fv0f + temp_fv1;
                temp_fv0 = temp_fv0 + temp_ft0;
                temp_ft0f = temp_fv0f + temp_ft3;
                temp_fv1f = temp_fv0 + temp_ft5;
                var_v0_2 = 0;
                if (temp_ft0f < temp_fv1f) {
                    var_v0_2 = 1;
                }
                temp_ft0 = -temp_ft0f;
                if (temp_fv1f < temp_ft0) {
                    var_v0_2 |= 2;
                }
                temp_fv0 = temp_ft2f * temp_ft4f;
                temp_fv0f = temp_ft1 * temp_ft4;
                temp_fv1 = temp_ft1f * temp_fa1f;
                temp_fv0 = temp_fv0 + temp_fv0f;
                temp_fv0 = temp_fv0 + temp_fv1;
                temp_fv1 = temp_fv0 + temp_fa1;
                if (temp_ft0f < temp_fv1) {
                    var_v0_2 |= 8;
                }
                if (temp_fv1 < temp_ft0) {
                    var_v0_2 |= 4;
                }
                temp_fv1 = temp_fv1 * temp_fs1;
                var_t3 &= var_v0_2;
                var_t4 |= var_v0_2;
                *var_t1 = temp_fv1f;
                var_a0[-1] = temp_ft0f;
                *(s32 *)var_a0 = var_v0_2;
                var_a0[-2] = temp_fv1;
                if (temp_ft0f < temp_ft2) {
                    var_ft0f = 0.0f;
                } else {
                    var_ft0f = temp_ft2 / temp_ft0f;
                }
                var_a3 += 1;
                var_a1 += 3;
                var_v1 += 3;
                var_a0 += 4;
                var_t1 += 4;
                temp_fv0 = temp_fv1f * temp_fs3;
                temp_fv0f = temp_fv1 * temp_fs2f;
                temp_fv0 = temp_fv0 * var_ft0f;
                temp_fv0f = temp_fv0f * var_ft0f;
                temp_fv0 = temp_fv0 + temp_fs2;
                temp_fv0f = temp_fv0f + temp_fs1f;
                *var_t2 = (s16) (s32) temp_fv0;
                var_t0[-1] = (s16) (s32) temp_fv0f;
                var_t0[0] = (s16) (s32) var_ft0f;
                var_t0 += 3;
                var_t2 += 3;
            } if (var_a3 < temp_a2) { goto loop_0; }
        }
        var_v0 = 0;
        if ((var_t3 << 0x10) == 0) {
            var_v0 = 1;
            if ((var_t4 << 0x10) != 0) {
                var_v0 = 2;
            }
        }
        return var_v0;
    }
    temp_a2_2 = arg2 & 0xFFFF;
    var_a3_2 = 0;
    if (temp_a2_2 != 0) {
        var_a0_2 = var_t1 + 3;
        var_a1_2 = var_v1 + 2;
        loop_1: {
            temp_ft2f = (f32) *var_v1;
            temp_ft1 = (f32) var_a1_2[-1];
            temp_ft1f = (f32) var_a1_2[0];
            temp_fv1f_2 = temp_ft2f * temp_fs0f;
            temp_fv1_3 = temp_ft2f * temp_ft4f;
            temp_fv0f = temp_ft2f * temp_fa0f;
            temp_fv1 = temp_ft1 * temp_fs0;
            temp_fv0 = temp_ft1 * temp_ft4;
            temp_ft1 = temp_ft1 * temp_fa0;
            temp_fv1f = temp_ft1f * temp_ft5f;
            temp_ft0f = temp_ft1f * temp_fa1f;
            temp_ft1f = temp_ft1f * temp_ft3f;
            temp_fv1f_2 = temp_fv1f_2 + temp_fv1;
            temp_fv1_3 = temp_fv1_3 + temp_fv0;
            temp_fv0f = temp_fv0f + temp_ft1;
            temp_fv1f_2 = temp_fv1f_2 + temp_fv1f;
            temp_fv1_3 = temp_fv1_3 + temp_ft0f;
            temp_fv0f = temp_fv0f + temp_ft1f;
            temp_fv1f_2 = temp_fv1f_2 + temp_ft5;
            temp_fv1_3 = temp_fv1_3 + temp_fa1;
            var_a3_2 += 1;
            var_v1 += 3;
            temp_ft0f = temp_fv0f + temp_ft3;
            var_a1_2 += 3;
            temp_fv1_3 = temp_fv1_3 * temp_fs1;
            *var_t1 = temp_fv1f_2;
            var_t1 += 4;
            var_a0_2[-1] = temp_ft0f;
            *(s32 *)var_a0_2 = 0;
            var_a0_2[-2] = temp_fv1_3;
            var_a0_2 += 4;
        } if (var_a3_2 < temp_a2_2) { goto loop_1; }
    }
    var_v0 = 1;
    return var_v0;
}
