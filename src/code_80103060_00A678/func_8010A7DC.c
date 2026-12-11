#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 func_80265490(void);
extern u8 *D_8006A5A0;
extern u8 D_8004DF50[];

s32 func_8010A7DC(void)
{
  u8 v;
  if (func_80265490() != 0)
  {
    return 0x12F;
  }
  if (D_8006A5A0 != NULL)
  {
    v = D_8004DF50[D_8006A5A0[2]];
    if (v == 2)
    {
      return 0x1F0;
    }
    if (v == 3)
    {
      return 0x1F2;
    }
    if (v == 1 || v == 0xC)
    {
      return 0x1F1;
    }
    return -1;
  }
  return -1;
}

