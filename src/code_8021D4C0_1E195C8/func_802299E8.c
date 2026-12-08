#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_802296C4();
s32 func_80229840(void *, f32);
inline static int inline_fn(s32 arg0)
{
  return arg0 < 0;
}

void func_802299E8(void *arg0, f32 arg1)
{
  f32 temp_fv0;
  f32 temp_fv0f;
  f32 temp_fv0f_2;
  f32 var_fv0;
  s32 temp_fv1;
  s32 var_a1;
  s32 var_v0;
  u16 temp_v1;
  temp_fv0 = func_802296C4(arg0);
  temp_v1 = *((u16 *) (((char *) arg0) + 8));
  if (temp_v1 & 8)
  {
    temp_fv1 = (s32) temp_fv0;
    var_v0 = (s32) arg1;
    if (var_v0 < 0)
    {
      if (inline_fn(var_v0))
      {
        var_v0 = -var_v0;
      }
      temp_fv1 &= ~var_v0;
    }
    else
    {
      temp_fv1 |= var_v0;
    }
    var_fv0 = (f32) temp_fv1;
  }
  else
  {
    var_fv0 = temp_fv0 + arg1;
    if (temp_v1 & 1)
    {
      temp_fv0f = *((f32 *) (((char *) arg0) + 0x14));
      if (var_fv0 < temp_fv0f)
      {
        var_fv0 = temp_fv0f;
      }
    }
    if ((*((u16 *) (((char *) arg0) + 8))) & 2)
    {
      temp_fv0f_2 = *((f32 *) (((char *) arg0) + 0x10));
      if (temp_fv0f_2 < var_fv0)
      {
        var_fv0 = temp_fv0f_2;
      }
    }
  }
  func_80229840(arg0, var_fv0);
}

