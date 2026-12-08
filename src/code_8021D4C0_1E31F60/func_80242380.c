#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8002C0F0;
extern f32 D_800527C0;
extern f32 D_8006A990;
extern f32 D_8006A994;
extern s32 D_8006A99C;
extern s32 D_8006A9A8;
extern s32 D_8006A9AC;
extern s32 D_8002D478;
extern s32 D_8002D47C;
void func_80242380(s32 arg0, f32 arg1, f32 arg2, s32 arg3)
{
  f32 temp_fv0f;
  f32 temp_fv1;
  f32 temp_fv1f;
  f32 var_fv0f;
  if (arg0 == D_8006A9AC)
  {
    do
    {
      if (((arg1 != D_8006A994) || (arg2 != D_8006A990)) || (arg3 != D_8006A99C))
      {
        goto block_5;
      }
    }
    while (0);
  }
  else
  {
    block_5:
    D_8006A9AC = arg0;

    if (((D_8006A9A8 & 1) || (arg0 & 1)) || (!(D_8002C0F0 & 0x40)))
    {
      D_800527C0 = *((f32 *) 0x2027D4);
      return;
    }
    do
    {
      temp_fv1 = arg2; temp_fv1 -= arg1;
      if (arg1 > 0.0f)
      {
        temp_fv0f = *((f32 *) 0x2027D8); var_fv0f = temp_fv0f - ((arg1 / temp_fv1) * temp_fv0f);
      }
      else
      {
        var_fv0f = *((f32 *) 0x2027DC);
      }
      temp_fv1f = D_800527C0;
    }
    while (0);
    {
      f32 v = *((f32 *) 0x2027E0);
      if (v < temp_fv1f)
      {
        D_800527C0 = arg2;
      }
      else
      {
        D_800527C0 = v;
      }
    }
    D_8002D478 = (s32) temp_fv1;
    D_8006A99C = arg3;
    D_8002D47C = (s32) (var_fv0f - temp_fv1);
  }
}


