#include "decompdecomp_sync_2b4ba722e1cf89bcab66.h"
#line 1 "func.c"
typedef struct {
  short field_0; short field_2; short field_4; short field_6;
  short field_8; short field_A;
  signed char field_C; signed char field_D; signed char field_E; signed char field_F;
} rec_t;
extern f32 *D_8005EA2C;
void func_80222BA8(void *arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, f32 arg5, f32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, u8 *arg11) {
    rec_t *r = (rec_t *)arg0;
    r->field_0 = (s16)((s32)(arg1 - D_8005EA2C[0]));
    r->field_2 = (s16)((s32)(arg2 - D_8005EA2C[1]));
    r->field_4 = (s16)((s32)(arg3 - D_8005EA2C[2]));
    r->field_6 = 0;
    r->field_8 = (s16)(((s32)(arg5 * ((f32)(arg11[4])))) << 6);
    r->field_A = (s16)(((s32)((arg6 * ((f32)(arg11[5]))))) << 6);
    r->field_C = (s8)arg7;
    r->field_D = (s8)arg8;
    r->field_E = (s8)arg9;
    r->field_F = (s8)arg10;
}

