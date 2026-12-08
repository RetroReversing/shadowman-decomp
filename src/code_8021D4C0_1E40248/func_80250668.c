#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80109318(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK func_80254840(void *, f32);             /* extern */
M2C_UNK func_8026E4CC(void *, M2C_UNK);             /* extern */
extern f32 D_80074BC0;

typedef struct { s32 w[3]; } __repair_words3;
typedef struct { s32 f0; s32 f4; u8 pad_8[0x4]; s32 fC; s32 f10; u8 pad_14[0x4]; s32 f18; s32 f1C; } PtrRec_temp_s1;
void func_80250668(void *arg0) {
    s32 __repair_store_0;
    s32 __repair_store_1;
    s32 __repair_store_2;
    s32 __repair_store_3;
    s32 __repair_store_4;
    s32 __repair_store_5;
    f32 temp_fv0;
    f32 temp_fv1;
f32 __repair_temp_fv1_1;
    s32 temp_v1;
    void *temp_s1;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 8);
    temp_s1 = M2C_FIELD(temp_s0, void **, 0x6C);
    if (((PtrRec_temp_s1 *) temp_s1)->f0 != 1) {
        func_80254840(temp_s0, 40000.0f);
    }
    temp_v1 = ((PtrRec_temp_s1 *) temp_s1)->f0;
    if (temp_v1 == 1) goto state1;
    if (temp_v1 == 0) goto state0;
    if (temp_v1 == 2) goto state2;
    if (temp_v1 == 3) goto state3;
    return;
state0:
    *(__repair_words3 *)((s8 *)temp_s1 + 4) = M2C_FIELD(temp_s0, __repair_words3 *, 0x24);
    *(__repair_words3 *)((s8 *)temp_s1 + 0x10) = M2C_FIELD(temp_s0, __repair_words3 *, 0x24);
    temp_fv1 = M2C_FIELD(temp_s1, f32 *, 8) + (f32) (((u16) M2C_FIELD(M2C_FIELD(temp_s0, void **, 0x64), u16 *, 0x12) >> 1) * 3);
    ((PtrRec_temp_s1 *) temp_s1)->f0 = 1;
    M2C_FIELD(temp_s1, f32 *, 8) = temp_fv1;
    ((PtrRec_temp_s1 *) temp_s1)->f1C = (s32) ((temp_fv1 - M2C_FIELD(temp_s1, f32 *, 0x14)) * *(f32 *)0x2031E4);
    if (M2C_FIELD(temp_s0, s16 *, 0x7A) == 0x7F) ((PtrRec_temp_s1 *) temp_s1)->f0 = 3;
    return;
state1:
    M2C_FIELD(temp_s0, __repair_words3 *, 0x24) = *(__repair_words3 *) ((s8 *) temp_s1 + 0x10);
    if (M2C_FIELD(temp_s0, s16 *, 0x7A) == temp_v1) {
        func_8026E4CC(temp_s0, 0x7F);
        ((PtrRec_temp_s1 *) temp_s1)->f0 = 2;
        func_80109318(-1, temp_s0 + 0x24, 0);
    }
    return;
state2:
    __repair_temp_fv1_1 = M2C_FIELD(temp_s0, f32 *, 0x28) + ((f32) ((PtrRec_temp_s1 *) temp_s1)->f1C * D_80074BC0);
    M2C_FIELD(temp_s0, f32 *, 0x28) = __repair_temp_fv1_1;
    temp_fv0 = M2C_FIELD(temp_s1, f32 *, 8);
    if (temp_fv0 <= __repair_temp_fv1_1) {
        M2C_FIELD(temp_s0, f32 *, 0x28) = temp_fv0;
        ((PtrRec_temp_s1 *) temp_s1)->f0 = 3;
        func_80109318(0x1CE, temp_s0 + 0x24, 0);
    }
    return;
state3:
    M2C_FIELD(temp_s0, __repair_words3 *, 0x24) = *(__repair_words3 *) ((s8 *) temp_s1 + 0x4);
}

