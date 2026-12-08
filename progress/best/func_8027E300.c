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

void func_80270090(u8); /* matched callee */
void func_80270E0C(f32); /* matched callee */
f32 func_802712B0(f32, f32); /* matched callee */
extern void *D_8006A4FC;
extern void *D_8007AFF8;

s32 func_8027E300(s32 arg0) {
    s32 ret;
    if (!(func_802712B0(M2C_FIELD(D_8006A4FC, f32 *, 0x1C), (f32) M2C_FIELD(D_8007AFF8, u16 *, 0x2C)) < *(f32 *)0x2147E4)) {
        func_80270E0C(*(f32 *)0x2147E8);
        ret = 0;
    } else {
        func_80270090(arg0 & 0xFF);
        ret = 1;
    }
    return ret;
}
