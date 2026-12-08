#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80113AD0();
f32 func_80271E98(f32, u8);
extern void *D_8006A4FC;
extern f32 D_80075590;
extern void *D_8007AFF8;
void func_8027CBC8(void)
{
  s16 counter;
  f32 x;
  f32 y;
  counter = *((u16 *) (((char *) D_8007AFF8) + 0xa4));
  *((u16 *) (((char *) D_8007AFF8) + 0xa4)) = counter - 1;
  if (((s16) counter) < 0)
  {
    x = *((f32 *) 0x2146c0);
    y = func_80271E98(x, *((u8 *) (((char *) D_8007AFF8) + 0x3b)));
    if ((y != (*((f32 *) 0x2146c4))) && (y < x))
    {
      *((f32 *) (((char *) D_8007AFF8) + 0xbc)) = *((f32 *) 0x2146c8);
      *((u16 *) (((char *) D_8007AFF8) + 0xa4)) = (func_80113AD0() % 20) + 0x14;
    }
    else
    {
      *((u16 *) (((char *) D_8007AFF8) + 0xa4)) = (func_80113AD0() % 20) + 0x14;
      if ((*((f32 *) (((char *) D_8006A4FC) + 0x28))) > D_80075590)
      {
        *((f32 *) (((char *) D_8007AFF8) + 0xbc)) = *((f32 *) 0x2146cc);
      }
      else
      {
        *((f32 *) (((char *) D_8007AFF8) + 0xbc)) = *((f32 *) 0x2146d0);
      }
    }
  }
  *((f32 *) (((char *) D_8006A4FC) + 0x10)) = *((f32 *) (((char *) D_8007AFF8) + 0xbc));
}

