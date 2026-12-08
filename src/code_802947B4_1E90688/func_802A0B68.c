#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
#define arg0 p
s32 func_80109318(s32, void *, s32);
s32 func_80232BD8(void *, s32, s32);
f32 func_8023B800(void *, s32 *);
s32 func_80267F78(f32, void *, s32, s32);
s32 func_802A0D54(void *);
extern u8 D_8007558C[];
extern u8 D_8007DB88[];
struct Vec3
{
  s32 x;
  f32 y;
  s32 z;
};
void func_802A0B68(u8 *p)
{
  struct Vec3 v;
  f32 temp_fv0;
  f32 temp_fv0f;
  s32 var_s1;
  temp_fv0 = (*((f32 *) (p + 0x54))) - (*((f32 *) (D_8007DB88 + 4)));
  *((f32 *) (p + 0x54)) = temp_fv0;
  if (temp_fv0 <= 0.0f)
  {
    *((f32 *) (p + 0x54)) = 0.0f;
  }
  if ((*((s8 *) (p + 0x73))) == 0)
  {
    if ((*((f32 *) (p + 0x54))) <= (*((f32 *) 0x215EFC)))
    {
      func_80109318(0x18B, arg0, 0);
      *((s8 *) (p + 0x73)) = 1;
      *((f32 *) (p + 0x54)) = (f32) (*((f32 *) (p + 0xC)));
    }
  }
  else
    if ((*((f32 *) (p + 0x54))) <= (*((f32 *) 0x215F00)))
  {
    *((s8 *) (p + 0x73)) = 0;
    *((f32 *) (p + 0x54)) = (f32) (*((f32 *) (p + 0x10)));
  }
  else
  {
    if (func_80232BD8(arg0, 0x42C80000, 0) != 0)
    {
      func_802A0D54(arg0);
    }
    if ((*((f32 *) (p + 0x14))) <= 0.0f)
    {
      v = *((struct Vec3 *) p);
      v.y += *((f32 *) 0x215F04);
      var_s1 = 0;
      if ((func_8023B800(D_8007558C, (s32 *) (&v)) < (*((f32 *) 0x215F08))) || ((v.y += *((f32 *) 0x215F0C), func_8023B800(D_8007558C, (s32 *) (&v)) < (*((f32 *) 0x215F10)))))
      {
        var_s1 = 1;
      }
 do { if (var_s1 != 0) { func_80267F78(*((f32 *) 0x215F14), arg0, 3, -1); *((f32 *) (p + 0x14)) = *((f32 *) 0x215F18); } } while (0);
    }
  }
  temp_fv0f = *((f32 *) (p + 0x14));
  if (temp_fv0f > 0.0f)
  {
    *((f32 *) (p + 0x14)) = (f32) (temp_fv0f - (*((f32 *) (D_8007DB88 + 4))));
  }
}

