#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
void func_8023A0DC(f32, f32, f32, V3 *, void *);
s32 func_8023E724();
s32 func_802A5EC4();
extern s32 D_217BCC;
extern char *D_8006A4FC;
extern char D_80075568[];
extern s32 D_8007AF84;
extern char *D_8007AFF8;
void func_8028D4D4(void)
{
  V3 out;
  V3 off;
  V3 delta;
  V3 zero;
  V3 res;
  f32 k;
  char *base;

  off.x = 0.0f;
  off.y = *(f32 *)(D_8006A4FC + 0x1C) - *(f32 *)0x215424;
  off.z = 0.0f;
  {
    f32 z = off.x;
    zero.x = zero.y = zero.z = z;
    func_8023E724(D_8007AF84, 0xF, &zero, &res);
    k = *(f32 *)0x215428;
    func_8023A0DC(z, z, k, &out, D_8006A4FC + 0x34);
  }
  base = D_80075568;
  delta.x = *(f32 *)(base + 0x24) - *(f32 *)(D_8006A4FC + 0x24);
  delta.y = *(f32 *)(base + 0x28) - *(f32 *)(D_8006A4FC + 0x28) - k;
  delta.z = *(f32 *)(base + 0x2C) - *(f32 *)(D_8006A4FC + 0x2C);
  func_802A5EC4(&res, &delta, &D_217BCC, 0, 1, *(u8 *)(D_8007AFF8 + 0x40));
}

