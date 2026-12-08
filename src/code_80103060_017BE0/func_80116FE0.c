#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80118330();
s32 func_80118350();
extern char D_800503B0[];
inline static char *inline_fn(char *arg0, s32 arg1)
{
  return arg0 + (arg1 * 8);
}

void func_80116FE0(s32 arg0, s32 arg1, s32 arg2)
{
  s32 temp_a0;
  char *temp_s0;
  temp_a0 = func_80118330();
  temp_s0 = D_800503B0;
  temp_s0 = inline_fn(temp_s0, arg0);
  *((s32 *) (0 + temp_s0)) = arg1;
  *((s32 *) (temp_s0 + 4)) = arg2;
  func_80118350(temp_a0);
}


