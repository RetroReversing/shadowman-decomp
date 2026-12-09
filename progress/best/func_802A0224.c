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
extern float D_8007DB8C;
extern float D_8002D200;
extern float D_8002D204;

f32 func_80113BE0(f32);
f64 func_8011B910(f64);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void func_8022EF10(f32, f32, f32, f32, u8, s32, void *);
s32 func_80296738(s32);
extern s32 D_8002C1B0;
extern s32 D_8005276C;
extern u8 D_8007BB00[];

void func_802A0224(void *arg0) {
    u8 *var_s0;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_fs0f;
    f32 temp_fs0f_2;
    f32 temp_fs1f;
    f32 temp_fs2f;
    f32 temp_fs3;
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv0f_3;
    f32 temp_fv1;
    f32 temp_fv1f;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fv0;
    f64 temp_fs0_3;
    f64 temp_fs0_6;
    f64 temp_f64;
    f64 temp_f64_2;
    f32 temp_f20;
    f32 temp_f2;
    s32 temp_v0;
    s32 var_v1;

    temp_fs0 = *(f32 *)0x215E74;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0xC) + func_8022EBE8(temp_fs0));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) + func_8022EBE8(temp_fs0));
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x54) - D_8007DB8C;
    M2C_FIELD(arg0, f32 *, 0x54) = temp_fv0;
    if (temp_fv0 <= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
    }
    D_8002C1B0 = (temp_v0 = func_80296738(M2C_FIELD(arg0, s32 *, 0x6C)));
    if (temp_v0 != 0) {
        
        temp_fs2f = D_8002D200 * (*(f32 *)0x215E78);
        
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x54);
        temp_fv1f = *(f32 *)0x215E7C;
        temp_fv0f = *(f32 *)0x215E78;
        temp_fs3 = D_8002D204 * temp_fv0f;
        
        if (temp_fv1 < temp_fv1f) {
            var_fv0 = temp_fv1 * *(f32 *)0x215E80;
            goto block_5;
        }
        temp_fv0f_2 = M2C_FIELD(arg0, f32 *, 0x50) - temp_fv1;
        var_v1 = 0x50;
        if (temp_fv0f_2 < temp_fv1f) {
            var_fv0 = temp_fv0f_2 * *(f32 *)0x215E88;
block_5:
            temp_fv0f_3 = *(f32 *)0x215E84;
            if (temp_fv0f_3 <= var_fv0) {
                var_v1 = (s32) (var_fv0 - temp_fv0f_3) | 0x80000000;
                goto block_12;
            }
            var_v1 = (s32) var_fv0;
            var_s0 = (u8 *)0x80080000;
        } else {
block_12:
            var_s0 = D_8007BB00;
        }
        
        M2C_FIELD(var_s0, s8 *, 0xF) = (s8) var_v1;
        do { temp_fs1f = (M2C_FIELD(arg0, f32 *, 0x54) / M2C_FIELD(arg0, f32 *, 0x50)) * *(f32 *)0x215E90;
        M2C_FIELD(var_s0, s8 *, 3) = (s8) var_v1;
        M2C_FIELD(var_s0, s8 *, 0xB) = (s8) var_v1;
        M2C_FIELD(var_s0, s8 *, 7) = (s8) var_v1;
        temp_fs0_2 = *(f32 *)0x215E8C; } while (0);
        temp_f20 = func_80113BE0((f32) (D_8005276C * 4) * temp_fs0_2);
        temp_f2 = temp_f20 * temp_fs1f;
        temp_fs0_3 = (f64) M2C_FIELD(arg0, f32 *, 4);
        temp_fs0f = M2C_FIELD(arg0, f32 *, 0) - temp_f2;
        temp_f64 = func_8011B910((f64) ((f32) (D_8005276C * 4) * temp_fs0_2));
        temp_fs0_3 = temp_fs0_3 + (temp_f64 * (f64) temp_fs1f);
        func_8022EF10(temp_fs0f, (f32) temp_fs0_3, temp_fs2f, temp_fs3, 0, 0x86, var_s0);
        M2C_FIELD(var_s0, s8 *, 0xF) = 0x14;
        M2C_FIELD(var_s0, s8 *, 0xB) = 0x14;
        M2C_FIELD(var_s0, s8 *, 7) = 0x14;
        M2C_FIELD(var_s0, s8 *, 3) = 0x14;
        if (M2C_FIELD(arg0, f32 *, 0x54) < M2C_FIELD(arg0, f32 *, 0x50)) {
            temp_fs0_4 = *(f32 *)0x215E94;
            var_fs2 = func_8022EC3C(temp_fs0_4);
            var_fs1 = func_8022EC3C(temp_fs0_4);
        } else {
            var_fs1 = 0.0f;
            var_fs2 = 0.0f;
        }
        temp_fs0_5 = *(f32 *)0x215E98;
        temp_f20 = func_80113BE0((f32) (D_8005276C * 4) * temp_fs0_5);
        temp_f2 = temp_f20 * temp_fs1f;
        temp_fs0_6 = (f64) M2C_FIELD(arg0, f32 *, 4);
        temp_fs0f_2 = M2C_FIELD(arg0, f32 *, 0) + temp_f2;
        temp_f64_2 = func_8011B910((f64) ((f32) (D_8005276C * 4) * temp_fs0_5));
        temp_fs0_6 = temp_fs0_6 - (temp_f64_2 * (f64) temp_fs1f);
        func_8022EF10(temp_fs0f_2, (f32) temp_fs0_6, temp_fs2f + var_fs2, temp_fs3 + var_fs1, 0, 6, D_8007BB00);
    }
}
