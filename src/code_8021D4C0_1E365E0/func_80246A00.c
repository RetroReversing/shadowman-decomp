#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u32 D_80075F50;
f32 func_80246A00(f32 arg0)
{
  s32 v;
  f64 d;
  if (!((*((f32 *) 0x202A54)) <= arg0))
  {
    v = (s32) arg0;
  }
  else
  {
    v = ((s32) (arg0 - (*((f32 *) 0x202A54)))) | 0x80000000;
  }
  v &= ~0x3A0;
  D_80075F50 = v;
  d = (f64) v;
  if (v < 0)
  {
    d += *((f64 *) 0x202A58);
  }
  return (f32) d;
}


