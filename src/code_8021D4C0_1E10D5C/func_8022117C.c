#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s16 func_80221120(u8 *arg0, s32 arg1, u8 *arg2);
s32 func_80221614(void *arg0, s16 arg1, s16 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7);
inline static int inline_fn(int arg0)
{
  return arg0 + 0xFFFE;
}

void func_8022117C(u8 *arg0, s32 arg1, u8 *arg2, u16 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7)
{
  u16 x;
  u8 c;
  x = ((u32) (0x140 - func_80221120(arg0, arg1, arg2))) >> 1;
  while ((arg1--) != 0)
  {
    c = *(arg2++);
    if (c == 0)
    {
      break;
    }
    if (c == '\n')
    {
      x = ((u32) (0x140 - func_80221120(arg0, arg1, arg2))) >> 1;
      arg3 += inline_fn((*arg0) & 0x7F);
    }
    else
    {
      c -= 0x20;
      x += func_80221614(arg0, x, arg3, c, arg4, arg5, arg6, arg7);
    }
  }

}


