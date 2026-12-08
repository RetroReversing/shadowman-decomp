#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  s32 w0;
  s32 w1;
} CursorRec8;
extern CursorRec8 *D_8005387C;
typedef struct 
{
  s32 w0;
  s32 w1;
} CursorRec8_;
extern CursorRec8_ *D_80056998;
typedef struct { s32 w0; s32 w1; } CursorRec8__;
extern CursorRec8__ *D_800569A4;
extern s32 D_800591E0;
short func_80225778(s32 arg0)
{
  s32 var_a2;
  s32 var_a2_2;
  s32 var_a2_3;
  s32 var_v0_2;
  CursorRec8 *temp_v1;
  CursorRec8_ *temp_v1_2;
  CursorRec8__ *temp_v1_3;
  if (arg0 & 9)
  {
    var_a2 = 0;
    if (arg0 & 1)
    {
      if (!(D_800591E0 & 1))
      {
        do
        {
          var_a2 = 0x400;
 do { D_800591E0 |= 1; } while (0);
          goto block_4;
        }
        while (0);
      }
    }
    else
    {
      block_4:

    }
    if (((arg0 & 8) != 0) && (!(D_800591E0 & 8)))
    {
      var_a2 |= 0x20000;
      D_800591E0 |= 8;
    }
    if (var_a2 != 0)
    {
      temp_v1 = D_8005387C++;
      temp_v1->w0 = 0xD9FFFFFF;
      temp_v1->w1 = var_a2;
    }
  }
  if (arg0 & 0x12)
  {
    var_a2_2 = 0;
    if (arg0 & 2)
    {
      if (!(D_800591E0 & 2))
      {
        var_a2_2 = 0x400;
        D_800591E0 |= 2;
        goto block_14;
      }
      var_v0_2 = arg0 & 0x10;
    }
    else
    {
      block_14:
      var_v0_2 = arg0 & 0x10;
    }
    if ((var_v0_2 != 0) && (!(D_800591E0 & 0x10)))
    {
      var_a2_2 |= 0x20000;
      D_800591E0 |= 0x10;
    }
    if (var_a2_2 != 0)
    {
      temp_v1_2 = D_80056998++;
      temp_v1_2->w0 = 0xD9FFFFFF;
      temp_v1_2->w1 = var_a2_2;
    }
  }
  if (arg0 & 0x24)
  {
    var_a2_3 = 0;
    if (arg0 & 4)
    {
      if (!(D_800591E0 & 4))
      {
        var_a2_3 = 0x400;
        do
        {
          do
          {
            D_800591E0 |= 4;
          }
          while (0);
          goto block_24;
        }
        while (0);
      }
    }
    else
    {
      block_24:

    }
    if (((arg0 & 0x20) != 0) && (!(D_800591E0 & 0x20)))
    {
      var_a2_3 |= 0x20000;
      D_800591E0 |= 0x20;
    }
    if (var_a2_3 != 0)
    {
      temp_v1_3 = D_800569A4++;
      temp_v1_3->w0 = 0xD9FFFFFF;
      temp_v1_3->w1 = var_a2_3;
    }
  }
}

