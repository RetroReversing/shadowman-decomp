#include "decompdecomp_sync_af4c5b9c2d4ed98cfd3b.h"
#line 1 "func.c"
extern s32 D_800285C0;
s32 func_80113D80(s32 frequency)
{
  u32 dacRate;
  u8 bitRate;
  f32 f;
  f32 clock;
  f64 d;
  d = (f64) frequency;
  clock = (f32) D_800285C0;
  if (frequency < 0)
  {
    d += *((f64 *) 0x102500);
  }
  f = (clock / ((f32) d)) + (*((f32 *) 0x102508));
  if (!((*((f32 *) 0x10250C)) <= f))
  {
 do { dacRate = (s32) f; } while (0);
  }
  else
  {
    dacRate = (s32) (f - *(f32 *)0x10250C);
    dacRate |= 0x80000000;
  }
  if (dacRate < 132)
  {
    return -1;
  }
  bitRate = dacRate / 66;
  if (bitRate > 16)
  {
    bitRate = 16;
  }
  *((volatile u32 *) 0xA4500010) = dacRate - 1;
  *((volatile u32 *) 0xA4500014) = bitRate - 1;
  *((volatile u32 *) 0xA4500008) = 1;
  return D_800285C0 / ((s32) dacRate);
}


