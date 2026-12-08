f32 sqrtf();
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_8025DAB8(f32 *, s32 *);
s32 func_80299D50(s32, f32 *, f32 *, f32, f32, s32);
s32 func_8029CFA0(f32 *, f32 *, f32, f32);
s32 func_802A6588(void *, void *);
s32 func_802B6E54(void *);
s32 func_802BA1A0(u8);
s32 func_802BA1E4(void *, void *, void *);
extern f32 D_80036B1C;
extern s32 D_8005EA30;
extern s32 D_8006A510;
extern s32 D_8007BD50;
inline static char *inline_fn(s32 *arg0)
{
  return (char *) arg0;
}

void func_802A85F4(void *arg0, s32 arg1, void *arg2)
{
  f32 sp18[3];
  f32 sp28[3];
  f32 sp38[3];
  f32 sp48[3];
  f32 sp58[4];
  char sp68[0x38];
  f32 sp98[3];
  f32 spA8;
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f0_4;
  f32 temp_f12;
  f32 temp_f1;
  f32 temp_f1_2;
  f32 temp_f20;
  f32 temp_f20_2;
  f32 temp_f20_3;
  f32 temp_f20_4;
  f32 temp_f20_5;
  f32 temp_f20_6;
  f32 temp_f21;
  f32 temp_f21_2;
  f32 temp_f2;
  f32 temp_f2_2;
  f32 temp_f9;
  void *temp_a1;
  void *temp_s0;
  void *temp_s0_2;
  float temp;
  if (arg1 == 1)
  {
    temp_a1 = *((s32 **) (inline_fn(arg2) + 8));
    temp_s0 = *((s32 **) (inline_fn(temp_a1) + 0x6C));
    func_802BA1E4(temp_s0, temp_a1, arg0);
    sp98[0] = *((f32 *) (((char *) (&D_8007BD50)) + 0));
    do
    {
      sp98[1] = *((f32 *) (inline_fn(&D_8007BD50) + 4)); sp98[2] = *((f32 *) (((char *) (&D_8007BD50)) + 8));
    }
    while (0);
    if (func_802BA1A0(*((u8 *) (((char *) temp_s0) + 0x40))) != 2)
    {
      temp_f20 = *((f32 *) 0x216354);
      sp98[0] += func_8022EBE8(temp_f20);
      sp98[1] += func_8022EBE8(temp_f20);
      sp98[2] += func_8022EBE8(temp_f20);
      temp_f21 = func_8022EC3C(*((f32 *) 0x216358)) + (*((f32 *) 0x21635C));
      temp_f20_2 = *((f32 *) 0x216360);
      func_8029CFA0(sp98, &D_80036B1C, temp_f21, func_8022EC3C(temp_f20_2) + temp_f20_2);
      *((s32 *) (((char *) arg0) + 0x30)) = 0;
      return;
    }
    temp_f20_3 = *((f32 *) 0x216364);
    sp98[0] += func_8022EBE8(temp_f20_3);
    sp98[1] += func_8022EBE8(temp_f20_3);
    sp98[2] += func_8022EBE8(temp_f20_3);
    temp_f20_4 = func_8022EC3C(*((f32 *) 0x216368)) + (*((f32 *) 0x21636C));
    func_80299D50(0x2D, sp98, &D_80036B1C, temp_f20_4, func_8022EC3C(*((f32 *) 0x216370)) + (*((f32 *) 0x216374)), 1);
    *((s32 *) (((char *) arg0) + 0x30)) = 0;
    return;
  }
  if (arg1 == 2)
  {
    func_802A6588(arg0, arg2);
    *((s32 *) (((char *) arg0) + 0x30)) = 0;
  }
  else
    if (arg1 == 0)
  {
    temp_s0_2 = (*((s32 *) (((char *) (*((s32 **) (((char *) arg2) + 0)))) + 0x1C))) + ((*((u16 *) (((char *) (*((s32 **) (((char *) arg2) + 4)))) + 8))) * 0x10);
    temp_f12 = *((f32 *) (inline_fn(temp_s0_2) + 0));
    temp_f0 = *((f32 *) (inline_fn(temp_s0_2) + 8));
    sp18[0] = sqrtf(sqrtf((temp_f12 * temp_f12) + (temp_f0 * temp_f0)), -(*((f32 *) (((char *) temp_s0_2) + 4))));
    sp18[1] = sqrtf(-(*((f32 *) (((char *) temp_s0_2) + 0))), -(*((f32 *) (inline_fn(temp_s0_2) + 8))));
    sp18[2] = 0;
    func_8025DAB8(sp18, sp68);
    temp_f1 = (*((f32 *) (inline_fn(&D_8006A510) + 0x80))) - (*((f32 *) (inline_fn(&D_8005EA30) + 0)));
    sp28[0] = *((f32 *) (((char *) (&D_8006A510)) + 0x80));
    sp28[1] = *((f32 *) (((char *) (&D_8006A510)) + 0x84));
    sp28[2] = *((f32 *) (inline_fn(&D_8006A510) + 0x88));
    sp48[0] = *((f32 *) (inline_fn(&D_8006A510) + 0x80));
    temp_f2 = (*((f32 *) (((char *) (&D_8006A510)) + 0x84))) - (*((f32 *) (inline_fn(&D_8005EA30) + 4)));
    sp48[1] = *((f32 *) (((char *) (&D_8006A510)) + 0x84));
    sp48[2] = *((f32 *) (((char *) (&D_8006A510)) + 0x88));
    temp_f9 = (*((f32 *) (inline_fn(&D_8006A510) + 0x88))) - (*((f32 *) (inline_fn(&D_8005EA30) + 8)));
    sp48[0] = temp_f1;
    sp48[1] = temp_f2;
    sp48[2] = temp_f9;
    temp_f0_2 = *((f32 *) (((char *) temp_s0_2) + 0));
    sp58[0] = temp_f0_2;
    temp_f0_3 = *((f32 *) (inline_fn(temp_s0_2) + 4));
    sp58[1] = temp_f0_3;
    temp_f0_4 = *((f32 *) (inline_fn(temp_s0_2) + 8));
    sp58[2] = temp_f0_4;
    temp_f2_2 = *((f32 *) (((char *) temp_s0_2) + 0xC));
    temp_f1_2 = ((((temp_f1 * temp_f0_2) + (temp_f2 * temp_f0_3)) + (temp_f9 * temp_f0_4)) + temp_f2_2) * (*((f32 *) 0x216378));
    sp58[3] = temp_f2_2;
    sp28[0] = (*((f32 *) (inline_fn(&D_8006A510) + 0x80))) - ((*((f32 *) (((char *) temp_s0_2) + 0))) * temp_f1_2);
    sp28[1] = (*((f32 *) (((char *) (&D_8006A510)) + 0x84))) - ((*((f32 *) (inline_fn(temp_s0_2) + 4))) * temp_f1_2);
    do { temp_f21_2 = *((f32 *) 0x21637C);
    spA8 = temp_f1_2;
    temp = 0.0f;
    sp38[2] = temp;
    sp38[0] = temp;
    sp28[2] = (*((f32 *) (inline_fn(&D_8006A510) + 0x88))) - ((*((f32 *) (((char *) temp_s0_2) + 8))) * temp_f1_2);
    do { temp_f20_5 = *((f32 *) 0x216384);
    sp38[1] = func_8022EC3C(temp_f21_2) + (*((f32 *) 0x216380));
    temp_f20_6 = func_8022EC3C(temp_f20_5) + (*((f32 *) 0x216388));
    func_80299D50(3, sp28, sp38, temp_f20_6, func_8022EC3C(temp_f20_5) + (*((f32 *) 0x21638C)), 1);
    func_80299D50(5, sp28, NULL, temp_f21_2, *((f32 *) 0x216390), 3);
    if (!((*((u8 *) (((char *) arg0) + 0x50))) & 4))
    {
      func_802B6E54(arg0);
      *((u8 *) (((char *) arg0) + 0x50)) = (u8) ((*((u8 *) (((char *) arg0) + 0x50))) | 4);
    } } while (0); } while (0);
  }
  *((s32 *) (((char *) arg0) + 0x30)) = 0;
}

