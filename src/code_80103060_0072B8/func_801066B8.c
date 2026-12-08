#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_801066B8(s32 *arg0, s32 arg1, u16 *arg2, s32 arg3)
{
  s32 t0;
  for (t0 = 0; t0 <= arg3; t0++)
  {
    if ((*arg2) & 1)
    {
      s32 t0;
      *arg0 = arg1 | 1;
      t0 = arg1 + 1; arg1 = (t0) + ((*arg2));
    }
    else
    {
      *arg0 = arg1;
      arg1 += *arg2;
    }
    arg2++;
    arg0++;
  }

}


