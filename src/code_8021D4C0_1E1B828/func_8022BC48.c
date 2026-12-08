#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8022B840(void *, s32, s32);
s32 func_8022B8D8(void *, s32);
extern u8 *D_80059794;
extern u8 *D_80059798;

void func_8022BC48(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *s1;
  s32 a1;
  s32 a0;

  s1 = D_80059794 + arg0[4] * (arg0[5] - 1);
  func_8022B840(arg0, arg1, arg2);
  for (a1 = 0; (u32)a1 < (u32)arg0[5]; a1++) {
    for (a0 = 0; (u32)a0 < (u32)arg0[4]; a0++) {
      *(D_80059798 + a1 * arg0[4] + a0) = *(s1 - a0 * arg0[4] + a1);
    }
  }
  func_8022B8D8(arg0, a1);
}

