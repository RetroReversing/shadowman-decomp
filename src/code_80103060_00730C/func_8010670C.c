#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void *func_80103878(s32, s32, s32);
s32 func_80116D80(s32 *, s32 *, s32);
s32 func_80116EB0(s32 *, void *, s32);
s32 osCreateMesgQueue(s32 *, s32 *, s32);
extern s32 D_8004B44C;
inline static int inline_fn(u32 arg0, int arg1, s32 arg2, int arg3)
{
  return (arg0 * arg1) + (arg2 + arg3);
}

typedef struct { s16 type; s16 pad; s32 val; void *p; s32 *q; } Msg;

s32 func_8010670C(s32 arg0, s32 arg1)
{
  s32 q[6];
  Msg m;
  s32 buf[2];
  s32 temp_s1;
  u32 var_s0;
  void *temp_v0;
  var_s0 = ((u32) (arg0 + 0xFFF)) >> 0xC;
  temp_s1 = (var_s0 + 1) & (~1);
  if (!(arg1 & 1))
  {
    var_s0 = 0;
  }
  osCreateMesgQueue(q, &buf[0], 1);
  m.type = 3;
  m.val = arg0;
  m.q = q;
  temp_v0 = func_80103878(inline_fn(var_s0, 4, temp_s1, 0x18), 3, 0);
  m.p = temp_v0;
  *((s32 *) (((char *) temp_v0) + 8)) = arg1;
  func_80116EB0(&D_8004B44C, &m, 1);
  func_80116D80(q, &buf[1], 1);
  return buf[1];
}

