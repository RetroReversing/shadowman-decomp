#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern f32 D_8005E6D0;
extern f32 D_8005E6D4;
extern f32 D_8005E6D8;
extern f32 D_8005E6DC;
extern f32 D_8005E6E0;
extern f32 D_8005E6E4;
extern s32 D_8005E910;
s32 func_80231C20(void *arg0, s32 arg1)
{
  s32 *var_v1;
  f32 temp_ft0;
  f32 temp_ft0f;
  f32 temp_ft1;
  f32 temp_fv1f;
  s32 var_a2;
  s32 var_a3;
  s32 var_t0;
  f32 var_f7;
  var_a3 = 0;
 do { var_a2 = 0; var_t0 = 1; var_v1 = &D_8005E910; var_f7 = 0.0f; D_8005E6D0 = *((f32 *) (((char *) arg0) + 0)); D_8005E6DC = *((f32 *) (((char *) arg0) + 4)); D_8005E6D4 = *((f32 *) (((char *) arg0) + 8)); D_8005E6E0 = *((f32 *) (((char *) arg0) + 0xC)); D_8005E6D8 = *((f32 *) (((char *) arg0) + 0x10)); D_8005E6E4 = *((f32 *) (((char *) arg0) + 0x14)); loop_1: if ((arg1 >> var_a2) & 1) { temp_ft1 = *((f32 *) (((char *) var_v1) + 0)); temp_ft0f = *((f32 *) (((char *) var_v1) + 4)); temp_ft0 = *((f32 *) (((char *) var_v1) + 8)); temp_fv1f = *((f32 *) (((char *) var_v1) + 0xC)); if (!((((((*(*((f32 **) (((char *) var_v1) + 0x10)))) * temp_ft1) + ((*(*((f32 **) (((char *) var_v1) + 0x14)))) * temp_ft0f)) + ((*(*((f32 **) (((char *) var_v1) + 0x18)))) * temp_ft0)) - temp_fv1f) > var_f7)) { if ((((((*(*((f32 **) (((char *) var_v1) + 0x1C)))) * temp_ft1) + ((*(*((f32 **) (((char *) var_v1) + 0x20)))) * temp_ft0f)) + ((*(*((f32 **) (((char *) var_v1) + 0x24)))) * temp_ft0)) - temp_fv1f) > var_f7) { var_a3 |= var_t0 << var_a2; } goto block_5; } return -1; } block_5: var_a2 += 1; } while (0);
  var_v1 += 10;
  if (var_a2 >= 4)
  {
    return var_a3;
  }
  goto loop_1;
}

