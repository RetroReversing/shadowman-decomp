#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80109318(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK func_8026E26C(M2C_UNK);                     /* extern */
s32 func_8026E2F4(M2C_UNK);                         /* extern */
extern f32 D_80074BC0;

void func_80257C9C(void *arg0) {
    f32 temp_fv0;
    f32 temp_fv0f;
    s32 temp_v1;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 8);
    temp_s0 = M2C_FIELD(temp_s1, void **, 0x6C);
    temp_v1 = M2C_FIELD(temp_s0, s32 *, 0);
    switch (temp_v1) {                              /* irregular */
    case 0:
        if (func_8026E2F4(0x61) != 0) {
            M2C_FIELD(temp_s1, f32 *, 0x1C) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x1C) + *(f32 *)0x2037BC);
            M2C_FIELD(temp_s0, s32 *, 0) = 3;
            return;
        }
        M2C_FIELD(temp_s0, f32 *, 4) = (f32) M2C_FIELD(temp_s1, f32 *, 0x1C);
        M2C_FIELD(temp_s0, s32 *, 0) = 1;
        M2C_FIELD(temp_s1, s16 *, 0x7A) = 0;
        return;
    case 1:
        if (M2C_FIELD(temp_s1, s16 *, 0x7A) == temp_v1) {
            func_8026E26C(0x61);
            M2C_FIELD(temp_s0, f32 *, 8) = 0.0f;
            M2C_FIELD(temp_s0, s32 *, 0) = 2;
            func_80109318(0x1C1, temp_s1 + 0x24, 0);
            return;
        }
        return;
    case 2:
        temp_fv0 = M2C_FIELD(temp_s0, f32 *, 8) + (D_80074BC0 * *(f32 *)0x2037C0);
        temp_fv0f = *(f32 *)0x2037C4;
        M2C_FIELD(temp_s0, f32 *, 8) = temp_fv0;
        if (temp_fv0f < temp_fv0) {
            M2C_FIELD(temp_s0, f32 *, 8) = temp_fv0f;
            M2C_FIELD(temp_s0, s32 *, 0) = 3;
        }
        M2C_FIELD(temp_s1, f32 *, 0x1C) = (f32) (M2C_FIELD(temp_s0, f32 *, 4) + M2C_FIELD(temp_s0, f32 *, 8));
        break;
    }
}

