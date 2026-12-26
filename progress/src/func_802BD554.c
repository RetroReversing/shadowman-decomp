extern f32 D_8002D2C8;
extern f32 D_8002D2CC;
extern f32 D_8002D2D0;
extern u8 D_8005E9E4[];
extern u8 effectTarget[];
extern f32 D_8007BDE0;
extern u8 D_8007BE64[];
extern u8 D_8007BE80[];
extern u8 D_8007BD98[];
extern f32 D_8007BE90;
extern f32 gFragVelocityScale;

s32 func_80240418(void *, f32 *, f32, s32);
void func_802BD554(void) {
    u8 __repair_narrow_0;
    u8 __repair_narrow_1;
    u8 __repair_narrow_2;
    f32 __repair_fzero = 0.0f;

    f32 sp10[3];
    f32 temp_fs0;
    f32 temp_fv0f;
    f32 temp_fv1f;
    f32 temp_fv1f_2;
    f32 var_fv0f;
    u8 *base;

    base = effectTarget;
    temp_fv1f = 2000.0f;
    D_8007BE64[0] = D_8005E9E4[0];
    D_8007BE64[1] = D_8005E9E4[1];
    D_8007BE64[2] = D_8005E9E4[2];
    sp10[0] = (D_8002D2C8 * temp_fv1f) + *(f32 *)(base + 0x24);
    temp_fs0 = gFragVelocityScale * 0.09f;
    sp10[1] = (D_8002D2CC * temp_fv1f) + *(f32 *)(base + 0x28);
    sp10[2] = (D_8002D2D0 * temp_fv1f) + *(f32 *)(base + 0x2C);
    if (func_80240418(base + 0x24, sp10, 8.0f, 1) != 0) {
        var_fv0f = __repair_fzero;
        if (D_8007BE90 > 0.0f) {
            D_8007BE90 -= temp_fs0;
        }
        if (D_8007BE90 < 0.0f)
        {
        D_8007BE90 = var_fv0f;
    }
    } else {
        if (D_8007BE90 < 1.0f) {
            D_8007BE90 += temp_fs0;
        }
        var_fv0f = 1.0f;
        if (var_fv0f < D_8007BE90)
        {
        D_8007BE90 = var_fv0f;
    }
    }

    temp_fv1f_2 = (f32)D_8007BE64[0] * D_8007BE90;
    *(f32 *)(D_8007BE80 + 4) = temp_fv1f_2;
    D_8007BDE0 = (f32)D_8007BE64[1] * D_8007BE90;
    temp_fv0f = (f32)D_8007BE64[2] * D_8007BE90;
    *(f32 *)(D_8007BD98 + 4) = temp_fv0f;
    __repair_narrow_1 = (u8) (s32)D_8007BDE0;
    __repair_narrow_0 = (u8) (s32)temp_fv1f_2;
    D_8005E9E4[0] = __repair_narrow_0;
    D_8005E9E4[1] = __repair_narrow_1;
    __repair_narrow_2 = (u8) (s32)temp_fv0f;
    D_8005E9E4[2] = __repair_narrow_2;
}
