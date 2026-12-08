#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80233CD8(s32, s32);
extern s8 D_80059640;
extern s32 D_8005E9D4;
extern s32 D_8005EA14;
f32 func_80228808(f32 arg0)
{
  unsigned char i = (s32) arg0;
  s32 dir = -1;
  if (((s8) i) > D_80059640)
  {
    dir = 1;
  }
  while (func_80233CD8(D_8005EA14, (s8) i) == 0)
  {
    i += dir;
    if (D_8005E9D4 < ((s8) i))
    {
      i = 0;
      continue;
    }
    if (((s8) i) < 0)
    {
      i = *((u8 *) (((s8 *) (&D_8005E9D4)) + 3));
    }
  }

  return (f32) ((s8) i);
}


