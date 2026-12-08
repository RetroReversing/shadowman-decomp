#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_8023F2B0(f32 x, f32 y)
{
  f32 y2 = y * y;
  f32 x2 = x * x;
  f32 s;
  f32 r;
  f32 t;
  t = x * ((y - y * y2) * *(f32 *)0x202680);
  r = y * (*(f32 *)0x202688 - y2 * (y2 + *(f32 *)0x202684));
  r *= *(f32 *)0x20268C;
  s = y + t;
  t = x2 * r;
  x2 *= x;
  y *= *(f32 *)0x202698 - y2 * (y2 * (*(f32 *)0x202690 - y2) + *(f32 *)0x202694);
  y *= *(f32 *)0x20269C;
  s += t;
  t = x2 * y;
  return s + t;
}


