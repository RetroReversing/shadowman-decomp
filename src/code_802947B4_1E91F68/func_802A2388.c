#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 a, b, c; } Words3;
s32 func_8022DDD0(s32, s32, s32, s32);
s32 func_8026E9E0();
extern s32 D_80030E34;
extern s32 D_8007BAB8;
s32 func_802A2388(s32 arg0, const void *arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 pad[2];
  s32 *rec = &D_8007BAB8;
  s32 v = D_80030E34;
  rec[0] = arg3;
  rec[1] = arg0;
  *(Words3 *)(rec + 2) = *(Words3 *)arg1;
  rec[5] = arg2;
  rec[6] = 0;
  rec[7] = v;
  if (func_8026E9E0() != 0) {
    pad[0] = 0;
    func_8022DDD0(4, arg4, 0, 0);
  } else {
    pad[0] = 0;
    func_8022DDD0(0, arg4, 0, 0);
  }
  D_80030E34 = 7;
  return 7;
}

