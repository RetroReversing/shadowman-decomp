#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern u8 D_80075F20[2];
extern char D_21A15C[];
void func_802D3C90(s32 arg0)
{
  char *base = D_21A15C;
  char *p = base + (arg0 * 0x14);
  u8 a = p[3];
  p = (char *)(u32)p[7];
  D_80075F20[0] = a;
 do { D_80075F20[1] = (u8)(u32)p; } while (0);
}

