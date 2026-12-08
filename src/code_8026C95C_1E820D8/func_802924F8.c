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
extern s32 D_80036934;
extern s32 D_80036940;
extern s32 D_80036948;
extern s32 D_8003694C;
s32 func_801043F8(s32, s32, s32);
inline static int inline_fn()
{
  return D_80036920.fC * 4;
}

s32 func_802924F8(void)
{
  D_80036934 = func_801043F8(D_80036920.f10 * inline_fn(), 2, 0);
  D_80036948 = 0;
  D_8003694C = func_801043F8(D_80036920.f8 << 2, 2, 0);
  D_80036940 = func_801043F8(D_80036920.fC << 2, 2, 0);
  return 1;
}


