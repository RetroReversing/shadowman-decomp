#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_80239A3C(f32);
f32 func_802401D0(f32 *, f32 *, s32);
extern s32 D_8002D390;
extern s32 D_8006A510;
extern s32 D_8006A5B4;
extern s32 D_80075568;
typedef struct 
{
  float field_0;
  float field_4;
  float field_8;
} __repair_record_arg0;
inline static s8 *inline_fn(s32 *arg0)
{
  return (s8 *) arg0;
}

f32 func_802C9F60(void *arg0_in)
{
  void *arg0;
  s32 *__base_D_80075568;
  s32 *__base_D_8006A510;
  f32 sp10[3];
  f32 sp20[3];
  f32 sp30[3];
  f32 temp_fs0f;
  f32 temp_ft1;
  f32 temp_ft1_2;
  f32 temp_ft1f;
  f32 temp_ft1f_2;
  f32 temp_ft2f;
  f32 temp_ft3;
  f32 temp_fv0f_1;
  f32 temp_fv0f_2_;
  f32 temp_fv0f_2;
  f32 temp_fv0f_3;
  f32 temp_fv0f_4;
  f32 temp_fv1;
  f32 temp_fv1_2;
  f32 temp_fv1_3;
  f32 temp_fv1_4;
  f32 temp_fv1f;
  f32 temp_fv1f_2;
  f32 temp_fv1f_3;
  f32 temp_fv1f_4;
  f32 var_fv0;
  s8 *temp2;

  __base_D_80075568 = &D_80075568;
  arg0 = arg0_in;
  func_80239A3C(*((f32 *) (((s8 *) __base_D_80075568) + 0x1C)));
  temp_fs0f = *((f32 *) 0x2185DC);
  sp10[1] = temp_fs0f;
  temp_ft3 = *((f32 *) 0x2185E0);
  sp10[0] = temp_ft3;
  sp10[2] = *((f32 *) 0x2185E4);
  {
    s8 *temp;
    temp = (s8 *) sp10;
    {
      temp_ft1f = *((f32 *) (temp + 4));
    }
  }
  temp2 = (s8 *) sp10;
  temp_ft1 = *((f32 *) (temp2 + 8));
  temp_fv1f = (((*((f32 *) (((s8 *) (&D_8002D390)) + 0))) * temp_ft3) + (temp_ft1f * (*((f32 *) (((s8 *) (&D_8002D390)) + 4))))) + (temp_ft1 * (*((f32 *) (((s8 *) (&D_8002D390)) + 8))));
  temp_fv0f_1 = (((*((f32 *) (((s8 *) (&D_8002D390)) + 0xC))) * temp_ft3) + (temp_ft1f * (*((f32 *) (((s8 *) (&D_8002D390)) + 0x10))))) + (temp_ft1 * (*((f32 *) (((s8 *) (&D_8002D390)) + 0x14))));
  temp_fv1 = (((*((f32 *) (((s8 *) (&D_8002D390)) + 0x18))) * temp_ft3) + (temp_ft1f * (*((f32 *) (((s8 *) (&D_8002D390)) + 0x1C))))) + (temp_ft1 * (*((f32 *) (((s8 *) (&D_8002D390)) + 0x20))));
  sp20[0] = temp_fv1f;
  sp20[1] = temp_fv0f_1;
  sp20[2] = temp_fv1;
  temp_fv1f_2 = temp_fv1f + ((__repair_record_arg0 *) arg0)->field_0;
  sp20[0] = temp_fv1f_2;
  temp_fv0f_2 = temp_fv0f_1 + ((__repair_record_arg0 *) arg0)->field_4;
  temp_fv0f_2_ = *((f32 *) 0x2185E8);
  sp20[1] = temp_fv0f_2;
  D_8006A5B4 = 3;
  temp_fv1_2 = temp_fv1 + ((__repair_record_arg0 *) arg0)->field_8;
  sp30[0] = temp_fv1f_2;
  sp30[1] = temp_fv0f_2 - temp_fv0f_2_;
  sp20[2] = temp_fv1_2;
  sp30[2] = temp_fv1_2;
  func_802401D0(sp20, sp30, 0x40A00000);
  __base_D_8006A510 = &D_8006A510;
  if (((*((s32 *) (((s8 *) __base_D_8006A510) + 0x78))) != 0) || ((func_80239A3C(*((f32 *) (inline_fn(__base_D_80075568) + 0x1C))), temp_ft2f = *((f32 *) 0x2185EC), sp10[1] = temp_fs0f, sp10[0] = temp_ft2f, sp10[2] = *((f32 *) 0x2185F0), temp_ft1f_2 = *((f32 *) (inline_fn(sp10) + 4)), temp_ft1_2 = *((f32 *) (inline_fn(sp10) + 8)), temp_fv1f_3 = (((*((f32 *) (inline_fn(&D_8002D390) + 0))) * temp_ft2f) + (temp_ft1f_2 * (*((f32 *) (inline_fn(&D_8002D390) + 4))))) + (temp_ft1_2 * (*((f32 *) (inline_fn(&D_8002D390) + 8)))), temp_fv0f_3 = (((*((f32 *) (inline_fn(&D_8002D390) + 0xC))) * temp_ft2f) + (temp_ft1f_2 * (*((f32 *) (inline_fn(&D_8002D390) + 0x10))))) + (temp_ft1_2 * (*((f32 *) (inline_fn(&D_8002D390) + 0x14)))), temp_fv1_3 = (((*((f32 *) (inline_fn(&D_8002D390) + 0x18))) * temp_ft2f) + (temp_ft1f_2 * (*((f32 *) (inline_fn(&D_8002D390) + 0x1C))))) + (temp_ft1_2 * (*((f32 *) (inline_fn(&D_8002D390) + 0x20)))), sp20[0] = temp_fv1f_3, sp20[1] = temp_fv0f_3, sp20[2] = temp_fv1_3, temp_fv1f_4 = temp_fv1f_3 + ((__repair_record_arg0 *) arg0)->field_0, sp20[0] = temp_fv1f_4, temp_fv0f_4 = temp_fv0f_3 + ((__repair_record_arg0 *) arg0)->field_4, sp20[1] = temp_fv0f_4, temp_fv1_4 = temp_fv1_3 + ((__repair_record_arg0 *) arg0)->field_8, sp30[0] = temp_fv1f_4, sp30[1] = temp_fv0f_4 - temp_fv0f_2_, sp20[2] = temp_fv1_4, sp30[2] = temp_fv1_4, var_fv0 = func_802401D0(sp20, sp30, 0x41700000), (*((s32 *) (inline_fn(__base_D_8006A510) + 0x78))) != 0)))
  {
    var_fv0 = *((f32 *) 0x2185F4);
  }
  return var_fv0;
}


