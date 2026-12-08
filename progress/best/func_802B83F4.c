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

s32 func_80113AD0();
s32 func_8011BA20();
f32 func_8022EBE8(f32);                             /* extern */
f32 func_8022EC3C();
s32 func_8023E724();
s32 func_80299D50(s32, f32 *, f32 *, f32, f32, s32); /* extern */
s32 func_8029B14C(f32 *, f32 *, f32, f32, s32); /* extern */
extern u8 D_217D88[];

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x58, 0x5c, 0x60, 0x64, 0x68, 0x6c, 0x70, 0x74, 0x80, 0x84, 0x90, 0x94], gap at: 0x78. */
typedef struct { f32 x, y, z; } F32x3;
void func_802B83F4(void *arg0, void *arg1, void *arg2) {
    u8 *base_D_217D88 = D_217D88;
    f32 __repair_fzero = 0.0f;

    char sp18[0x10];
    f32 sp28[3];
    f32 sp38[3];
    f32 sp48[3];
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0f;
    f32 temp_fs0f_2;
    f32 temp_fs1;
    f32 temp_fs1f;
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv1;
    s32 temp_ret;
    u32 var_s0;
    void *temp_s2;
    void *temp_v0;
    
    void *var_s4;

    func_8011BA20(sp18, 0, 0xC);
    sp38[0] = (*(f32 *)(base_D_217D88 + 0));
    sp38[1] = (*(f32 *)(base_D_217D88 + 4));
    sp38[2] = (*(f32 *)(base_D_217D88 + 8));
    temp_v0 = (*(s32 **)((s8 *)arg0 + 0x20));
    temp_s2 = (*(s32 **)((s8 *)arg1 + 0x10C));
    var_s4 = NULL;
    if (temp_v0 != NULL) {
        var_s4 = temp_v0;
    }
    var_s0 = 0;
    if (temp_s2 != NULL) {
        if ((*(s16 *)((s8 *)temp_s2 + 0x3E)) != 0) {
            temp_fs1 = *(f32 *)0x217D94;
            temp_fs0f = *(f32 *)0x217D98;
            temp_fs1f = *(f32 *)0x217D9C;
            do {
                do { func_8023E724(temp_s2, var_s0, sp18, sp28); } while (0);
                sp48[0] = sp28[0] + func_8022EBE8(temp_fs1);
                sp48[1] = sp28[1] + func_8022EBE8(temp_fs1);
                sp48[2] = sp28[2] + func_8022EBE8(temp_fs1);
                if (((*(u8 *)((s8 *)arg0 + 0x16)) == 1) && ((*(s32 **)((s8 *)arg0 + 0x20)) != NULL)) {
                    temp_fv1 = (sp28[0] - (*(f32 *)((s8 *)((char *) (var_s4) + var_s0 * 0xC) + 0))) * temp_fs0f;
                    sp38[0] = temp_fv1;
                    temp_fv0 = (sp28[1] - (*(f32 *)((s8 *)((char *) (var_s4) + var_s0 * 0xC) + 4))) * temp_fs0f;
                    sp38[1] = temp_fv0;
                    temp_fv0f = (sp28[2] - (*(f32 *)((s8 *)((char *) (var_s4) + var_s0 * 0xC) + 8))) * temp_fs0f;
                    sp28[0] -= temp_fv1;
                    sp28[1] -= temp_fv0;
                    sp38[2] = temp_fv0f;
                    sp28[2] -= temp_fv0f;
                    sp38[1] += func_8022EC3C(*(f32 *)0x217DA0) + *(f32 *)0x217DA4;
                } else {
                    sp38[1] = func_8022EC3C(*(f32 *)0x217DA8) + *(f32 *)0x217DAC;
                }
                if ((func_80113AD0() % 10) >= 5) {
                    func_8029B14C(sp28, sp38, 0.9f, 15.0f, 2);
                } else {
                    temp_fs0 = func_8022EC3C(*(f32 *)0x217DB0) + temp_fs1f;
                    func_80299D50(0x2C, sp28, sp38, temp_fs0, func_8022EC3C(*(f32 *)0x217DB4) + temp_fs1f, 1);
                }
                if (var_s4 != NULL) {
                    *(F32x3 *)((char *)(((char *) (var_s4) + var_s0 * 0xC)) + 0x0) = *(F32x3 *)&sp28[0];
                }
                temp_ret = func_80113AD0();
                if ((temp_ret % 10) >= 9) {
                    temp_fs0_2 = func_8022EC3C(*(f32 *)0x217DB8, (f32 *) (temp_ret / 10)) + *(f32 *)0x217DBC;
                    func_80299D50(0x2B, sp28, sp38, temp_fs0_2, func_8022EC3C(*(f32 *)0x217DC0) + *(f32 *)0x217DC4, 1);
                }
                var_s0 += 1;
            } while (var_s0 < (u32) (*(s16 *)((s8 *)temp_s2 + 0x3E)));
        }
    } else {
        temp_fs0f_2 = *(f32 *)0x217DC8;
        sp28[2] = __repair_fzero;
        sp28[1] = __repair_fzero;
        sp28[0] = __repair_fzero;
        do {
            sp48[0] = (*(f32 *)((s8 *)arg2 + 0x24)) + func_8022EBE8(temp_fs0f_2);
            sp48[1] = (*(f32 *)((s8 *)arg2 + 0x28));
            var_s0 += 1;
            sp48[2] = (*(f32 *)((s8 *)arg2 + 0x2C)) + func_8022EBE8(temp_fs0f_2);
            temp_fs0_3 = func_8022EC3C(*(f32 *)0x217DCC) + temp_fs0f_2;
            func_8029B14C(sp28, sp38, 0.98f, temp_fs0_3, (func_80113AD0() % 2) + 1);
        } while (var_s0 < 0xAU);
    }
}
