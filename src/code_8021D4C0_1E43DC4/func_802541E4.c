#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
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

s32 func_80109318(M2C_UNK, void *, M2C_UNK);        /* extern */
M2C_UNK func_80109A78(s32);                         /* extern */
extern f32 D_80074BC0;

typedef struct { int field_0; float field_4; int field_8; int field_C; float field_10; int field_14; int field_18; } __repair_record_temp_s0;
typedef struct { s32 w[3]; } __repair_words3;
void func_802541E4(void *arg0) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    f32 temp_fv0f_3;
    f32 temp_fv0f_4;
    s16 temp_v1;
    s32 temp_a0;
    s32 temp_a0_2;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 8);
    temp_v1 = M2C_FIELD(temp_s1, s16 *, 0x7A);
    temp_s0 = M2C_FIELD(temp_s1, void **, 0x6C);
    switch (temp_v1) {                              /* irregular */
    case 0:
        M2C_FIELD(temp_s0, __repair_words3 *, 0x0) = *(__repair_words3 *) ((s8 *) temp_s1 + 0x24);
        M2C_FIELD(temp_s0, __repair_words3 *, 0xC) = *(__repair_words3 *) ((s8 *) temp_s1 + 0x24);
        ((__repair_record_temp_s0*)temp_s0)->field_18 = -1;
        ((__repair_record_temp_s0*)temp_s0)->field_10 = (f32) (((__repair_record_temp_s0*)temp_s0)->field_10 - *(f32 *)0x203404);
        M2C_FIELD(temp_s1, s16 *, 0x7A) = 1;
        return;
    case 1:
        temp_fv0f = M2C_FIELD(temp_s1, f32 *, 0x28);
        if (temp_fv0f < ((__repair_record_temp_s0*)temp_s0)->field_4) {
            temp_fv0 = temp_fv0f + D_80074BC0;
            M2C_FIELD(temp_s1, f32 *, 0x28) = temp_fv0;
            temp_fv0f_2 = ((__repair_record_temp_s0*)temp_s0)->field_4;
            if (temp_fv0f_2 < temp_fv0) {
                M2C_FIELD(temp_s1, f32 *, 0x28) = temp_fv0f_2;
                temp_a0 = ((__repair_record_temp_s0*)temp_s0)->field_18;
                if (temp_a0 != -1) {
                    func_80109A78(temp_a0);
                    ((__repair_record_temp_s0*)temp_s0)->field_18 = -1;
                    return;
                }
            } else if (((__repair_record_temp_s0*)temp_s0)->field_18 == -1) {
                ((__repair_record_temp_s0*)temp_s0)->field_18 = func_80109318(0x1C9, temp_s1 + 0x24, 1);
                return;
            }
        } else {
            return;
        }
        break;
    case 2:
        temp_fv0f_3 = M2C_FIELD(temp_s1, f32 *, 0x28);
        if (((__repair_record_temp_s0*)temp_s0)->field_10 < temp_fv0f_3) {
            temp_fv0_2 = temp_fv0f_3 - D_80074BC0;
            M2C_FIELD(temp_s1, f32 *, 0x28) = temp_fv0_2;
            temp_fv0f_4 = ((__repair_record_temp_s0*)temp_s0)->field_10;
            if (temp_fv0_2 < temp_fv0f_4) {
                M2C_FIELD(temp_s1, f32 *, 0x28) = temp_fv0f_4;
                temp_a0_2 = ((__repair_record_temp_s0*)temp_s0)->field_18;
                if (temp_a0_2 != -1) {
                    func_80109A78(temp_a0_2);
                    ((__repair_record_temp_s0*)temp_s0)->field_18 = -1;
                }
            } else if (((__repair_record_temp_s0*)temp_s0)->field_18 == -1) {
                ((__repair_record_temp_s0*)temp_s0)->field_18 = func_80109318(0x1C9, temp_s1 + 0x24, 1);
            }
        }
        M2C_FIELD(temp_s1, s16 *, 0x7A) = 1;
        break;
    }
}

