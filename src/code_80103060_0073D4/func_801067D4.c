#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80103B98(s32);
s32 func_80116D80(s32 *, s32 *, s32);
s32 func_80116EB0(s32 *, void *, s32);
s32 osCreateMesgQueue(s32 *, s32 *, s32);
extern s32 D_8004B44C;
void func_801067D4(s32 arg0)
{
  s32 sp10[6];
  s32 sp28[3];
  s32 sp38[2];
  osCreateMesgQueue(sp10, sp38, 1);
  *((s16 *) (&sp28[0])) = 2;
  sp28[1] = arg0;
  sp28[2] = (s32) sp10;
  func_80116EB0(&D_8004B44C, sp28, 1);
  func_80116D80(sp10, &sp38[1], 1);
  func_80103B98(sp38[1]);
}


