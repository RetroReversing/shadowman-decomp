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

s32 func_80108B30();
s32 func_80109918();
s32 func_80109DB4();
s32 func_8011BA20();
s32 func_8022B114(s32, f32, f32, s32);
s32 func_8023B714();
s32 func_8023E724();
s32 func_802401D0(s32, s32, f32);
s32 func_802645F0();
s32 func_80265E80();
s32 func_80268AF8();
s32 func_8026B618();
s32 func_8026B718();
s32 func_802A5EC4();
s32 func_802A6548();
extern s32 D_21798C;
extern s32 D_800458F0;
extern void *D_8005EA2C;
extern s32 D_8006A510;
extern s32 D_8006A5B4;
extern s32 D_800752D0;
extern s32 D_80075508;
extern s32 D_80075518;
extern s32 D_80075568;
extern s32 D_8007558C;
extern s32 D_80075598;
extern s32 D_800755F8;
extern s32 D_8007BB10;
extern s32 D_8007BDE8;
extern s32 D_8007DB78;

typedef struct { f32 x, y, z; } F32x3;
void func_802662B4(s32 arg0) {
    s32 *hoist_D_8006A510;
    f32 sp18[3];
    f32 sp28[3];
    f32 sp38[3];
    f32 sp48[3];
    f32 sp58[3];
    f32 sp68;
    f32 sp98[3];
    s32 *var_a0;
    s32 var_a1;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f9;
    s32 *temp_s0_2;
    s32 *var_v0;
    s32 temp_s0;
    void *temp_v0;
    s8 *temp;
    s8 *temp2;

    func_8011BA20(sp48, 0, 0xC);
    func_8011BA20(sp58, 0, 0xC);
    switch (arg0) {
        default:
            var_v0 = (s32 *)0x80070000;
            break;
        case 0:
            *(F32x3 *)&sp18[0] = *(F32x3 *)&sp48[0];
            var_a1 = 9;
            func_8023E724(&D_80075518, var_a1, sp18, sp28);
            var_v0 = &D_800752D0;
            break;
        case 1:
            var_v0 = (s32 *)0x80070000;
            *(F32x3 *)&sp18[0] = *(F32x3 *)&sp58[0];
            var_a1 = 0xD;
            func_8023E724(&D_80075518, var_a1, sp18, sp28);
            var_v0 = &D_800752D0;
            break;
    }
    temp_f20 = *(f32 *)0x20DEE4;
    sp18[0] = 0.0f;
    sp18[1] = 0;
    sp18[2] = temp_f20;
    if (*var_v0 != 0) {
        *(F32x3 *)&sp28[0] = *(F32x3 *)((char *)(D_8005EA2C) + 0x0);
        func_80265E80(sp28, arg0);
        sp38[1] = (*(f32 *)((s8 *)D_8007BB10 + 4)) - sp28[1];
        sp38[2] = (*(f32 *)((s8 *)D_8007BB10 + 8)) - sp28[2];
        sp38[0] = (*(f32 *)((s8 *)D_8007BB10 + 0)) - sp28[0];
    } else if (*(s32 *)((arg0 * 4) + &D_8007BDE8) != 0) {
        func_802645F0(arg0, sp38, sp28);
        sp38[0] *= temp_f20;
        sp38[1] *= temp_f20;
        sp38[2] *= temp_f20;
    } else if (D_800755F8 == 0) {
        do { temp_v0 = D_80075598 + 4; } while (0);
        temp2 = (s8 *)sp18;
        temp = temp2;
        temp_f2 = (*(f32 *)(temp + 4));
        temp_f9 = (*(f32 *)(temp2 + 8));
        sp38[0] = (temp_f2 * (*(f32 *)((s8 *)temp_v0 + 4))) + (temp_f9 * (*(f32 *)((s8 *)temp_v0 + 8)));
        sp38[1] = (temp_f2 * (*(f32 *)((s8 *)temp_v0 + 0x10))) + (temp_f9 * (*(f32 *)((s8 *)temp_v0 + 0x14)));
        sp38[2] = (temp_f2 * (*(f32 *)((s8 *)temp_v0 + 0x1C))) + (temp_f9 * (*(f32 *)((s8 *)temp_v0 + 0x20)));
    } else {
        sp98[0] = (*(f32 *)((s8 *)D_80075568 + 0x18));
        sp98[1] = (*(s32 *)((s8 *)D_80075568 + 0x1C));
        sp98[2] = (*(s32 *)((s8 *)D_80075568 + 0x20));
        sp98[0] -= *(f32 *)0x20DEE8;
        func_8023B714(sp98, &sp68, D_80075568 + 0x24);
        temp_f5 = (*(f32 *)((s8 *)sp18 + 4));
        temp_f4 = (*(f32 *)((s8 *)sp18 + 8));
        sp38[0] = (sp18[0] * sp68) + (temp_f5 * (*(f32 *)((s8 *)&sp68 + 4))) + (temp_f4 * (*(f32 *)((s8 *)&sp68 + 8)));
        sp38[1] = (sp18[0] * (*(f32 *)((s8 *)&sp68 + 0xC))) + (temp_f5 * (*(f32 *)((s8 *)&sp68 + 0x10))) + (temp_f4 * (*(f32 *)((s8 *)&sp68 + 0x14)));
        sp38[2] = (sp18[0] * (*(f32 *)((s8 *)&sp68 + 0x18))) + (temp_f5 * (*(f32 *)((s8 *)&sp68 + 0x1C))) + (temp_f4 * (*(f32 *)((s8 *)&sp68 + 0x20)));
    }
    if (!((*(u16 *)((s8 *)(((*(s16 *)((s8 *)D_80075518 + 4)) * 0x38) + (*(s32 *)((s8 *)D_80075518 + 0x30))) + 4)) & 0x20)) {
        D_8006A5B4 = 3;
        if (D_800458F0 != 0) {
            var_a0 = &D_80075568;
          func_802401D0(var_a0, sp28, 1.0f);
        } else {
            var_a0 = &D_8007558C;
          func_802401D0(var_a0, sp28, 1.0f);
        }
        hoist_D_8006A510 = &D_8006A510;
        if ((*(s32 *)((s8 *)hoist_D_8006A510 + 0x78)) != 0) {
            sp28[0] = (*(f32 *)((s8 *)hoist_D_8006A510 + 0x80));
            sp28[1] = (*(f32 *)((s8 *)hoist_D_8006A510 + 0x84));
            sp28[2] = (*(f32 *)((s8 *)hoist_D_8006A510 + 0x88));
        }
    }
    temp_s0 = func_802A5EC4(sp28, sp38, &D_21798C, 0, 0, 0);
    if ((*(u8 *)((s8 *)(arg0 + &D_8007DB78) + 0x48)) == 0) {
        func_802A6548(&D_8007558C, 0x21);
    }
    if (temp_s0 != 0) {
        temp_s0_2 = (arg0 * 4) + &D_80075508;
        if (*temp_s0_2 == 0) {
            *temp_s0_2 = func_80109918(&D_8007558C, 0x7F, *(s16 *)0x216C08);
        }
        func_8026B618(arg0, 1);
        func_8026B718(arg0, -1);
        func_8022B114(3, 2.0f, 1.0f, 0);
    }
    if ((func_80268AF8(7) == 0) && (func_80108B30() == 0)) {
        func_80109DB4(1);
    }
}
