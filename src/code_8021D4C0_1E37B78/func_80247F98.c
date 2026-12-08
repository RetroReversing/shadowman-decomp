#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80109318(s32, void *, s32);
s32 func_80113AD0();
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_8025BF10(void *);
s32 func_8029ACC8(s32, s32, f32 *, f32 *, f32 *, f32 *, f32, f32);
extern s32 D_80075510;
struct Words3
{
  s32 x;
  s32 y;
  s32 z;
};
inline static s32 inline_fn()
{
  return func_80113AD0();
}

void func_80247F98(void *arg0)
{
  f32 sp20[3];
  f32 sp30[3];
  f32 sp40[3];
  f32 sp50[4];
  f32 temp_fs0;
  f32 temp_fs0_2;
  f32 temp_fs0f;
  f32 temp_fs1;
  f32 temp_fs1f;
  f32 temp_fv0;
  s32 temp_s0;
  s32 var_s1;
  s32 var_s2;
  void *temp_s3;
  int late_zero;
  temp_s3 = *((void **) (((char *) arg0) + 8));
  temp_fs0f = (f32) (*((u16 *) (((char *) (*((void **) (((char *) temp_s3) + 0x64)))) + 0x12)));
  var_s2 = (s32) (temp_fs0f * (*((f32 *) 0x202C84)));
  if (var_s2 >= 0x10)
  {
    var_s2 = 0xF;
  }
  if (var_s2 < 4)
  {
    var_s2 = 4;
  }
  func_80109318(0xDF, temp_s3 + 0x24, 0);
  var_s1 = 0;
  late_zero = 0;
  if (var_s2 > late_zero)
  {
    temp_fs1f = *((f32 *) 0x202C88);
    temp_fs1 = *((f32 *) 0x202C8C);
    do
    {
      sp40[0] = func_8022EBE8(temp_fs1f);
      temp_fs0 = func_8022EBE8(temp_fs1f);
      sp40[1] = temp_fs0 + func_8022EC3C(*((f32 *) 0x202C90));
      sp40[2] = func_8022EBE8(temp_fs1f);
      temp_fv0 = func_8022EBE8(*((f32 *) 0x202C94));
      sp20[2] = temp_fv0;
      sp20[1] = temp_fv0;
      sp20[0] = temp_fv0;
      sp30[0] = func_8022EBE8(temp_fs1);
      sp30[1] = func_8022EBE8(temp_fs1);
      sp30[2] = func_8022EBE8(temp_fs1);
      *((struct Words3 *) sp50) = *((struct Words3 *) (((s8 *) temp_s3) + 0x24));
      sp50[0] += func_8022EBE8(temp_fs0f);
      sp50[1] += func_8022EBE8(temp_fs0f);
      sp50[2] += func_8022EBE8(temp_fs0f);
      temp_s0 = inline_fn();
      temp_s0 -= (temp_s0 / 3) * 3;
      var_s1 += 1;
      temp_fs0_2 = func_8022EC3C(*((f32 *) 0x202C98)) + (*((f32 *) 0x202C9C));
      func_8029ACC8(6, temp_s0, sp50, sp40, sp20, sp30, temp_fs0_2, (f32) ((inline_fn() % 50) + 0x64));
    }
    while (var_s1 < var_s2);
  }
  if (arg0 != D_80075510)
  {
    func_8025BF10(arg0);
  }
}


