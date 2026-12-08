#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80109318(s32, void *, s32);
s32 func_80109A78(s32);
s32 func_8026E4CC(void *, s32);
extern s32 D_80052770;
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} Copy3;
inline static s32 inline_fn(void *arg0)
{
  return *((s32 *) (((char *) arg0) + 0x14));
}

void func_80253984(void *arg0)
{
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 temp_fv0_3;
  f32 temp_fv0f;
  f32 temp_fcopy;
  s32 temp_v1;
  void *temp_s0;
  void *temp_s1;
  temp_s0 = *((void **) (((char *) arg0) + 8));
  temp_s1 = *((void **) (((char *) temp_s0) + 0x6C));
  temp_v1 = *((s32 *) ((char *) temp_s1));
  switch ((u32) temp_v1)
  {
    case 0:
      *((Copy3 *) (((char *) temp_s1) + 4)) = *((Copy3 *) (((char *) temp_s0) + 0x24));
      temp_fcopy = *((f32 *) (((char *) temp_s0) + 0x28));
      *((f32 *) (((char *) temp_s1) + 0x10)) = temp_fcopy;
      *((s32 *) ((char *) temp_s1)) = 1;
      if ((*((s16 *) (((char *) temp_s0) + 0x7A))) != 0x7F)
    {
      return;
    }
      temp_fv0 = (*((f32 *) (((char *) temp_s0) + 0x28))) - (*((f32 *) 0x203398));
      *((u16 *) (((char *) temp_s0) + 0x7E)) &= 0xFFFE;
      *((f32 *) (((char *) temp_s1) + 0x10)) = temp_fv0;
      *((f32 *) (((char *) temp_s0) + 0x28)) = temp_fv0;
      *((s32 *) ((char *) temp_s1)) = 3;
      return;

    case 1:
      if ((*((s16 *) (((char *) temp_s0) + 0x7A))) == temp_v1)
    {
      temp_fv0_2 = (*((f32 *) (((char *) temp_s1) + 8))) - (*((f32 *) 0x20339C));
      *((f32 *) (((char *) temp_s1) + 0x10)) = temp_fv0_2;
      if ((*((f32 *) (((char *) temp_s0) + 0x28))) != temp_fv0_2)
      {
        *((s32 *) ((char *) temp_s1)) = 2;
        *((s32 *) (((char *) temp_s1) + 0x14)) = func_80109318(0x1C9, temp_s0 + 0x24, 1);
        *((u16 *) (((char *) temp_s0) + 0x7E)) &= 0xFFFE;
        func_8026E4CC(temp_s0, 0x7F);
        return;
      }
    }
      break;

    case 2:
      temp_fv0_3 = (*((f32 *) (((char *) temp_s0) + 0x28))) - ((f32) ((*((s32 *) (((char *) (&D_80052770)) + 4))) * 2));
      *((f32 *) (((char *) temp_s0) + 0x28)) = temp_fv0_3;
      temp_fv0f = *((f32 *) (((char *) temp_s1) + 0x10));
      if (temp_fv0_3 < temp_fv0f)
    {
      *((f32 *) (((char *) temp_s0) + 0x28)) = temp_fv0f;
      *((s32 *) ((char *) temp_s1)) = 3;
      *((s16 *) (((char *) temp_s0) + 0x7A)) = 0;
      func_80109A78(inline_fn(temp_s1));
      func_80109318(0x1D2, temp_s0 + 0x24, 0);
    }
      break;

  }

}


