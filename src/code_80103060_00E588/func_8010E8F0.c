#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 func_80241504(s32, s32, f32, void *, f32);
extern void func_80267F78(f32, s32, s32, s32);
extern char D_212078[];
extern s32 D_8006A4FC;
extern u8 D_80075518[];
extern char D_8007558C[];
extern u8 *D_8007AFF8;
s32 func_8010E8F0(s32 arg0, s32 arg1, f32 arg2)
{
  f32 a2;
  f32 thr;
  u8 *base;
  u8 *p;
  s32 n;
  u8 pad[16];

  a2 = arg2;
  thr = *((f32 *) 0x1020DC);
  if (0)
  {
    pad[0] = 0;
  }
  if (func_80241504(arg0, arg1, a2, D_8007558C, thr) != 0)
  {
    base = D_80075518;
    n = *((s16 *) (base + 0x3E));
    p = *((u8 **) (base + 0x40));
    if ((n--) != 0)
    {
      f32 y = thr;
      do {
      char *table = D_212078;
      if (func_80241504(arg0, arg1, a2, p + 0x24, y) != 0)
      {
        s32 idx = D_8007AFF8[0x40];
        s32 v = table[(idx * 0x6C) + 0x24];
        func_80267F78((f32) (v * 100), D_8006A4FC + 0x24, 7, n + 0x16);
        return 1;
      }
      p += 0x40;
      } while ((n--) != 0);
    }
  }
  return 0;
}


