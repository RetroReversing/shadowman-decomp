#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_8011BA20(s32, s32, s32);
s32 func_8022FBA0(s32);
s32 func_8022FCBC(s32, s32);
s32 func_802300F8();
extern u16 D_8002D260;
s32 func_802304E0(s32 arg0) {
  u32 i;
  s32 r;
  s32 seed;
  u16 t;
  t = D_8002D260 + 1;
  D_8002D260 = t;
  if ((u32)(t & 0xFFFF) >= 0x7FFFU) D_8002D260 = 0;
  i = 1;
  seed = D_8002D260 | 0x8000;
  do {
    r = func_8022FCBC(arg0, seed);
    if (r != 0) {
      func_8011BA20(r, 0, arg0);
      return r;
    }
    if (i < 0x32U) func_8022FBA0(0);
    else func_8022FBA0(1);
    i++;
    func_802300F8();
  } while (i < 0x64U);
  return 0;
}

