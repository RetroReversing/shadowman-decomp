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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_8011BA20();
s32 func_80239A3C(f32);                         /* extern */
s32 func_8023E724();
extern s32 D_8002D390;
extern s32 D_8002D424;
extern s32 D_80030C74;
extern s8 D_80059098;
extern s8 D_80059099;
extern f32 D_800751A4;
extern s32 D_800752D0;
extern s32 D_800753E4;
extern s32 D_80075518;
extern s32 D_80075568;
extern u8 D_8007DB85;

#define sp10 (*(s32 *)(sp + 0x0))
#define sp14 (*(s32 *)(sp + 0x4))
#define sp18 (*(f32 *)(sp + 0x8))
#define sp20 (*(s32 *)(sp + 0x10))
#define sp24 (*(f32 *)(sp + 0x14))
#define sp30 (*(f32 *)(sp + 0x20))
#define sp34 (*(f64 *)(sp + 0x24))
#define unksp38 (*(s32 *)(sp + 0x38))
typedef struct { f32 __repair_v[3]; } __repair_vec3;
void func_80263DFC(void *arg0) {
    s32 *__base_D_8002D390;
    s32 *hoist_D_80075568;
    u8 sp[48];
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0f;
    f32 temp_fv1_2;
    f32 temp_fv1f;
    f32 var_fv0f;
    f32 var_fv1;
    s32 var_v0;
    s32 var_v0_3;
    s8 *var_v0_2;
    s8 temp_v1;

    func_8011BA20(&sp10, 0, 0xC);
    if (D_80059098 >= 0xB) {
        var_v0 = D_80059098 - 0xA;
        goto block_3;
    }
    var_v0 = D_80059098 + 0xA;
    if (D_80059098 < -0xA) {
block_3:
        var_fv1 = (f32) var_v0 * *(f32 *)0x20DDCC;
        var_v0_2 = (s8 *)0x80060000;
    } else {
        var_fv1 = 0.0f;
        var_v0_2 = &D_80059099;
    }
    temp_v1 = *var_v0_2;
    if (temp_v1 >= 0xB) {
        var_v0_3 = temp_v1 - 0xA;
        goto block_8;
    }
    var_v0_3 = temp_v1 + 0xA;
    if (temp_v1 < -0xA) {
block_8:
        var_fv0f = (f32) var_v0_3 * *(f32 *)0x20DDD0;
    } else {
        var_fv0f = 0.0f;
    }
    (*(f32 *)((s8 *)arg0 + 0x28)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x28)) - var_fv1);
    if (D_8007DB85 == 1) {
        (*(f32 *)((s8 *)arg0 + 0x24)) = (*(f32 *)((s8 *)arg0 + 0x24)) - var_fv0f;
    } else {
        (*(f32 *)((s8 *)arg0 + 0x24)) = (*(f32 *)((s8 *)arg0 + 0x24)) + var_fv0f;
    }
    func_8023E724(&D_80075518, 5, &sp10, &sp20);
    sp24 -= *(f32 *)0x20DDD4;
    hoist_D_80075568 = &D_80075568;
    func_80239A3C((*(f32 *)((s8 *)hoist_D_80075568 + 0x1C)));
    sp14 = 0;
    do
    {
      var_fv0f = (*(f32 *)((s8 *)&sp10 + 4));
    }
    while (0);
    sp18 = *(f32 *)0x20DDD8;
    do
    {
      temp_ft0 = (*(f32 *)((s8 *)&sp10 + 8));
    }
    while (0);
    __base_D_8002D390 = &D_8002D390;
    sp10 = 0;
    sp30 = (var_fv0f * (*(f32 *)((s8 *)__base_D_8002D390 + 4))) + (temp_ft0 * (*(f32 *)((s8 *)__base_D_8002D390 + 8)));
    sp34 = M2C_BITWISE(f64, ((var_fv0f * (*(f32 *)((s8 *)__base_D_8002D390 + 0x1C))) + (temp_ft0 * (*(f32 *)((s8 *)__base_D_8002D390 + 0x20)))));
    (*(__repair_vec3 *) ((s8 *) (arg0) + 0xC)) = (*(__repair_vec3 *) ((s8 *) (hoist_D_80075568) + 0x24));
    do { (*(f32 *)((s8 *)arg0 + 0x10)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x10)) + (sp24 - (*(f32 *)((s8 *)hoist_D_80075568 + 4)))); } while (0);
    (*(f32 *)((s8 *)arg0 + 0xC)) = (f32) ((*(f32 *)((s8 *)arg0 + 0xC)) + sp30);
    temp_fv1_2 = (*(f32 *)((s8 *)arg0 + 0));
    (*(f32 *)((s8 *)arg0 + 0x10)) = (f32) ((*(f32 *)((s8 *)arg0 + 0x10)) + M2C_BITWISE(f32, sp34));
    temp_ft0_2 = (*(f32 *)((s8 *)arg0 + 0x14)) + unksp38;
    temp_fv0 = (*(f32 *)((s8 *)arg0 + 4));
    (*(f32 *)((s8 *)arg0 + 0)) = (f32) (temp_fv1_2 + ((*(f32 *)((s8 *)arg0 + 0xC)) - temp_fv1_2));
    (*(f32 *)((s8 *)arg0 + 0x14)) = temp_ft0_2;
    do { (*(f32 *)((s8 *)arg0 + 4)) = (f32) (temp_fv0 + ((*(f32 *)((s8 *)arg0 + 0x10)) - temp_fv0)); } while (0);
    temp_fv1f = (*(f32 *)((s8 *)arg0 + 0x18));
    temp_fv0_2 = (*(f32 *)((s8 *)arg0 + 0x1C));
    temp_fv0 = *(f32 *)0x20DDDC;
    (*(f32 *)((s8 *)arg0 + 8)) = (f32) (((*(f32 *)((s8 *)arg0 + 8))) + (temp_ft0_2 - ((*(f32 *)((s8 *)arg0 + 8)))));
    (*(f32 *)((s8 *)arg0 + 0x18)) = (f32) (temp_fv1f + ((*(f32 *)((s8 *)arg0 + 0x24)) - temp_fv1f));
    (*(f32 *)((s8 *)arg0 + 0x1C)) = (f32) (temp_fv0_2 + ((*(f32 *)((s8 *)arg0 + 0x28)) - temp_fv0_2));
    if (temp_fv0 < (*(f32 *)((s8 *)arg0 + 0x24))) {
        (*(f32 *)((s8 *)arg0 + 0x24)) = temp_fv0;
    }
    temp_fv0f = *(f32 *)0x20DDE0;
    if ((*(f32 *)((s8 *)arg0 + 0x24)) < temp_fv0f) {
        (*(f32 *)((s8 *)arg0 + 0x24)) = temp_fv0f;
    }
    if (temp_fv0 < (*(f32 *)((s8 *)arg0 + 0x18))) {
        (*(f32 *)((s8 *)arg0 + 0x18)) = temp_fv0;
    }
    if ((*(f32 *)((s8 *)arg0 + 0x18)) < temp_fv0f) {
        (*(f32 *)((s8 *)arg0 + 0x18)) = temp_fv0f;
    }
    if (D_8002D424 & 0x8000) {
        if (!((*(u16 *)((s8 *)(((*(s16 *)((s8 *)D_80075518 + 4)) * 0x38) + (*(s32 *)((s8 *)D_80075518 + 0x30))) + 4)) & 4)) {
            (*(f32 *)((s8 *)hoist_D_80075568 + 0x1C)) = (f32) D_800751A4;
        } else {
            (*(f32 *)((s8 *)hoist_D_80075568 + 0x1C)) = (f32) -(*(f32 *)((s8 *)arg0 + 0x1C));
        }
        D_80030C74 = 3;
        D_800752D0 = 0;
        D_800753E4 = 0;
    }
}
