#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_801136F4(f32 *arg0, s32 *arg1)
{
  s32 *var_t0;
  s32 *var_t1;
  f32 *var_t2;
  f32 *var_a2;
  s32 var_t3;
  s32 var_a3;
  u32 hi;
  u32 lo;
  u32 mask;
  f32 scale;
  var_t0 = arg1;
  var_t1 = arg1 + 8;
  var_t3 = 0;
  mask = 0xFFFF0000;
  scale = *((f32 *) 0x102460);
  var_t2 = arg0;
  do
  {
    var_a3 = 0;
    var_a2 = var_t2;
 do { do { u32 x, y; hi = *((u32 *) var_t0); lo = *((u32 *) var_t1); var_t1 += 1; var_t0 += 1; x = (hi & mask) | (lo >> 16); y = ((hi << 16) & mask) | (lo & 0xFFFF); var_a2[0] = ((f32) ((s32) x)) * scale; var_a2[1] = ((f32) ((s32) y)) * scale; var_a2 += 2; var_a3 += 1; } while (var_a3 < 2); } while (0);
    var_t3 += 1;
    var_t2 += 4;
  }
  while (var_t3 < 4);
}

