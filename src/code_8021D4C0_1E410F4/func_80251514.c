#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  s32 f0;
  s32 f4;
  f32 f8;
  s32 fC;
  s32 f10;
} Rec;
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} Words3;
extern s32 D_8002D4A4;
extern f32 D_80074BC0;
void func_80109318(s32, void *, s32);
s32 func_80109918(void *, s32, s32);
void func_80109A1C(s32);
void func_80107D8C(s32, s32, s32, s32);
void func_80251514(void *arg0)
{
  u8 *d;
  Rec *r;
  f32 v;
 do { d = *((u8 **) (((u8 *) arg0) + 8)); r = *((Rec **) (((u8 *) d) + 0x6C)); } while (0);
  switch ((u32) r->f0)
  {
    case 0:
      *((Words3 *) (&r->f4)) = *((Words3 *) (d + 0x24));
      v = r->f8 + (((f32) (6 - (*((s16 *) (d + 0x7C))))) * (*((f32 *) 0x203278)));
      r->f0 = 1;
      r->f8 = v;
      if (D_8002D4A4 >= (*((s16 *) (d + 0x7C))))
    {
      r->f0 = 3;
      *((f32 *) (d + 0x5C)) = r->f8;
    }
      return;

    case 1:
      if (D_8002D4A4 >= (*((s16 *) (d + 0x7C))))
    {
      func_80107D8C(0xA, 0x36, 1, 0x7F);
      r->f0 = 2;
      r->f10 = func_80109918(d + 0x24, 0x7F, -1);
      return;
    }
      break;

    case 2:
      *((f32 *) (d + 0x28)) = (*((f32 *) (d + 0x28))) + (D_80074BC0 * (*((f32 *) 0x20327C)));
      if (r->f8 <= (*((f32 *) (d + 0x28))))
    {
      *((Words3 *) (d + 0x24)) = *((Words3 *) (&r->f4));
      r->f0 = 3;
      func_80109A1C(r->f10);
      r->f10 = 0;
      func_80109318(0x1B4, d + 0x24, 0);
      return;
    }
      break;

    case 3:
      *((f32 *) (d + 0x28)) = r->f8;
      break;

  }

}

