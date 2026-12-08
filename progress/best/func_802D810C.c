s32 func_80104BF0(s32 *, s32);
s32 func_80107D8C(s32, s32, s32, s32);
s32 func_80109D88();
s32 func_80221E98(s32);
s32 func_80225570();
s32 func_80229470(s32);
void *func_8022ADB0(s32 *, s32, s32 *);
s32 func_8022D430();
s32 func_8022DAF0(u16);
s32 func_8022DDD0(s32, s32, s32, s32, s32);
s32 func_8022E66C(s32, s32);
s32 func_80236750(s32 *, s32);
s32 func_80262CA0();
s32 func_80268E9C();
s32 func_80296640();
s32 func_802DA500();
s32 func_802DB660();
extern s32 D_21A15C;
extern s32 D_2D6D80;
extern s32 D_2D7DD0;
extern s32 D_2D8010;
extern u32 D_80000318;
extern s16 D_80000320;
extern u16 D_80000322;
extern s8 D_8001E400;
extern s8 D_8002C1BC;
extern s32 D_8002D18C;
extern s32 D_800305B8;
extern s32 D_800460D8;
extern s32 D_8004ADF8;
extern s32 D_8004AE08;
extern s32 D_8004AEB0;
extern s32 D_8004AEB4;
extern u16 D_8004DF18;
extern s32 *D_80052778;
extern u8 D_80059084;
extern s32 D_80059818;
extern s32 *D_8005EA2C;
extern s32 D_800752D8;
extern s32 D_80075F50;
extern s32 D_8007DAC0;
extern void *D_8007DB68;
extern s32 D_8007DB78;
extern s8 D_8007DB82;
inline static char *inline_fn(int arg0)
{
  return ((char *) (&D_8007DB78)) + arg0;
}

inline static char *inline_fn2(void **arg0)
{
  return (char *) arg0;
}

void func_802D810C(void)
{
  s32 sp18[4];
  long sp28;
  s32 *var_v1;
  s32 *var_a0;
  s32 *var_v0;
  s32 temp_v0;
  s32 var_a1;
  u16 *var_v1_2;
  u16 temp_a0;
  u32 temp;
  {
    long long phantom_wide2 = sp28;
  }
  {
    long long phantom_wide = sp18[0];
  }
  sp18[0] = *((s32 *) (((char *) (&D_2D6D80)) + 0));
  sp18[1] = *((s32 *) (((char *) (&D_2D6D80)) + 4));
  sp18[2] = *((s32 *) (((char *) (&D_2D6D80)) + 8));
  sp18[3] = *((s32 *) (((char *) (&D_2D6D80)) + 0xC));
  loop_goto_1:
  {
    sp28 = *((s32 *) (((char *) (&D_2D6D80)) + 0x10));
    func_80109D88();
    D_8002D18C = func_80221E98(0x35);
    func_80225570();
    func_802DB660();
    *((void **) (inline_fn2(&D_8007DB68) + 0)) = func_8022ADB0(&D_8004ADF8, 0, &sp18[0]);
    *((s32 *) (inline_fn2(&D_8007DB68) + 0xC)) = 0x708;
    *((s32 *) (inline_fn2(&D_8007DB68) + 4)) = 0;
    *((u16 *) (&D_80000320)) = 0;
    *((s32 *) (inline_fn2(&D_8007DB68) + 0xC)) = (s32) ((((s32) (*((s32 *) (inline_fn2(&D_8007DB68) + 0xC)))) & 0xFFFF7FFF) & (~0x7F00));
    func_8022E66C(-0x7F01, 0xFFFF7FFF);
  }

  if (0)
  {
    goto loop_goto_1;
  }
  if ((*((s32 *) inline_fn(0x90))) != 3)
  {
    func_80268E9C();
  }
  *((s32 *) inline_fn(4)) = 1;
  *((u8 *) inline_fn(0x8C)) = 3;
  *((u8 *) inline_fn(0x8D)) = 0;
  D_800305B8 = 0;
  temp = (u32) (*((s32 *) (&D_80000318)));
  if (temp > 0x400000U)
  {
    D_800460D8 = *((s32 *) 0x2D6D94);
  }
  else
  {
    D_800460D8 = 0;
  }
  var_a1 = 0;
  var_a0 = &D_8007DAC0;
  var_v1 = &D_21A15C;
  do
  {
    temp_v0 = *((s32 *) (((char *) var_v1) + 8));
    var_v1 += 5;
    var_a1 += 1;
    *var_a0 = temp_v0;
    var_a0 += 1;
  }
  while (var_a1 < 0x29);
  func_80236750(var_a0, var_a1);
  func_80262CA0();
  D_8005EA2C = &D_800752D8;
  *((f32 *) (((char *) (&D_800752D8)) + 0x104)) = *((f32 *) ((f32 *) 0x2D6D98));
  func_80296640();
  *((s32 *) (inline_fn2(&D_8007DB68) + 8)) = func_80104BF0(&D_8004AE08, 0x36);
  switch ((u32) (*((s32 *) inline_fn(0x90))))
  {
    default:
      var_v0 = (s32 *) 0x80060000;
      if ((*((s32 *) inline_fn(0x90))) == 3)
    {
      *((u8 *) inline_fn(0x8C)) = 1;
      *((u8 *) inline_fn(0x8D)) = 1;
      D_80075F50 = 0;
      *((u8 *) (&D_8002C1BC)) = 1;
      D_80052778 = &D_2D8010;
      func_80107D8C(0, -1, 0, 0x7F);
      goto block_23;
    }
    else
    {
      var_v1_2 = (u16 *) 0x80000000;
    }
      break;
      block_23:
    var_v0 = &D_80059818;

      var_v1_2 = &D_80000322;
      break;

    case 0:
      func_80107D8C(0, 0x4B, 0, 0x7F);
      func_8022DDD0(1, 0x1E, 0, 0, 0);
      D_80000322 = 0;
      *((s32 *) inline_fn(0x90)) = 1;
      *((u8 *) inline_fn(2)) = 1;
      *((u8 *) inline_fn(0xA)) = 1;
      *((u8 *) inline_fn(0x8C)) = 5;
      if (func_8022D430() == 0)
    {
      *((u8 *) (&D_8001E400)) = 0;
      *((s32 *) (((char *) (*((void **) (inline_fn2(&D_8007DB68) + 0)))) + 4)) = (s32) ((*((s32 *) (((char *) (*((void **) (inline_fn2(&D_8007DB68) + 0)))) + 8))) + 0x140);
    }
    else
      if (!(D_80059084 & 1))
    {
      *((u8 *) (&D_8001E400)) = 0;
      do
      {
        *((s32 *) (((char *) (*((void **) (inline_fn2(&D_8007DB68) + 0)))) + 4)) = (s32) ((*((s32 *) (((char *) (*((void **) (inline_fn2(&D_8007DB68) + 0)))) + 8))) + 0x3C0);
      }
      while (0);
    }
    else
    {
      *((s32 *) (((char *) (*((void **) (inline_fn2(&D_8007DB68) + 0)))) + 4)) = (s32) (*((s32 *) (((char *) (*((void **) (inline_fn2(&D_8007DB68) + 0)))) + 8)));
    }
      *((u8 *) (&D_8002C1BC)) = 1;
      D_80052778 = &D_2D7DD0;
      *((u8 *) (&D_8007DB82)) = 1;
      goto block_23;

    case 1:
      *((u8 *) inline_fn(0x8C)) = 5;
      *((u8 *) (((char *) (&D_8007DB78)) + 2)) = 1;
      *((u8 *) (((char *) (&D_8007DB78)) + 0xA)) = 1;
      *((s32 *) (inline_fn2(&D_8007DB68) + 0xC)) = (s32) ((((s32) (*((s32 *) (inline_fn2(&D_8007DB68) + 0xC)))) & (~0x7F00)) | 0x200);
      func_8022DDD0(4, 0x3C, 0, 0, 0);
      *((u8 *) (&D_8002C1BC)) = 1;
      D_80052778 = &D_2D7DD0;
      goto block_23;

    case 2:
      if (((s16) D_8004DF18) != 0x4B)
    {
      func_80107D8C(0, 0x4B, 0, 0x7F);
    }
      func_8022DDD0(1, 0x1E, 0, 0, 0);
      D_80052778 = &D_2D7DD0;
      *((u8 *) (&D_8002C1BC)) = 1;
      *((s32 *) (((char *) (*((void **) (inline_fn2(&D_8007DB68) + 0)))) + 4)) = (s32) ((*((s32 *) (((char *) (*((void **) (inline_fn2(&D_8007DB68) + 0)))) + 8))) + 0x28);
      goto block_23;

  }

  temp_a0 = *var_v1_2;
  if ((*var_v0) != temp_a0)
  {
    func_8022DAF0(temp_a0);
  }
  func_80229470(*((s32 *) (((char *) (*((void **) (inline_fn2(&D_8007DB68) + 0)))) + 4)));
  func_802DA500();
  D_8004AEB0 = 0;
  D_8004AEB4 = 0;
}

