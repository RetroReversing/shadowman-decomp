#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_80105C44(s32, s32);
void func_80115C70(void);
extern volatile s32 D_8004AEB0;
extern volatile s32 D_8004AEB4;
extern s32 D_8004AEB8[];

void func_80105CAC(void)
{
  D_8004AEB0 += 1;
  D_8004AEB4 += 1;
  func_80105C44(1, 2);
  if (D_8004AEB8[2] != 0) {
    s32 *p = (s32 *)D_8004AEB8[0];
    if (p != NULL && *(s32 *)*p == 1) {
      p[4] |= 4;
      func_80115C70();
    }
  }
}

