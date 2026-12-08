#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
s8 *func_8011BA20(s8 *, s8, s32);
void func_802244AC(void *, s32);
void func_802397D0(f32 *);
void func_8023981C(f32 *);
s32 func_802398C8(s32, void *, s32);
s32 func_80239974(void *, s32 *, void *);
s32 func_80239AEC(void *, void *);
s32 func_80239C38(void *, s32 *);
void func_8025DD0C(s32, u8);
void func_8025DD44(s32);
extern s32 D_8002C1B0;
extern s32 D_8005EA2C;
void func_8025DD7C(void *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 sp10[4];
  s32 scratch[8];
  s32 sp40[12];
  s32 temp_v0;
  void *temp_a0;
  void *temp_a0_2;
  void *temp_s1;
  f32 scale;
  func_8011BA20(&sp40, 0, 0x30);
  if (((*((s32 *) (((char *) arg0) + 0x64))) != 0) && ((*((s32 *) (((char *) arg0) + 0x80))) != 0))
  {
    temp_a0 = arg0 + 0x18;
    if (arg1 & 2)
    {
      func_80239C38(temp_a0, &sp10);
      ;
      func_80239974(arg0 + 0x34, &sp10, arg0 + 0x34);
    }
    else
    {
      func_80239AEC(temp_a0, arg0 + 0x34);
    }
    temp_s1 = arg0 + 0x34;
    *((f32 *) (((char *) temp_s1) + 0x24)) = *((f32 *) (((char *) arg0) + 0x24));
    *((f32 *) (((char *) temp_s1) + 0x28)) = *((f32 *) (((char *) arg0) + 0x28));
    *((f32 *) (((char *) temp_s1) + 0x2C)) = *((f32 *) (((char *) arg0) + 0x2C));
    scale = *((f32 *) (((char *) arg0) + 0x30));
    *((f32 *) (((char *) arg0) + 0x34)) *= scale;
    *((f32 *) (((char *) temp_s1) + 0x4)) *= scale;
    *((f32 *) (((char *) temp_s1) + 0x8)) *= scale;
    *((f32 *) (((char *) temp_s1) + 0xC)) *= scale;
    *((f32 *) (((char *) temp_s1) + 0x10)) *= scale;
    *((f32 *) (((char *) temp_s1) + 0x14)) *= scale;
    *((f32 *) (((char *) temp_s1) + 0x18)) *= scale;
    *((f32 *) (((char *) temp_s1) + 0x1C)) *= scale;
    *((f32 *) (((char *) temp_s1) + 0x20)) *= scale;
    func_8025DD0C(*((s32 *) (((char *) arg0) + 0x64)), *((u8 *) (((char *) arg0) + 0x70)));
    if (arg1 & 4)
    {
      func_8025DD44(*((s32 *) (((char *) arg0) + 0x64)));
    }
    if (arg3 > 0)
    {
      temp_v0 = (*((s32 *) (((char *) arg0) + 0x80))) + (arg3 * 0x10);
      *((s32 *) (((char *) arg0) + 0x80)) = temp_v0;
      D_8002C1B0 = temp_v0;
    }
    else
    {
      D_8002C1B0 = *((s32 *) (((char *) arg0) + 0x80));
    }
    func_802397D0((f32 *) (D_8005EA2C + 0x3C));
    temp_a0_2 = (void *) (D_8005EA2C + 0x3C);
    func_802398C8(D_8005EA2C + 0x3C, temp_s1, D_8005EA2C + 0x3C);
    func_802244AC(arg0, 1);
    func_8023981C((f32 *) (D_8005EA2C + 0x3C));
  }
}


