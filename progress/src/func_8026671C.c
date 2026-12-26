typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} Triple;
extern s32 transformPointByMatrix();
extern void func_802667A4();
extern void func_802667B8();
extern void loadSlotEffectParams();
extern void setSlotEffectFlag();
extern s32 spawnEffectNode();
extern void playSpiritSound();
extern s32 D_2178CC[];
extern Triple D_80030F78;
extern Triple D_80030F84;
extern s32 effectMatrices[];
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
      transformPointByMatrix(effectMatrices, 9, (s32 *) (&t), sp28);
      break;

    case 1:
      t = D_80030F84;
      transformPointByMatrix(effectMatrices, 0xD, (s32 *) (&t), sp28);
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
  if (spawnEffectNode(sp28, sp38, D_2178CC, 0, 0, 0) == 0)
  {
    playSpiritSound(sp28, 0x48);
  }
  loadSlotEffectParams(arg0, 1);
  setSlotEffectFlag(arg0, 0);
}
