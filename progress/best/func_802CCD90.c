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
extern int D_80075580;
extern int D_8002DBD8;
extern int D_8002DBE8;
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_8023DF7C();
s32 func_80265348();
s32 func_802BAAF8(f32 *, f32 *, f32);           /* extern */
s32 func_802C3934(f32);                         /* extern */
s32 func_802CC680();
extern s32 D_8002D420;
extern s32 D_8002D424;
extern char D_8002DBD0[];
extern s32 D_80030E40;
extern f32 D_8003ACE8;
extern f32 D_80044E90;
extern s16 D_80044EC6;
extern s32 D_8002D424;
extern f32 D_80044E90;
extern s32 D_800458B0;
extern f32 D_8005E6E8;
extern void *D_80061A10;
extern char D_8006A510[];
extern char D_80075518[];
extern char D_80075568[];
extern char D_80075598[];

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x38, 0x3c, 0x40, 0x44, 0x48, 0x58, 0x5c], gap at: 0x4c. */
typedef struct { unsigned char pad[120]; int value; } __repair_field_78;
void func_802CCD90(void) {
  s32 __repair_temp_s0_q;
  s32 __repair_temp_s0_arm;
    char *__base_D_80075518;
    s32 *hoist_D_8006A510;
    f32 sp18[3];
    f32 sp28[3];
    s32 *temp_s1;
    f32 *var_v0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f4;
    f32 temp_f7;
    f32 temp_f9;
    f32 var_f0;
f32 __repair_phase_var_f0;
    s32 temp_s0;
    void *temp_v0;
    s8 *temp;

    D_80075580 = 0;
    if (D_80044EC6 == 0) {
        func_80265348();
    }
    func_802CC680();
    if (!(D_8002D420 & 1)) {
        __base_D_80075518 = D_80075518;
        { char *__fence___base_D_80075518; do { __fence___base_D_80075518 = __base_D_80075518; } while (0); func_8023DF7C(D_80075568, __fence___base_D_80075518, 0x23, 0xA, 0x8C, 2); }
    }
    if ((*(s32 *)&D_8002DBD8) != 0) {
        if (D_8002DBE8 != 0) {
            func_802C3934(*(f32 *)0x218774);
            var_f0 = *(f32 *)0x218778;
            var_v0 = (f32 *)0x80040000;
        } else {
            goto block_8;
        }
    } else if (D_8002DBE8 != 0) {
block_8:
        temp_s0 = D_8002D420; __repair_temp_s0_q = temp_s0;
        if ((*(s32 *)&D_8002DBD8) != 0) {
            if (!(temp_s0 & 4)) {
                if (!(temp_s0 & 8)) {
                    D_8002D420 = temp_s0 | 4;
                }
                func_802C3934(*(f32 *)0x21877C);
                var_f0 = *(f32 *)0x218780;
                var_v0 = (f32 *)0x80040000;
                D_8002D420 = temp_s0;
            } else {
                func_802C3934(*(f32 *)0x218784);
                var_f0 = *(f32 *)0x218788;
                var_v0 = (f32 *)0x80040000;
            }
        } else if (!(temp_s0 & 8)) {
__repair_temp_s0_arm = __repair_temp_s0_q;
            if (!(__repair_temp_s0_arm & 4)) {
                D_8002D420 = __repair_temp_s0_q | 8;
            }
            func_802C3934(*(f32 *)0x21878C);
            var_f0 = *(f32 *)0x218790;
            var_v0 = (f32 *)0x80040000;
            D_8002D420 = __repair_temp_s0_q;
        } else {
            func_802C3934(*(f32 *)0x218794);
            var_f0 = *(f32 *)0x218798;
            var_v0 = (f32 *)0x80040000;
        }
    } else {
        func_802C3934(*(f32 *)0x21879C);
        var_f0 = *(f32 *)0x2187A0;
        var_v0 = &D_8003ACE8;
    }
    *var_v0 = var_f0;
    temp_v0 = D_80075598 + 4;
    sp18[0] = 0.0f;
    sp18[1] = 0.0f;
    sp18[2] = *(f32 *)0x2187A4;
    do { temp_f1 = (*(f32 *)((s8 *)sp18 + 4)); } while (0);
    temp = (s8 *)sp18;
    __repair_phase_var_f0 = (*(f32 *)(temp + 8));
    temp_s1 = temp_v0 - 0x34;
    temp_f21 = *(f32 *)0x2187A8;
    temp_f20 = sp18[0];
    temp_f7 = (*(f32 *)((s8 *)temp_s1 + 0x2C));
    temp_f9 = ((__repair_phase_var_f0 * (*(f32 *)((s8 *)temp_v0 + 8)))) + ((temp_f1 * (*(f32 *)((s8 *)temp_v0 + 4))));
    temp_f4 = (*(f32 *)((s8 *)temp_s1 + 0x24));
    temp_f2 = D_8005E6E8 + *(f32 *)0x2187AC;
    sp18[2] = temp_f7;
    temp_f1_2 = (temp_f1 * (*(f32 *)((s8 *)temp_v0 + 0x1C)));
    temp_f1_2 += ((__repair_phase_var_f0 * (*(f32 *)((s8 *)temp_v0 + 0x20))));
    sp18[0] = temp_f4;
    sp28[0] = temp_f9;
    sp28[1] = (temp_f1 * (*(f32 *)((s8 *)temp_v0 + 0x10))) + (__repair_phase_var_f0 * (*(f32 *)((s8 *)temp_v0 + 0x14)));
    sp28[2] = temp_f1_2;
    sp18[1] = temp_f2;
    sp28[1] = temp_f2;
    sp28[2] = temp_f1_2 + temp_f7;
    sp28[0] = temp_f9 + temp_f4;
    func_802BAAF8(sp18, sp28, temp_f21);
    hoist_D_8006A510 = D_8006A510;
    if (((((__repair_field_78 *)hoist_D_8006A510)->value) != 0) && (D_80061A10 = (*(s32 **)((s8 *)hoist_D_8006A510 + 0x8C)), (fabsf((*(f32 *)((s8 *)((*(s32 *)((s8 *)(*(s32 **)((s8 *)hoist_D_8006A510 + 0x8C)) + 0x1C)) + ((*(u16 *)((s8 *)(*(s32 **)((s8 *)hoist_D_8006A510 + 0x90)) + 8)) + ((*(u16 *)((s8 *)(*(s32 **)((s8 *)hoist_D_8006A510 + 0x90)) + 8)) * 0xF))) + 4))) < *(f32 *)0x2187B0))) {
        temp_f2_2 = *(f32 *)0x2187B4;
        sp28[1] += temp_f2_2;
        sp18[1] += temp_f2_2;
        func_802BAAF8(sp18, sp28, temp_f21);
        if ((((__repair_field_78 *)hoist_D_8006A510)->value) == 0) {
            D_80030E40 = 0;
            (*(f32 *)((s8 *)temp_s1 + 0xC)) = temp_f20;
            (*(f32 *)((s8 *)temp_s1 + 0x10)) = temp_f20;
            (*(f32 *)((s8 *)temp_s1 + 0x14)) = temp_f20;
            (*(f32 *)((s8 *)(*(s32 **)((s8 *)__base_D_80075518 + 0x30)) + 0x410)) = temp_f20;
            (*(f32 *)((s8 *)(*(s32 **)((s8 *)__base_D_80075518 + 0x30)) + 0x3D8)) = *(f32 *)(f32 *)0x2187B8;
            func_8023DF7C(temp_s1, __base_D_80075518, 0x11, 0xA, 0, 2);
            D_800458B0 = 0;
            (*(s32 *)&D_80044E90) = 0;
            (*(f32 *)((s8 *)temp_s1 + 0x10)) = (f32) ((*(f32 *)((s8 *)temp_s1 + 0x10)) * *(f32 *)0x2187BC);
        }
    }
    if (D_8002D424 & 0x80) {
        func_8023DF7C(D_80075568, __base_D_80075518, 0x28, 0xA, 0, 2);
    }
}
