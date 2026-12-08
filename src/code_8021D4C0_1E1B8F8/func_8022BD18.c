#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80103480();
extern s32 D_8005979C;
void func_8022BD18(u8 *arg0)
{
  u32 i;
  u32 k;
  u32 n;
  s32 dst;
  u32 src;
  n = arg0[4] * arg0[5];
  dst = *((s32 *) (arg0 + 0xC));
  func_80103480(D_8005979C, dst, n * 4);
  if (1)
  {
    i = 0;
  }
  if (i < n)
  {
    src = D_8005979C;
    do
    {
      for (k = 0; k < arg0[4]; k++)
      {
        *((s32 *) (((i * 4) + dst) + (k * 4))) = *((s32 *) ((((src + (i * 4)) + (arg0[4] * 4)) - 4) - (k * 4)));
      }

      i += arg0[4];
    }
    while (i < n);
  }
}


