#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
inline static int inline_fn(s32 arg0)
{
  return arg0 * 4;
}

s32 func_8010D0CC(void *arg0)
{
  s32 temp_v1;
  s32 ret;
  temp_v1 = *((s32 *) (((char *) arg0) + 0x3C));
  ret = *((s32 *) ((((char *) arg0) + inline_fn(temp_v1)) + 0x14));
  *((s32 *) (((char *) arg0) + 0x3C)) = temp_v1 - 1;
  return ret;
}


