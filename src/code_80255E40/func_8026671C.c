#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} Triple;
extern s32 func_8023E724();
extern void func_802667A4();
extern void func_802667B8();
extern void func_8026B618();
extern void func_8026B718();
extern s32 func_802A5EC4();
extern void func_802A6548();
extern s32 D_2178CC[];
extern Triple D_80030F78;
extern Triple D_80030F84;
extern s32 D_80075518[];
extern s32 D_80075598[];
extern f32 D_0020DEEC;
inline static float inline_fn(Triple *arg0, f32 *arg1)
{
  return ((f32 *) arg0)[2] * arg1[5];
}

inline static float inline_fn2(f32 arg0, f32 arg1)
{
  return arg0 * arg1;
}

inline static f32 *inline_fn23(Triple *arg0)
{
  return (f32 *) arg0;
}

void func_8026671C(s32 arg0)
{
  Triple t;
  s32 sp28[3];
  f32 sp38[3];
  f32 *m;
  f32 *temp;
  f32 *temp3;
  f32 *temp4;
  switch (arg0)
  {
    case 0:
      t = D_80030F78;
      func_8023E724(D_80075518, 9, (s32 *) (&t), sp28);
      break;

    case 1:
      t = D_80030F84;
      func_8023E724(D_80075518, 0xD, (s32 *) (&t), sp28);
      break;

  }

  temp = (f32 *) (((u8 *) D_80075598) + 4);
  m = temp;
  ((f32 *) (&t))[0] = 0;
  ((f32 *) (&t))[2] = 0;
  ((f32 *) (&t))[1] = *(f32 *)0x0020DEEC;
  temp3 = inline_fn23(&t);
  sp38[0] = inline_fn2(temp3[1], temp[1]) + (temp3[2] * m[2]);
  sp38[1] = inline_fn2(inline_fn23(&t)[1], m[4]) + inline_fn(&t, m);
  sp38[2] = inline_fn2((temp4 = inline_fn23(&t))[1], m[7]) + inline_fn2(temp4[2], m[8]);
  if (func_802A5EC4(sp28, sp38, D_2178CC, 0, 0, 0) == 0)
  {
    func_802A6548(sp28, 0x48);
  }
  func_8026B618(arg0, 1);
  func_8026B718(arg0, 0);
}

