#include "decompdecomp_sync_6e329e652910151cd5c3.h"
#line 1 "func.c"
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
void *func_801043F8(s32, s32, s32);
void func_80239398(s32 *, s32, s32, s32, s32);
extern s32 D_8002D494;
typedef struct { s32 w[3]; } __repair_words3;
typedef struct { unsigned char pad_0[12]; f32 field_C; s16 field_10; s16 field_12; s16 field_14; } __repair_record_temp_v0;
s32 func_8010BBA8(void *arg0, s16 arg1, s16 arg2, s16 arg3, f32 arg4) {
    void *temp_v0;
    temp_v0 = func_801043F8(0x1C, 2, 0);
    *(__repair_words3 *)temp_v0 = *(__repair_words3 *)arg0;
    ((__repair_record_temp_v0*)temp_v0)->field_12 = arg3;
    ((__repair_record_temp_v0*)temp_v0)->field_10 = arg1;
    ((__repair_record_temp_v0*)temp_v0)->field_14 = arg2;
    ((__repair_record_temp_v0*)temp_v0)->field_C = arg4;
    func_80239398((s32 *)D_8002D494, (s32)temp_v0, 0, 0, 0x8000);
    return 1;
}

