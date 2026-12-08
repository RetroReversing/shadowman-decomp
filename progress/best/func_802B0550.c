f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_80299D50(s32, f32 *, s32 *, f32, f32, s32);
s32 func_8029CFA0(f32 *, s32 *, f32, f32);
s32 func_802A64B0(void *, s32);
s32 func_802A6588(void *, void *);
s32 func_802B6E54(void *);
s32 func_802BA1A0(u8);
s32 func_802BA1E4(void *, void *, void *);
extern s32 D_80036B1C;
extern s32 D_80036DE4;
extern s32 D_8006A510;
extern volatile unsigned int D_8007BD50;
inline static char *inline_fn(void *arg0)
{
  return (char *) arg0;
}

void func_802B0550(void *arg0, s32 arg1, void *arg2)
{
  f32 sp18[3];
  f32 sp28[3];
  f32 temp_fs0;
  f32 temp_fs0_10;
  f32 temp_fs0_2;
  f32 temp_fs0_3;
  f32 temp_fs0_4;
  f32 temp_fs0_5;
  f32 temp_fs0_6;
  f32 temp_fs0_7;
  f32 temp_fs0_8;
  f32 temp_fs0_9;
  f32 temp_fs0f;
  f32 temp_fs0f_2;
  f32 temp_fs0f_3;
  f32 temp_fs1;
  f32 temp_fs1_2;
  f32 temp_fs1f;
  f32 temp_fs1f_2;
  f32 temp_fs2;
  f32 temp_fs2_2;
  void *temp_a1;
  void *temp_s0;
  if (arg1 == 1)
  {
    temp_a1 = *((s32 **) (((char *) arg2) + 8));
    temp_s0 = *((s32 **) (inline_fn(temp_a1) + 0x6C));
    func_802BA1E4(temp_s0, temp_a1, arg0);
    if (func_802BA1A0(*((u8 *) (((char *) temp_s0) + 0x40))) != 2)
    {
      do
      {
        do
        {
          do
          {
            {
              temp_fs0 = *((f32 *) 0x216868);
            }
          }
          while (0);
        }
        while (0);
      }
      while (0);
      sp28[0] = *((f32 *) (((char *) (&D_8007BD50)) + 0));
      sp28[1] = *((f32 *) (inline_fn(&D_8007BD50) + 4));
      sp28[2] = *((f32 *) (inline_fn(&D_8007BD50) + 8));
      sp28[0] += func_8022EBE8(temp_fs0);
      sp28[1] += func_8022EBE8(temp_fs0);
      sp28[2] += func_8022EBE8(temp_fs0);
      temp_fs0f = func_8022EC3C(*((f32 *) 0x21686C)) + (*((f32 *) 0x216870));
      temp_fs0_2 = *((f32 *) 0x216874);
      func_8029CFA0(sp28, &D_80036B1C, temp_fs0f, func_8022EC3C(temp_fs0_2) + temp_fs0_2);
    }
    else
    {
 do { temp_fs0_3 = *((f32 *) 0x216878); sp28[0] = *((f32 *) (((char *) (&D_8007BD50)) + 0)); sp28[1] = *((f32 *) (inline_fn(&D_8007BD50) + 4)); sp28[2] = *((f32 *) (inline_fn(&D_8007BD50) + 8)); } while (0);
      sp28[0] += func_8022EBE8(temp_fs0_3);
      sp28[1] += func_8022EBE8(temp_fs0_3);
      sp28[2] += func_8022EBE8(temp_fs0_3);
      temp_fs0_4 = func_8022EC3C(*((f32 *) 0x21687C)) + (*((f32 *) 0x216880));
      func_80299D50(0x2D, sp28, &D_80036B1C, temp_fs0_4, func_8022EC3C(*((f32 *) 0x216884)) + (*((f32 *) 0x216888)), 1);
    }
    func_802A64B0(arg0, 5);
    *((s32 *) (inline_fn(arg0) + 0x30)) = 0;
    return;
  }
  if (arg1 == 2)
  {
    func_802A6588(arg0, arg2);
    temp_fs0_5 = *((f32 *) 0x21688C);
    sp18[0] = (*((f32 *) (inline_fn(&D_8006A510) + 0x80))) + func_8022EBE8(temp_fs0_5);
    sp18[1] = (*((f32 *) (inline_fn(&D_8006A510) + 0x84))) + func_8022EBE8(temp_fs0_5);
    sp18[2] = (*((f32 *) (inline_fn(&D_8006A510) + 0x88))) + func_8022EBE8(temp_fs0_5);
    temp_fs2 = *((f32 *) 0x216890);
    temp_fs0_6 = func_8022EC3C(temp_fs2) + (temp_fs1f = *((f32 *) 0x216898));
    temp_fs1 = *((f32 *) 0x216894);
    func_80299D50(3, sp18, &D_80036DE4, temp_fs0_6, func_8022EC3C(temp_fs1) + (temp_fs0f_2 = *((f32 *) 0x21689C)), 1);
    temp_fs0_7 = func_8022EC3C(temp_fs2) + temp_fs1f;
    {
      func_80299D50(0x34, sp18, &D_80036DE4, temp_fs0_7, func_8022EC3C(temp_fs1) + temp_fs0f_2, 3);
    }
    *((s32 *) (((char *) arg0) + 0x30)) = 0;
    return;
  }
  if (arg1 == 0)
  {
    temp_fs0_8 = *((f32 *) 0x2168A0);
    sp18[0] = func_8022EBE8(temp_fs0_8) + (*((f32 *) (inline_fn(&D_8006A510) + 0x80)));
    sp18[1] = (*((f32 *) (((char *) (&D_8006A510)) + 0x84))) + func_8022EBE8(temp_fs0_8);
    temp_fs2_2 = *((f32 *) 0x2168A4);
    sp18[2] = (*((f32 *) (((char *) (&D_8006A510)) + 0x88))) + func_8022EBE8(temp_fs0_8);
    temp_fs1f_2 = *((f32 *) 0x2168AC);
    temp_fs0_9 = func_8022EC3C(temp_fs2_2) + temp_fs1f_2;
    temp_fs0f_3 = *((f32 *) 0x2168B0);
    temp_fs1_2 = *((f32 *) 0x2168A8);
    func_80299D50(3, sp18, &D_80036DE4, temp_fs0_9, func_8022EC3C(temp_fs1_2) + temp_fs0f_3, 1);
    temp_fs0_10 = func_8022EC3C(temp_fs2_2) + temp_fs1f_2;
    {
      do { func_80299D50(0x34, sp18, &D_80036DE4, temp_fs0_10, func_8022EC3C(temp_fs1_2) + temp_fs0f_3, 3); } while (0);
    }
    if (!((*((u8 *) (inline_fn(arg0) + 0x50))) & 4))
    {
      func_802B6E54(arg0);
      *((u8 *) (((char *) arg0) + 0x50)) = (u8) ((*((u8 *) (((char *) arg0) + 0x50))) | 4);
    }
    *((s32 *) (inline_fn(arg0) + 0x30)) = 0;
  }
}
