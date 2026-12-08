#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80109C88(s32 *);
s32 func_80236594(s32, s16, s32 *);
extern s32 D_245E4C;
extern s32 D_2462B0;
extern s32 D_8002D480;
extern s32 D_8002D484;
extern s32 D_8006A9D8;
extern s32 D_800707A8;
inline static int inline_fn(s32 arg0, s16 arg1)
{
  return !func_80236594(arg0, arg1, &D_245E4C);
}

inline static char *inline_fn2()
{
  return (char *) (&D_8006A9D8);
}

s32 func_80242A20(s32 arg0, s16 arg1, s16 arg2)
{
  s32 i;
  s32 j;
  s32 k;
  s32 a0v;
  if ((arg1 == (-1)) || (arg2 == (-1)))
  {
    return 0;
  }
  a0v = arg0;
  if (!func_80236594(a0v, arg1, &D_2462B0))
  {
    return 0;
  }
  if (inline_fn(a0v, arg2))
  {
    return 0;
  }
  for (i = 0; i < D_8002D480; i++)
  {
    s32 *row = (&D_800707A8) + (i * 23);
    k = 0;
 do { for (j = 0; j < D_8002D484; j++) { if ((*((s32 *) ((inline_fn2() + (j * 0x50)) + 0x10))) == ((&D_800707A8) + (i * 23))) { k++; } } if (k == 0) { func_80109C88(row); } *((s32 *) (((char *) row) + 8)) = k; } while (0);
  }

  return 1;
}

