#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8022DDD0(s32, s32, s32, s32, s32);
s32 func_802A5EC4(void *, f32 *, void *, s32, s32, s32);
extern void *D_217BEC;
extern void *D_8004599C;
extern f32 D_80075568[];
void func_802A47D8(void)
{
  f32 sp18[3];
  f32 *p;
  if (D_8004599C != NULL)
  {
    p = D_8004599C;
    sp18[0] = p[9] - D_80075568[0];
    sp18[1] = p[10] - D_80075568[1];
    sp18[2] = p[11] - D_80075568[2];
    func_802A5EC4(D_8004599C, sp18, &D_217BEC, 0, 1, 0);
    func_8022DDD0(1, 0xA, 0xFF, 0xFF, 0xFF);
  }
}

