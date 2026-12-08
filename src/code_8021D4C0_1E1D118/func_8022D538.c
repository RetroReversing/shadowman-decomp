#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u16 D_8002C110;
extern u16 D_8002C112;
extern u8 D_8002C114[];
extern s32 D_8002C11C;
extern s32 D_800597B0;
extern s32 D_800597B4;
inline static int inline_fn(u16 arg0)
{
  return D_8002C110 * arg0;
}

void func_8022D538(void)
{
  s32 i = 0;
  s32 *out = (s32 *)D_8002C114;
  s32 product = (int)(D_8002C110 * D_8002C112);
  do
  {
    *((s32 *)((char *)out + (i * 4))) = D_800597B0 + (product * (i << 1));
  }
  while ((++i) < 2);
  D_8002C11C = D_800597B4;
}

