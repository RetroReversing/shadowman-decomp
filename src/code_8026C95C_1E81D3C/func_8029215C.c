#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  s32 pad0;
  s32 pad4;
  s32 f8;
  s32 fC;
  s32 f10;
} Ctx;
extern Ctx D_80036920;
extern s32 D_8003693C;
extern s32 D_80036940;
extern s32 D_80036948;
extern s32 D_8003694C;
extern s32 D_80036950;
s32 func_8011BA20(s32, s32, s32);
s32 func_80292884(void);
s32 func_80292CDC(s32);
void func_8029215C(s16 a, s16 b)
{
  if ((a < 0) || (((u32) a) >= ((u32) D_80036920.f8)))
  {
    return;
  }
  func_8011BA20(D_8003694C, -1, D_80036920.f8 * 4);
  func_8011BA20(D_80036940, 0, D_80036920.fC * 4);
  D_80036948 = 0;
  D_8003693C = a;
  ((s32 *) D_8003694C)[a] = 0;
  func_80292CDC(a);
  while (D_80036950 && --b > 0)
  {
    D_80036948++;
    func_80292884();
  }
}

