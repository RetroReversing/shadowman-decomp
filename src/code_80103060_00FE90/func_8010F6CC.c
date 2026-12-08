#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8010F290(void *, s32);
s32 alEvtqNextEvent(void *, void *);
s32 func_8010F9A4(void *, s16 *, s32);
s32 func_8010F6CC(void *arg0)
{
  struct { s16 frame; volatile s32 pad[3]; } a;
  s32 ret;
  s16 *temp;
  for (;;)
  {
    u8 *p = (u8 *) arg0;
    temp = (s16 *) (p + 0x28);
    if ((*temp) == 5)
    {
      a.frame = 5;
      func_8010F9A4(p + 0x14, &a.frame, *((s32 *) (p + 0x48)));
    }
    else
    {
      func_8010F290(arg0, (s32) (p + 0x28));
    }
    ret = alEvtqNextEvent(p + 0x14, p + 0x28);
    *((s32 *) (p + 0x4C)) = ret;
    if (*((s32 *) (p + 0x4C)) != 0)
    {
      *((s32 *) (p + 0x50)) += *((s32 *) (p + 0x4C));
      return *((s32 *) (p + 0x4C));
    }
  }
}

