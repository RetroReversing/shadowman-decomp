#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8023204C(f32, f32, s32);
void func_8029FB2C(void *, s32, s32, s32, s32, s32);
void func_802A6508(void *, s32);
void func_802A7CD4(void *);
extern f32 D_80036DB0;
void func_802B0958(void *arg0)
{
  f32 temp;
  s32 mode;
  func_802A7CD4(arg0);
  temp = D_80036DB0 + *(f32 *) 0x2168B4;
  D_80036DB0 = temp;
  ((f32 *) arg0)[0x88 / 4] = temp;
  func_8029FB2C((char *) arg0 + 0x54, 0x40000000, 0x43960000, 0xFC, 0xFF, 0);
  if (func_8023204C(*(f32 *) ((char *) arg0 + 0x54), *(f32 *) ((char *) arg0 + 0x58), *(s32 *) ((char *) arg0 + 0x5C)) == 1)
  {
    mode = 0x43;
    func_802A6508(arg0, mode & 0xFF);
  }
  else
  {
    mode = 0x42;
    func_802A6508(arg0, mode & 0xFF);
  }
}

