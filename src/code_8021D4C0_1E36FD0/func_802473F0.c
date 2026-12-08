#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_8023AFD0(s32);
s32 func_8024727C(s32, s16);
s32 func_8026AF1C(volatile short);
s32 func_8026B17C(void *);
s32 func_8026BA68(s16, s32);
extern f32 D_80045440;
extern s32 D_80074BF4;
extern s32 D_800752D0;
extern s32 D_80075558;
extern s32 D_8007BEA8;
extern u8 D_8007DB78[];
inline static int inline_fn(s16 arg0)
{
  return D_8007DB78[arg0 + 0x2C] & 1;
}

void func_802473F0(void *arg0)
{
  f32 temp_fv0;
  f32 temp_fv0f;
  f32 temp_fv1f;
  s16 temp_a0;
  s32 temp_s0;
  void *temp_v0;
  if (D_800752D0 != 0)
  {
    func_8026BA68(*((s16 *) (((char *) arg0) + 0x14)), 0);
    return;
  }
  if ((D_80074BF4 & 2) && ((!(D_80045440 > 0.0f)) || ((temp_v0 = ((*((s16 *) (((char *) arg0) + 0x14))) << 6) + D_80075558, temp_fv0f = (*((f32 *) (((char *) temp_v0) + 0x24))) - (*((f32 *) (((char *) (&D_8007BEA8)) + 0))), temp_fv1f = (*((f32 *) (((char *) temp_v0) + 0x28))) - (*((f32 *) (((char *) (&D_8007BEA8)) + 4))), temp_fv0 = (*((f32 *) (((char *) temp_v0) + 0x2C))) - (*((f32 *) (((char *) (&D_8007BEA8)) + 8))), !((((temp_fv0f * temp_fv0f) + (temp_fv1f * temp_fv1f)) + (temp_fv0 * temp_fv0)) < D_80045440)))))
  {
    temp_a0 = *((s16 *) (((char *) arg0) + 0x14));
    if (inline_fn(temp_a0))
    {
      func_8026B17C(arg0);
      func_8026AF1C(*((s16 *) (((char *) arg0) + 0x14)));
      func_8026BA68(*((s16 *) (((char *) arg0) + 0x14)), 0);
      return;
    }
    func_8026BA68(temp_a0, 0);
    temp_s0 = *((s32 *) (((char *) arg0) + 8));
    func_8023AFD0(temp_s0);
    func_8024727C(temp_s0, *((s16 *) (((char *) arg0) + 0x14)));
  }
}


