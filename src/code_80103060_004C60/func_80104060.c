#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 *D_8004AD78;
extern s32 *D_8004AD7C;
void func_80104060(void)
{
  s32 *p;
  s32 *last;
  s32 x;
  for (p = D_8004AD78; p != NULL; p = (s32 *)*p) {}
  last = NULL;
  for (p = D_8004AD7C; p != NULL; p = (s32 *)*p) last = p;
  if (last != NULL) {
    x = *last;
    if ((x ^ (s32)p) != (s32)last) p = last;
  }
}


