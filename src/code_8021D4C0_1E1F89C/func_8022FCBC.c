#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
#define n ((u16) size)
typedef struct 
{
  u16 id;
  u16 len;
  s32 val;
} EFCBC;
extern EFCBC *D_80059874;
extern s32 D_8005987C;
extern u16 D_80059880;
s32 func_8022FCBC(u32 size, u16 id)
{
  s32 i;
  s32 j;
  u8 ok;
  size += 0xFF;
  size >>= 8;
  i = 0;
  j = D_80059880;
  D_8005987C = 0;
  if (j != 0)
  {
    do
    {
      i++;
    }
    while (i < j);
  }
  if (id & 0x8000)
  {
    for (i = D_80059880 - 1; i >= 0; i--)
    {
      if (D_80059874[i].id == 0xFFFF)
      {
        ok = 1;
        for (j = 0; j < n; j++)
        {
          if (D_80059874[i + j].id != 0xFFFF)
          {
            ok = 0;
          }
        }

        if (ok)
        {
          for (j = 0; j < n; j++)
          {
            D_80059874[i + j].id = id;
            D_80059874[i + j].len = size;
          }

          return D_80059874[i].val;
        }
      }
    }

  }
  else
  {
    for (i = 0; i < D_80059880; i++)
    {
      if (D_80059874[i].id == 0xFFFF)
      {
        ok = 1;
        for (j = 0; j < n; j++)
        {
          if (D_80059874[i + j].id != 0xFFFF)
          {
            ok = 0;
          }
        }

        if (ok)
        {
          for (j = 0; j < n; j++)
          {
            D_80059874[i + j].id = id;
            D_80059874[i + j].len = size;
          }

          return D_80059874[i].val;
        }
      }
    }

  }
  return 0;
}


