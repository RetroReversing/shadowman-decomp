#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s32 func_80113AD0();
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
extern char D_80075518[];
extern char D_80075568[];
inline static int inline_fn(int arg0)
{
  return arg0;
}

void func_80267A40(void)
{
  s32 r = inline_fn(func_80113AD0() % 3);
  switch (r) {
    case 0:
      func_8023DF7C(D_80075568, D_80075518, 0x2D, 0, 0x14, 2);
      break;
    case 1:
      func_8023DF7C(D_80075568, D_80075518, 0x2E, 0, 0x14, 2);
      break;
    case 2:
    default:
      func_8023DF7C(D_80075568, D_80075518, 0x2F, 0, 0x14, 2);
      break;
  }
}

