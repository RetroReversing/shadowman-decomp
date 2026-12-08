#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void func_80296A28(void);
void func_802A5E30(void);
void func_802B7270(void);
extern u8 D_8007B340[];
extern u8 D_8007B350[];
extern u8 D_8007B360[];
extern u8 D_8007B370[];
void func_80292DC0(void)
{
  s32 i;
  u8 *p_1;
  u8 *p_2;
  u8 *p_3;
  func_80296A28();
  func_802A5E30();
  func_802B7270();
  D_8007B350[2] = 0xFF;
  D_8007B350[1] = 0xFF;
  D_8007B350[0] = 0xFF;
  D_8007B350[3] = 0x40;
  for (i = 0; i < 4; i++)
  {
    p_1 = &D_8007B340[i * 4];
    p_1[0] = 0xFF;
    p_1[2] = 0xC8;
    p_1[1] = 0xC8;
    p_1[3] = 0xFF;
    p_2 = &D_8007B360[i * 4];
    p_2[3] = 0xFF;
    p_2[0] = 0xFF;
    p_2[2] = 0xC8;
    p_2[1] = 0xC8;
    p_3 = &D_8007B370[i * 4];
    p_3[3] = 8;
    p_3[0] = 8;
    p_3[1] = 0xFF;
    p_3[2] = 0xD2;
  }
}

