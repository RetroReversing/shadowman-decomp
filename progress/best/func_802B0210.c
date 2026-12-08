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

f32 sqrtf();              /* extern */
M2C_UNK func_8025DAB8(f32 *, M2C_UNK *);            /* extern */
M2C_UNK func_8029C7DC(void *, M2C_UNK *, f32 *, M2C_UNK *, M2C_UNK *, f32 *, f32); /* extern */
M2C_UNK func_802A6508(void *, M2C_UNK);             /* extern */
M2C_UNK func_802A6588(void *);              /* extern */
M2C_UNK func_802BA1E4(s32, void *, void *);         /* extern */
extern M2C_UNK D_80036B1C;

void func_802B0210(void *arg0, s32 arg1, void *arg2_in) {
  void * arg2;
    f32 sp20[3];
    f32 sp30[3];
    char sp40[0x30];
    M2C_UNK var_a1;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    void *temp_a1;
    void *temp_s0;
  arg2 = arg2_in;

    if (arg1 == 1) {
        temp_a1 = M2C_FIELD(arg2, M2C_UNK **, 8);
        do { func_802BA1E4(M2C_FIELD(temp_a1, s32 *, 0x6C), temp_a1, arg0); } while (0);
    } else if (arg1 == 2) {
        do { func_802A6588(arg0); } while (0);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    } else if (arg1 == 0) {
        temp_s0 = M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 0), s32 *, 0x1C) + (M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 4), u16 *, 8) * 0x10);
        temp_fa0 = M2C_FIELD(temp_s0, f32 *, 0);
        temp_fv0 = M2C_FIELD(temp_s0, f32 *, 8);
        sp30[0] = ((f32 (*)(f32, f32))sqrtf)(sqrtf((temp_fa0 * temp_fa0) + (temp_fv0 * temp_fv0)), -M2C_FIELD(temp_s0, f32 *, 4));
        sp30[1] = ((f32 (*)(f32, f32))sqrtf)(-M2C_FIELD(temp_s0, f32 *, 0), -M2C_FIELD(temp_s0, f32 *, 8));
        sp30[2] = 0;
        func_8025DAB8(sp30, sp40);
        temp_fv0_2 = *(f32 *)0x216854;
        sp20[0] = temp_fv0_2;
        sp20[2] = temp_fv0_2;
        sp20[1] = 0;
        func_8029C7DC(arg0 + 0x54, &D_80036B1C, sp30, &D_80036B1C, &D_80036B1C, sp20, *(f32 *)0x216858);
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x50) & 4)) {
        if (arg1 == 1) {
            var_a1 = 0x36;
          func_802A6508(arg0, var_a1);
        } else {
            var_a1 = 0x35;
          func_802A6508(arg0, var_a1);
        }
        M2C_FIELD(arg0, u8 *, 0x50) = (u8) (M2C_FIELD(arg0, u8 *, 0x50) | 4);
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
