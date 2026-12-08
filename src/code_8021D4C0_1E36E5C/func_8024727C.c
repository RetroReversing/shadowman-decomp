#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 func_802244AC(void *, s32);
extern s32 func_802383C0(void *);
extern void func_802397D0(f32 *);
extern void func_8023981C(f32 *);
extern void func_802398C8(f32 *, f32 *, f32 *);
extern void func_80239AEC(void *, f32 *);
extern void func_8023B714(void *, void *, void *);
extern s32 D_8002C1B0;
extern s32 D_8002DBD0[];
extern s32 D_8005EA2C;
extern s32 D_80075558;
inline static u8 *inline_fn(void *arg0)
{
  return (u8 *) arg0;
}

void func_8024727C(void *arg0, s32 arg1)
{
  f32 sp10[4];
  f32 sp20[4];
  f32 sp30[4];
  s32 *ent = (s32 *) (inline_fn(D_8002DBD0) + (arg1 * 0x10));
  if (ent[1] == 8)
  {
    *((f32 *) (inline_fn(arg0) + 0x18)) = *((f32 *) 0x202C68);
    *((s32 *) (inline_fn(arg0) + 0x20)) = 0;
    *((f32 *) (inline_fn(arg0) + 0x1C)) = *((f32 *) 0x202C68);
    func_80239AEC(inline_fn(arg0) + 0x18, &sp10[0]);
    sp30[1] = *((f32 *) (inline_fn(arg0) + 0x24));
    sp30[2] = *((f32 *) (inline_fn(arg0) + 0x28));
    sp30[3] = *((f32 *) (inline_fn(arg0) + 0x2C));
  }
  else
  {
    func_8023B714(inline_fn(arg0) + 0x18, &sp10[0], inline_fn(arg0) + 0x24);
  }
  if ((*((f32 *) (inline_fn(arg0) + 0x30))) != (*((f32 *) 0x202C6C)))
  {
    sp10[0] *= *((f32 *) (inline_fn(arg0) + 0x30));
    sp20[0] *= *((f32 *) (inline_fn(arg0) + 0x30));
    sp30[0] *= *((f32 *) (inline_fn(arg0) + 0x30));
  }
  {
    f32 *p;
    p = &sp10[0];
    if (arg1 == 1)
    {
      func_802398C8((f32 *) (D_80075558 + 0x340), p, (f32 *) (inline_fn(arg0) + 0x34));
    }
    else
    {
      func_802398C8((f32 *) (D_80075558 + 0x240), p, (f32 *) (inline_fn(arg0) + 0x34));
    }
  }
  if ((*((u16 *) ((*((u8 **) (inline_fn(arg0) + 0x64))) + 0x3C))) & 8)
  {
    func_802383C0(arg0);
  }
  func_802397D0((f32 *) (D_8005EA2C + 0x3C));
  func_802398C8((f32 *) (D_8005EA2C + 0x3C), (f32 *) (inline_fn(arg0) + 0x34), (f32 *) (D_8005EA2C + 0x3C));
  D_8002C1B0 = *((s32 *) (inline_fn(arg0) + 0x80));
  func_802244AC(arg0, 1);
  func_8023981C((f32 *) (D_8005EA2C + 0x3C));
}

