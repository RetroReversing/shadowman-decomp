#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
u8 func_8023646C(s32);
s16 func_8023648C(s32);
extern s32 D_8005E9FC;

void func_80232E84(u8 *arg0, s32 arg1)
{
  u8 flags;
  s16 sum;
  u16 h;
  sum = 0;
  do
  {
    arg0[0] = func_8023646C(D_8005E9FC);
    arg0[2] = func_8023646C(D_8005E9FC);
    flags = func_8023646C(D_8005E9FC);
    h = (*((u16 *) arg0)) & 0xFF80;
    *((u16 *) arg0) = h;
    if ((flags & 2))
    {
      *((u16 *) arg0) = h | (((int) ((arg0[1]) & (0x7F))) | 1);
    }
    if ((flags & 4))
    {
        u32 __repair_or = ((int) ((arg0[1]) & (0x7F))) | 2;
        *((u16 *) arg0) = ((int) ((*((u16 *) arg0)) & (0xFF80))) | __repair_or;
    }
    if ((flags & 8))
    {
      {
        u32 __repair_or = ((int) ((arg0[1]) & (0x7F))) | 4;
        *((u16 *) arg0) = ((int) ((*((u16 *) arg0)) & (0xFF80))) | __repair_or;
      }
    }
    if ((flags & 0x10))
    {
      {
        u32 __repair_or = ((int) ((arg0[1]) & (0x7F))) | 8;
        *((u16 *) arg0) = ((int) ((*((u16 *) arg0)) & (0xFF80))) | __repair_or;
      }
    }
    if ((flags & 0x20))
    {
      {
        u32 __repair_or = ((int) ((arg0[1]) & (0x7F))) | 0x10;
        *((u16 *) arg0) = ((int) ((*((u16 *) arg0)) & (0xFF80))) | __repair_or;
      }
    }
    if ((flags & 0x40))
    {
      {
        u32 __repair_or = ((int) ((arg0[1]) & (0x7F))) | 0x20;
        *((u16 *) arg0) = ((int) ((*((u16 *) arg0)) & (0xFF80))) | __repair_or;
      }
    }
    *((s16 *) (arg0 + 6)) = sum;
    sum += arg0[0];
    *((s16 *) (arg0 + 8)) = func_8023648C(D_8005E9FC);
    arg0 += 0x12;
    arg1 -= 1;
  }
  while (arg1 != 0);
}


