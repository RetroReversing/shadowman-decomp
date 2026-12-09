#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  s32 magic;
  s32 version;
  u32 count;
  s32 unkC;
  u32 unk10;
} Hdr_925D8;
typedef struct 
{
  u32 flags;
  u8 pad4[0x20];
  s32 ids[4];
} Ent_925D8;
extern Hdr_925D8 D_80036920;
extern Ent_925D8 *D_80036944;
extern u8 D_002157EC[];
s32 func_80104C50(s32 *, s32);
u32 func_80104EC4(void *, s32, u32, s32);
s32 func_8011C020(void *, void *, s32);
s32 func_80104DE0(s32);
s32 func_801043F8(s32, s32, s32);
s32 func_80103B98(s32);
void func_80292830(s32, u32);
s32 func_802925D8(s32 *arg0, s16 arg1)
{
  s32 file;
  u32 i;
  s32 j;
  s32 swapped;
  s32 tmp;
  Ent_925D8 *e;
  file = func_80104C50(arg0, arg1);
  if (file == 0)
  {
    return 0;
  }
  {
    j = func_80104EC4(&D_80036920, 0x14, 1, file);
    if (((j != 1) || (func_8011C020(&D_80036920, D_002157EC, 4) != 0)) || (D_80036920.version != 1))
    {
      func_80104DE0(file);
      return 0;
    }
    D_80036920.unk10 = D_80036920.count;
    D_80036944 = (Ent_925D8 *) func_801043F8(D_80036920.count * 0x34, 2, 0);
    if (func_80104EC4(D_80036944, 0x34, D_80036920.count, file) != D_80036920.count)
    {
      do
      {
        func_80104DE0(file);
      }
      while (0);
      func_80103B98((s32) D_80036944);
      D_80036944 = NULL;
      return 0;
    }
    func_80104DE0(file);
    {
        u32 i_1;
        for (i_1 = 0; i_1 < D_80036920.count; i_1++)
        {
          e = &D_80036944[i_1];
          do
          {
            swapped = 0;
            {
                s32 j_1;
                for (j_1 = 0; j_1 < 3; j_1++)
                {
                  if ((e->ids[j_1] == (-1)) && (e->ids[j_1 + 1] != e->ids[j_1]))
                  {
                    tmp = e->ids[j_1];
                    e->ids[j_1] = e->ids[j_1 + 1];
                    e->ids[j_1 + 1] = tmp;
                    {
                      u32 ma = 1 << j_1;
                      u32 mb = 1 << (j_1 + 1);
                      u32 a = e->flags & ma;
                      u32 b = e->flags & mb;
                      swapped = 1;
                      e->flags = ((e->flags & (~(ma | mb))) | (a << 1)) | (b >> 1);
                    }
                  }
                }
            }
    
          }
          while (swapped == 1);
        }
    }

    for (i = 0; i < D_80036920.count; i++)
    {
      for (j = 0; j < 4; j++)
      {
        if (D_80036944[i].ids[j] != (-1))
        {
          func_80292830(D_80036944[i].ids[j], i);
        }
      }

    }

    return 1;
  }
  return 0;
}


