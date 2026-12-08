#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8021F8CC(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void *D_8002C1B0;
inline static s32 inline_fn(u8 *arg0)
{
  return arg0[5];
}

void func_8022EF10(f32 arg0, f32 arg1, f32 arg2, f32 arg3, u8 arg4, s32 arg5, void *arg6)
{
  u8 *t;
  s32 w;
  s32 h;
  if (D_8002C1B0 != NULL)
  {
    t = ((u8 *) D_8002C1B0) + (arg4 * 0x10);
    w = t[4] >> 1;
    h = t[5] >> 1;
    func_8021F8CC(arg0 - ((f32) w), arg1 - ((f32) h), arg0, arg1, arg2 / ((f32) t[4]), arg3 / ((f32) inline_fn(t)), ((u8 *) D_8002C1B0)[4], ((u8 *) D_8002C1B0)[5], *((s32 *) (((u8 *) D_8002C1B0) + 0xC)), 0, 0, 3, ((u8 *) arg6)[0], ((u8 *) arg6)[1], ((u8 *) arg6)[2], ((u8 *) arg6)[3]);
  }
}


