#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8005979C;
volatile char func_80103480(s32 *, s32, s32, s32);
void func_8022C02C(u8 *arg0)
{
  s32 src = *((s32 *) (arg0 + 0xC));
  u32 i = 0;
  u32 j;
  u32 width;
  s32 dst;
  s32 w;
  if (arg0[5] != 0)
  {
    dst = D_8005979C;
    do
    {
      j = 0;
      if ((width = arg0[4]) != 0)
      {
        do
        {
          ;
          *((s32 *) ((j * 4) + (((i * width) * 4) + dst))) = *((s32 *) ((i * 4) + ((src + ((width * (arg0[5] - 1)) * 4)) - ((j * width) * 4))));
          j++;
        }
        while (j < (width = arg0[4]));
      }
      i++;
    }
    while (i < arg0[5]);
  }
  func_80103480(*((s32 **) (arg0 + 0xC)), D_8005979C, (arg0[4] * arg0[5]) * 4, i);
}


