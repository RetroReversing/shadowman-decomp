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

void func_8011360C(s32 *); /* matched callee */
M2C_UNK func_8011365C(s32 *, s32, f32);                  /* extern */

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x50, 0x54, 0x58, 0x60, 0x64, 0x70, 0x74], gap at: 0x68. */
void func_80113B00(s32 arg0, s32 arg1, f32 arg2, f32 arg3) {
    s32 sp10;
    f32 sp24;
    f32 sp38;
    f32 sp4C;

    sp10 = arg1;
    func_8011360C(&sp10);
    sp38 = arg3;
    sp24 = arg2;
    sp4C = *(f32 *)0x1024A0;
    func_8011365C(&sp10, arg0, arg2);
}
