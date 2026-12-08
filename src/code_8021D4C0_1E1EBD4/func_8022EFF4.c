#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80104980();
s32 func_80104BF0();
extern char D_8004AE18[];
u32 *func_8022EFF4(s32 arg0, s16 arg1, u32 *arg2) {
  u32 *s0;
  s32 i;
  s32 n;
  if (arg2 == NULL) {
    s0 = (u32 *)func_80104BF0(arg0, arg1);
  } else {
    s0 = arg2;
    func_80104980(arg1, s0, arg0, D_8004AE18);
  }
  n = s0[0] >> 2;
  for (i = 0; i < n; i++) {
    s0[i] += (u32)s0;
  }
  return s0;
}

