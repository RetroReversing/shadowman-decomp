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

s32 func_80241070(s32, M2C_UNK *, f32);             /* extern */
extern void *D_80061A10;
extern M2C_UNK D_8006A510;
extern s32 D_8006A5B4;

void func_802416BC(s32 arg0, s32 arg1) {
    f32 temp_f0[4];
    volatile f64 force_frame;
    s32 var_s2;
    s32 var_s3;
    void *temp_v1;
    void *var_s0;

    var_s3 = arg1 - 1;
    var_s2 = M2C_FIELD(D_80061A10, s32 *, 0x14) + (arg0 * 0x12);
    if (arg1 != 0) {
        var_s0 = var_s2 + 8;
for (;;)
{
        if ((!(M2C_FIELD(var_s0, u8 *, -7) & 1) || (D_8006A5B4 & 4)) && (func_80241070(var_s2, &D_8006A510, M2C_FIELD(&D_8006A510, f32 *, 0x18)) != 0)) {
            do { temp_v1 = M2C_FIELD(D_80061A10, s32 *, 0x1C) + (M2C_FIELD(var_s0, u16 *, 0) * 0x10); } while (0);
            temp_f0[0] = (M2C_FIELD(&D_8006A510, f32 *, 0) * M2C_FIELD(temp_v1, f32 *, 0)) + (M2C_FIELD(&D_8006A510, f32 *, 4) * M2C_FIELD(temp_v1, f32 *, 4)) + (M2C_FIELD(&D_8006A510, f32 *, 8) * M2C_FIELD(temp_v1, f32 *, 8)) + M2C_FIELD(temp_v1, f32 *, 0xC);
            if ((temp_f0[0] < 0.0f) && (-temp_f0[0] < M2C_FIELD(&D_8006A510, f32 *, 0x18))) {
                M2C_FIELD(&D_8006A510, s32 *, 0x78) = 1;
                M2C_FIELD(&D_8006A510, f32 *, 0x80) = (f32) M2C_FIELD(&D_8006A510, f32 *, 0);
                M2C_FIELD(&D_8006A510, f32 *, 0x84) = (f32) M2C_FIELD(&D_8006A510, f32 *, 4);
                M2C_FIELD(&D_8006A510, f32 *, 0x88) = (f32) M2C_FIELD(&D_8006A510, f32 *, 8);
                M2C_FIELD(&D_8006A510, f32 *, 0x7C) = 0.0f;
                M2C_FIELD(&D_8006A510, s32 *, 0x90) = var_s2;
                M2C_FIELD(&D_8006A510, M2C_UNK **, 0x8C) = (void *) D_80061A10;
                do { do { M2C_FIELD(&D_8006A510, f32 *, 0x94) = (f32) M2C_FIELD(((M2C_FIELD(var_s0, u16 *, 0) * 0x10) + M2C_FIELD(D_80061A10, s32 *, 0x1C)), f32 *, 4); } while (0); } while (0);
                return;
            }
        }
        do { do { var_s0 += 0x12; } while (0); } while (0);
        var_s3 -= 1;
        var_s2 += 0x12;
        if (var_s3 == -1) {

        } else {
            continue;
        }
break;
}
    }
}
