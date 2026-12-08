#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  u8 unk0[0x14];
} S80045930;
typedef struct 
{
  u8 unk0[0xC];
  S80045930 *unkC;
  u8 *unk10;
  s32 unk14;
} S8007D100;
typedef struct 
{
  s32 unk0;
  u8 *unk4;
} S80045C80;
s32 func_80226F54(u8);
u8 func_80226FB0(u8);
void func_8022702C(u8 *, void *, void *);
u8 func_802D2130(u8);
extern u8 D_21B198[];
extern S80045930 D_80045930[];
extern S80045C80 D_80045C80[];
extern S8007D100 D_8007D100[];
inline static int inline_fn(int arg0, int arg1, u8 arg2)
{
  return ((arg0 * 10) - arg1) + arg2;
}

void func_802D5990(s32 arg0)
{
  u8 *s;
  u8 kind;
  s32 n;
  u8 temp;
  s = D_80045C80[arg0].unk4;
  do
  {
    if (s != 0)
    {
      while ((*s) != '<')
      {
        temp = s[5];
        n = inline_fn(temp - '0', '0', s[6]);
        temp = s[7];
        func_8022702C(s, D_21B198, &D_8007D100[n]);
        while (func_80226F54(*s) == 0)
        {
          s++;
        }

        while (((func_80226F54(*s) != 0) && ((*s) != 0xD)) && ((*s) != 0))
        {
          s++;
        }

        kind = func_802D2130(func_80226FB0(temp));
        D_8007D100[n].unk10 = s;
        D_8007D100[n].unk14 = 0;
        while (((*s) != 0xD) && ((*s) != 0))
        {
          D_8007D100[n].unk14++;
          s++;
        }

        D_8007D100[n].unkC = &D_80045930[kind];
        while (func_80226F54(*s) != 0)
        {
          s++;
        }

      }

    }
  }
  while (0);
}


