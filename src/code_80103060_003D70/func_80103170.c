#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 w[20]; } S_80103170_Blk;
extern S_80103170_Blk *D_8002D210;
extern S_80103170_Blk D_800597C8;
extern s32 D_80000300;
extern s16 D_8001E404[];
extern char D_800278A0[];
void func_80116200(void *);
void osViBlack(s32);
void func_80103170(void)
{
  if (D_8002D210 != 0)
  {
    *D_8002D210 = D_800597C8;
  }
  func_80116200(D_800278A0 + (D_8001E404[D_80000300] * 0x50));
  osViBlack(1);
}

