#include "decompdecomp_sync_cb5e42b88aae284348d3.h"
#line 1 "func.c"
extern void *func_80104BF0(void *, s16);
extern char D_8004ADF8;
u8 *func_80221E98(s16 arg0)
{
  u8 *p;
  u32 i;
  u8 *base;
 base = func_80104BF0(&D_8004ADF8, arg0);
  i = 0;
  p = base;
  loop_goto_1:
  {
    u32 *f = (u32 *) (p + 0xE4);
    u32 v = *f;
    i++;
    if (v != 0)
    {
      *f = v + ((u32) base);
    }
    p += 8;
  }
  if ((unsigned long long) (i < 0xDF))
  {
      goto loop_goto_1;
  }
  return base;
}

