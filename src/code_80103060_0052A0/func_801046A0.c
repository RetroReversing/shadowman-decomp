#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_801048F8(s32, s32);
u32 func_801049E4(u8 *, u32);
void func_80105350(s32, u8 *, s32);
s32 func_801046A0(s32 arg0, s32 arg1, u8 *arg2, s32 arg3)
{
  s32 result;
  s32 value;
  u32 expected;
  u32 count;
  for (count = 1; count < 0x1E; count++) {
    result = func_801048F8(arg0, arg1);
    expected = *((s32 *) (((u8 *) arg1) + 0xC));
    value = *((s32 *) (((u8 *) arg1) + 4));
    func_80105350(arg1, arg2, arg3);
    if (func_801049E4(arg2, value) == expected) {
      arg0 += result;
      return arg0;
    }
  }
}

