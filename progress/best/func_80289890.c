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

u32 func_80113AD0(void); /* matched callee */
void func_8023A0DC(f32, f32, f32, void *, void *); /* matched callee */
M2C_UNK func_802A1A98(f32 *, f32 *, f32 *, M2C_UNK, f32, f32, s32); /* extern */
M2C_UNK func_802A5EC4(f32 *, f32 *, M2C_UNK *, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_217AEC;
extern void *D_8006A4FC;
extern M2C_UNK D_80075568;
extern void *D_8007AFF8;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x60, 0x64, 0x68, 0x78, 0x7c], gap at: 0x6c. */
void func_80289890(void) {
    f32 sp20[3];
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp40;
    f32 sp44;
    s32 sp48;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0f;
    f32 temp_fv0f;
    f32 temp_fv1f;
    s32 temp_v1;

    temp_fs0f = *(f32 *)0x2151A4;
    sp40 = 0.0f;
    sp48 = 0;
    sp44 = M2C_FIELD(D_8006A4FC, f32 *, 0x1C) - temp_fs0f;
    func_8023A0DC(sp40, sp40, 110.0f, sp20, D_8006A4FC + 0x34);
    sp20[0] += M2C_FIELD(D_8006A4FC, f32 *, 0x24);
    sp20[1] += M2C_FIELD(D_8006A4FC, f32 *, 0x28) + temp_fs0f;
    temp_fv0f = *(f32 *)0x2151A8;
    sp30 = sp40;
    sp34 = sp40;
    sp38 = sp40;
    sp20[2] += M2C_FIELD(D_8006A4FC, f32 *, 0x2C);
    func_802A1A98(sp20, &sp30, &sp40, 0x14, temp_fv0f, temp_fv0f, 0);
    temp_fs0 = (f32) ((func_80113AD0() % 60) + 1);
    temp_v1 = func_80113AD0() % 60;
    temp_fv1f = *(f32 *)0x2151AC;
    temp_fs0_2 = temp_fs0 - temp_fv1f;
    sp50 = (M2C_FIELD(&D_80075568, f32 *, 0x24) - M2C_FIELD(D_8006A4FC, f32 *, 0x24)) + temp_fs0_2;
    sp54 = ((M2C_FIELD(&D_80075568, f32 *, 0x28) - M2C_FIELD(D_8006A4FC, f32 *, 0x28)) - *(f32 *)0x2151B0) + ((f32) (temp_v1 + 1) - temp_fv1f);
    sp58 = (M2C_FIELD(&D_80075568, f32 *, 0x2C) - M2C_FIELD(D_8006A4FC, f32 *, 0x2C)) - temp_fs0_2;
    func_802A5EC4(sp20, &sp50, &D_217AEC, 0, 1, (s32) M2C_FIELD(D_8007AFF8, u8 *, 0x40));
}
