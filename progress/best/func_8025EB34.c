s32 func_80104980(s32, s32, s32 *, s32 *);
s32 func_80109A1C(s32);
s32 func_80109D88();
s32 func_80225570();
s32 func_8022B090();
s32 func_8022B588(s32 *);
s32 func_8022EFF4(s32 *, s32, s32);
s32 func_8025F12C(s32, s8);
s32 func_8025FDC4();
s32 func_8025FEA0(s32);
s32 func_8025FEE8(s32);
s32 func_802601F4(s32);
s32 func_80266BA4(s32, s32, s32 *);
volatile unsigned long func_80268AF8(s32);
s32 func_8026E2F4(s32);
extern s32 D_109620;
extern u8 D_209890[];
extern s32 D_25DF9C;
extern s32 D_8002C11C;
extern s8 D_8002C1BC;
extern s32 D_8002DBD0;
extern s32 D_8002E0A0;
extern s32 D_80030630;
extern s8 D_80030BD0;
extern s32 D_80036B10;
extern s32 D_8004AE08;
extern s32 D_8004AE18;
extern s8 D_8004DF42;
extern s32 *D_80052778;
extern s32 D_80074BB0;
extern s32 D_80074C20;
extern u8 D_80074C32;
extern s8 D_80074C33;
extern s32 D_80074C3A;
extern s32 D_80074C40;
extern s32 D_80074C48;
extern s32 D_80075500;
extern s32 D_80075508;
extern s32 D_80075F4C;
extern s32 D_8007DC30;
void func_8025EB34(void)
{
  void *D_8002DBD0_arg;
  s32 *var_a0;
  s32 temp_v1_2;
  s32 var_a1;
  u8 temp_v1;
  u8 __repair_result_temp_v1;
  D_80074C40 = 0;
  func_80266BA4(D_8002E0A0, 0x10, &D_109620);
  func_80109D88();
  D_8004DF42 = 0;
  func_8022B588(&D_8007DC30);
  func_8022B090();
  if (D_80075F4C != 0)
  {
    u8 *p;
    p = (u8 *) (&D_80030630);
    p[0x63] = p[0x63] | 8;
  }
  else
  {
    u8 *p;
    p = (u8 *) (&D_80030630);
    p[0x63] = p[0x63] & 0xF7;
  }
  if ((*((s32 *) (((char *) (&D_80036B10)) + 0))) != 0)
  {
    func_80109A1C(*((s32 *) (((char *) (&D_80036B10)) + 0)));
    *((s32 *) (((char *) (&D_80036B10)) + 0)) = 0;
  }
  if ((*((s32 *) (((char *) (&D_80036B10)) + 4))) != 0)
  {
    func_80109A1C(*((s32 *) (((char *) (&D_80036B10)) + 4)));
    *((s32 *) (((char *) (&D_80036B10)) + 4)) = 0;
  }
  if ((*((s32 *) (((char *) (&D_80075508)) + 0))) != 0)
  {
    func_80109A1C(*((s32 *) (((char *) (&D_80075508)) + 0)));
    *((s32 *) (((char *) (&D_80075508)) + 0)) = 0;
  }
  if ((*((s32 *) (((char *) (&D_80075508)) + 4))) != 0)
  {
    func_80109A1C(*((s32 *) (((char *) (&D_80075508)) + 4)));
    *((s32 *) (((char *) (&D_80075508)) + 4)) = 0;
  }
  if ((*((s32 *) (((char *) (&D_80075500)) + 0))) != 0)
  {
    func_80109A1C(*((s32 *) (((char *) (&D_80075500)) + 0)));
    *((s32 *) (((char *) (&D_80075500)) + 0)) = 0;
  }
  if ((*((s32 *) (((char *) (&D_80075500)) + 4))) != 0)
  {
    func_80109A1C(*((s32 *) (((char *) (&D_80075500)) + 4)));
    *((s32 *) (((char *) (&D_80075500)) + 4)) = 0;
  }
  if (func_8026E2F4(0x20) != 0)
  {
    D_80030BD0 = 1;
  }
  else
  {
    D_80030BD0 = 0;
  }
  D_8002C1BC = 1;
  D_80052778 = &D_25DF9C;
  func_80225570();
  D_80074C20 = func_8022EFF4(&D_8004AE08, 1, D_8002C11C + 0x12E00);
  func_80104980(0x4B, D_8002C11C, &D_8004AE08, &D_8004AE18);
  func_8025FDC4();
  if (((struct 
  {
    u8 pad[8];
    s16 value;
    u8 rest[0x2A];
  } *) D_209890)[D_80074BB0].value == 0)
  {
    D_80074C32 = 1;
  }
  else
  {
    D_80074C32 = 2;
  }
  if (((u32) (D_80074BB0 - 4)) >= 0xCU)
  {
    D_80074C32 |= 4;
  }
  if (func_80268AF8(8) != 0)
  {
    func_8025FEE8(5);
  }
  else
    if (func_8025FEA0(5) & 0xFF)
  {
    func_802601F4(5);
  }
  func_8025F12C(5, func_80268AF8(8));
  func_8025F12C(0x1E, func_80268AF8(7));
  func_8025F12C(0x1A, func_80268AF8(6));
  func_8025F12C(0xC, func_80268AF8(9));
  func_8025F12C(0xD, func_80268AF8(9));
  func_8025F12C(0x17, *((s8 *) (((char *) (&D_80074C48)) + 1)));
  func_8025F12C(0x14, *((s8 *) (((char *) (&D_80074C48)) + 0)));
  func_8025F12C(1, *((s8 *) (((char *) (&D_80074C48)) + 2)));
  do
  {
    var_a1 = 0;
  }
  while (0);
  {
    do
    {
      var_a0 = &D_80030630;
    }
    while (0);
  }
  *((s8 *) (((char *) (&D_80074C3A)) + 1)) = -1;
  *((s8 *) (((char *) (&D_80074C3A)) + 0)) = -1;
  do
  {
    D_8002DBD0_arg = &D_8002DBD0;
  }
  while (0);
  D_80074C33 = 0;
  loop_0:
  {
    do
    {
      do
      {
        do
        {
          do
          {
            __repair_result_temp_v1 = *((u8 *) (((char *) var_a0) + 3));
          }
          while (0);
        }
        while (0);
      }
      while (0);
    }
    while (0);
    if (__repair_result_temp_v1 & 0x30)
    {
      do
      {
        do
        {
          do
          {
            do
            {
              *((u8 *) (((char *) var_a0) + 3)) = (u8) ((__repair_result_temp_v1 & 0xCF) | 8);
            }
            while (0);
          }
          while (0);
        }
        while (0);
      }
      while (0);
    }
    loop_goto_1:
    {
      do
      {
        do
        {
          do
          {
            temp_v1_2 = *((s16 *) (((char *) var_a0) + 0));
          }
          while (0);
        }
        while (0);
      }
      while (0);
    }

    if (0)
    {
      goto loop_goto_1;
    }
    if ((temp_v1_2 == (*((s32 *) (((char *) D_8002DBD0_arg) + 4)))) && ((*((s8 *) (((char *) (&D_80074C3A)) + 0))) == (-1)))
    {
      *((s8 *) (((char *) (&D_80074C3A)) + 0)) = var_a1;
      temp_v1 = ((*((u8 *) (((char *) var_a0) + 3))) & 0xF7) | 0x10;
      goto block_36;
    }
    if ((temp_v1_2 == (*((s32 *) (((char *) D_8002DBD0_arg) + 0x14)))) && ((*((s8 *) (((char *) (&D_80074C3A)) + 1))) == (-1)))
    {
      *((s8 *) (((char *) (&D_80074C3A)) + 1)) = var_a1;
      temp_v1 = ((*((u8 *) (((char *) var_a0) + 3))) & 0xF7) | 0x20;
      block_36:
      *((u8 *) (((char *) var_a0) + 3)) = temp_v1;

      do
      {
        do
        {
          var_a1 += 1;
        }
        while (0);
      }
      while (0);
    }
    else
    {
      do
      {
        do
        {
          var_a1 += 1;
        }
        while (0);
      }
      while (0);
    }
    do
    {
      do
      {
        do
        {
          do
          {
            do
            {
              do
              {
                var_a0 += 8;
              }
              while (0);
            }
            while (0);
          }
          while (0);
        }
        while (0);
      }
      while (0);
    }
    while (0);
  }

  if (var_a1 < 0x1E)
  {
    goto loop_0;
  }
}

