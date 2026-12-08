#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_800458F0;
extern s32 D_8004AEB0;
extern s32 D_8004AEB4;
extern s32 D_80052764;
extern s32 D_8005276C;
extern s32 D_80052774;
extern s32 D_8005277C;
extern f32 D_80074BC0;
extern f32 D_8007DB78;

void func_8022F084(void)
{
  u32 a0;
  f32 *p;

  D_8005276C += 1;
  D_80052764 += 1;
  D_80052774 = D_8004AEB0;
  if (D_8004AEB0 >= 7) {
    D_80052774 = 6;
  }
  a0 = D_8004AEB4;
  D_8004AEB4 = 0;
  D_8004AEB0 = 0;
  D_8005277C = a0;
  if (D_800458F0 != 0) {
    D_80052774 = a0;
  }
  D_80074BC0 = (f32)D_80052774;
  p = &D_8007DB78;
  p[5] = D_80074BC0;
  if (D_80074BC0 < 0.0f) {
    p[5] = *(f32 *)0x202150;
  }
}

