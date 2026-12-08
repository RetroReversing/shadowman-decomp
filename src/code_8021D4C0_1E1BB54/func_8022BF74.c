#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8005979C;
void func_80103480(s32 *, s32, s32, s32);
void func_8022BF74(unsigned char *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 *src = *((s32 **) (arg0 + 0xC));
  s32 total = arg0[4] * arg0[5];
  s32 a3 = arg3;
  u32 i = 0;
  u32 j;
  u32 width;
  s32 w;
  s32 dst;
  if (arg0[5] != 0)
  {
    dst = D_8005979C;
    do
    {
      j = 0;
      if ((width = arg0[4]) != 0)
      {
        a3 = 4;
        do
        {
          w = (i * width) * 4;
          *((s32 *) ((w + dst) + (j * 4))) = *((s32 *) (((((char *) src) + (total * 4)) - w) - a3));
          j++;
          a3 += 4;
        }
        while (j < (width = arg0[4]));
      }
      i++;
    }
    while (i < ((u8) arg0[5]));
  }
  func_80103480(*((s32 **) (arg0 + 0xC)), D_8005979C, total * 4, a3);
}

