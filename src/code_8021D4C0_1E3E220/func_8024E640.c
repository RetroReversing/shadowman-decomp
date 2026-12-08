#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
  s32 a;
  s32 b;
  s32 c;
} Words3;
s32 func_80113AD0();
f32 func_8022EC3C(f32);
s32 func_8025B6C0();
s32 func_802A1140(void *, f32 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern s32 D_2030A4[];
extern s32 D_80074BF4;
inline static s8 *inline_fn(void *arg0)
{
  return (s8 *) arg0;
}

void func_8024E640(void *arg0)
{
  f32 sp30[3];
  f32 sp40[6];
  f32 temp_fs0;
  f32 temp_ft0;
  f32 temp_ft0f;
  s32 temp_ret;
  void *temp_s0;
  void *temp_v0;
  if (D_80074BF4 == 1)
  {
    func_8025B6C0();
    return;
  }
  *((Words3 *) sp30) = *((Words3 *) D_2030A4);
  func_8025B6C0(arg0);
  temp_s0 = *((void **) (inline_fn(arg0) + 8));
  temp_ft0f = *((f32 *) (inline_fn(sp30) + 4));
  temp_v0 = ((s8 *) temp_s0) + 0x34;
  temp_ft0 = *((f32 *) (inline_fn(sp30) + 8));
  sp40[0] = sp30[0] * *(f32 *)((s8 *)temp_s0 + 0x34) + temp_ft0f * *(f32 *)((s8 *)temp_v0 + 4) + temp_ft0 * *(f32 *)((s8 *)temp_v0 + 8);
  sp40[1] = sp30[0] * *(f32 *)((s8 *)temp_v0 + 0xC) + temp_ft0f * *(f32 *) (inline_fn(temp_v0) + 0x10) + temp_ft0 * *(f32 *)((s8 *)temp_v0 + 0x14);
  sp40[2] = sp30[0] * *(f32 *)((s8 *)temp_v0 + 0x18) + temp_ft0f * *(f32 *)((s8 *)temp_v0 + 0x1C) + temp_ft0 * *(f32 *)((s8 *)temp_v0 + 0x20);
  temp_ret = func_80113AD0();
  if ((temp_ret % 10) >= 6)
  {
    temp_fs0 = *((f32 *) 0x2030B0);
    sp40[3] = sp40[0] * func_8022EC3C(temp_fs0);
    sp40[4] = sp40[1] * func_8022EC3C(temp_fs0);
    sp40[5] = sp40[2] * func_8022EC3C(temp_fs0);
    func_802A1140(inline_fn(temp_s0) + 0x24, &sp40[3], 0.98f, 16.0f, *((f32 *) 0x2030B4), 0x1C, (f32) (func_80113AD0() % 3), 0xB4, 0xA, 5, 2);
  }
}

