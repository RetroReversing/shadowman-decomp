#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 *func_80104C50(s32 *, s32);
void func_80104DE0(void *);
s32 func_80104E4C(void *, u32, s32);
s32 func_80104EA4(char *);
s32 func_80108AAC(s16, s32, s32);
s32 func_8011BFE0();
s16 func_80228FA0();
s16 func_80228FE0();
u32 func_802364D0();
s32 func_8026D7D0();
extern char D_201450[];
extern u32 D_8002D170;
extern s32 D_8002D174;
extern char D_8004AE40[];
extern s32 D_8004AEB4;
extern u8 D_8007DB7A;
void func_80229178(s32 arg0, void *arg1)
{
  s16 temp_v0;
  s32 temp_a1;
  s32 temp_v0_2;
  u32 temp_s0;
  u32 temp_s5;
  u32 temp_v0_3;
  u32 var_s3;
  u8 temp_a0;
  void *var_s2;
  var_s2 = arg1;
  var_s3 = -1U;
  temp_v0 = func_80228FE0(var_s2, D_201450);
  temp_a1 = temp_v0 & 0xFFFF;
  if (temp_a1 != 0xFFFF)
  {
    temp_v0_2 = func_80104C50(D_8004AE40, temp_a1);
    if (func_802364D0(temp_v0_2) == 0x46464952)
    {
      temp_s5 = func_802364D0(temp_v0_2);
      func_802364D0(temp_v0_2);
      do
      {
        loop_3:
        if (func_80104EA4(temp_v0_2) < temp_s5)
        {
          u32 magic = 0x454D4954;
          temp_s0 = func_802364D0(temp_v0_2);
          temp_v0_3 = func_802364D0(temp_v0_2);
          if (temp_s0 == magic)
          {
            var_s3 = func_802364D0(temp_v0_2);
          }
          else
          {
            func_80104E4C(temp_v0_2, temp_v0_3, 1);
          }
          goto loop_3;
        }

      }
      while (0);
    }
    func_80104DE0(temp_v0_2);
    D_8002D170 = var_s3;
    D_8002D174 = 0;
    D_8004AEB4 = 0;
    func_8011BFE0(var_s2);
    if ((*((u8 *) (0 + ((char *) var_s2)))) == 0x64)
    {
      temp_a0 = *((u8 *) (((char *) var_s2) + 1));
      if ((((temp_a0 == 0x61) && ((*((u8 *) (((char *) var_s2) + 2))) == 0x74)) && ((*((u8 *) (((char *) var_s2) + 3))) == temp_a0)) && ((*((u8 *) (((char *) var_s2) + 4))) == 0x5C))
      {
        var_s2 += 5;
      }
    }
    func_8026D7D0(var_s2);
    if (D_8007DB7A == 0)
    {
      func_80108AAC(func_80228FA0(temp_v0), 0x3F, 0x7FFD);
    }
  }
}


