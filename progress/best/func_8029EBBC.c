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
extern float D_8007558C;
extern float D_80075590;
extern float D_80075594;
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_80113AD0();
f32 func_80236880();
s32 func_8025DCDC();
s32 func_8025DD7C();
s32 func_80267F78(f32, void *, s32, s32); /* extern */
s32 func_80296698();
s32 func_80296738();
s32 func_802968C0();
s32 func_802A1FCC(f32, s32 *, s32, s32); /* extern */
extern char D_2158DC[];
extern s32 D_8005EA2C;
extern char D_80075518[];
extern char D_80075568[];
extern char D_8007DB88[];

void func_8029EBBC(void *arg0) {
    char *__base_D_2158DC;
    void *p;
    f32 sp24[2];
    s32 sp30;
    s32 sp48;
    f32 sp4C;
    s32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp5C;
    f32 sp60;
    s32 sp94[3];
    s8 spA0;
    s32 spB0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 var_f3;
    f64 var_f12;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v1;

    if (M2C_FIELD(arg0, s8 *, 0x73) == 0) {
        do { M2C_FIELD(arg0, f32 *, 0x28) = func_80236880(arg0, D_8005EA2C); } while (0);
        temp_f7 = M2C_FIELD(arg0, f32 *, 0x58) + (M2C_FIELD(arg0, f32 *, 0x5C) * D_8007DB8C);
        temp_v1 = func_80296698(0x1D) - 1;
        M2C_FIELD(arg0, f32 *, 0x58) = temp_f7;
        if ((temp_v1 != 0) && ((f32) temp_v1 < temp_f7)) {
            M2C_FIELD(arg0, f32 *, 0x58) = (f32) ((s32) temp_f7 % temp_v1);
        }
        temp_f7_2 = M2C_FIELD(arg0, f32 *, 0xC);
        if (temp_f7_2 <= 0.0f) {
            temp_f0 = M2C_FIELD(arg0, f32 *, 0) - D_8007558C;
            temp_f0_2 = (M2C_FIELD(arg0, f32 *, 4) - D_80075590) + *(f32 *)0x215DBC;
            temp_f0_3 = M2C_FIELD(arg0, f32 *, 8) - D_80075594;
            if (M2C_FIELD(arg0, f32 *, 0x4C) == *(f32 *)0x215DC0) {
        p = arg0;
                sp24[0] = M2C_FIELD(p, f32 *, 4);
                sp24[1] = M2C_FIELD(p, f32 *, 8);
                var_f3 = *(f32 *)0x215DC8;
                var_v1 = 0x65;
                sp24[0] += *(f32 *)0x215DC4;
            } else {
        var_v1 = 5;
                p = arg0;
                var_f3 = *(f32 *)0x215DCC;
                sp24[0] = M2C_FIELD(p, f32 *, 4);
                sp24[1] = M2C_FIELD(p, f32 *, 8);
            }
            if ((*(f32 *)0x215DD0 <= M2C_FIELD(p, f32 *, 0x4C)) && (((temp_f0 * temp_f0) + (temp_f0_2 * temp_f0_2) + (temp_f0_3 * temp_f0_3)) < var_f3)) {
                temp_v0 = var_v1 * 0x64;
                var_f12 = (f64) temp_v0;
                if (temp_v0 < 0) {
                    var_f12 += *(f64 *)0x215DD8;
                }
                func_80267F78((f32) var_f12, p, 3, 0x16);
                var_v0 = func_80113AD0();
                temp_v1_2 = var_v0;
                if (temp_v1_2 < 0) {
                    var_v0 = temp_v1_2 + 3;
                }
                __base_D_2158DC = D_2158DC;
                func_802A1FCC(*(f32 *)0x215DE0, D_80075518, *(s32 *)(((temp_v1_2 - ((var_v0 >> 2) * 4)) * 4) + __base_D_2158DC), 0);
                M2C_FIELD(p, f32 *, 0xC) = *(f32 *)(f32 *)0x215DE4;
            }
        } else {
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) (temp_f7_2 - D_8007DB8C);
        }
    }
    temp_v0_2 = func_80296738(0x1D) + ((s32) M2C_FIELD(arg0, f32 *, 0x58) * 0x10);
    spB0 = temp_v0_2;
    if (temp_v0_2 != 0) {
        sp54 = M2C_FIELD(arg0, f32 *, 0);
        sp58 = M2C_FIELD(arg0, f32 *, 4);
        sp5C = M2C_FIELD(arg0, f32 *, 8);
        sp48 = M2C_FIELD(arg0, s32 *, 0x24);
        sp4C = M2C_FIELD(arg0, f32 *, 0x28);
        sp50 = M2C_FIELD(arg0, s32 *, 0x2C);
        sp94[0] = func_802968C0(0xB, 0);
        sp94[2] = 0;
        sp94[1] = 0;
        spA0 = 0xFF;
        sp60 = M2C_FIELD(arg0, f32 *, 0x4C);
        func_8025DCDC(0xFF, 0xFF, 0xFF, 0xFF);
        func_8025DD7C(&sp30, 4, 6, 0);
    }
}
