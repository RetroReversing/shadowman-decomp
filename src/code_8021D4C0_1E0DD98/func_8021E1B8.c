#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  void *p0;
  s32 v4;
  void *p8;
  s32 pad;
  s32 p10;
} Ent;
extern s32 D_8002C114[];
extern u8 D_8002C1C0[];
extern s32 D_8002C240;
extern u8 D_8004AECC[];
extern u8 D_800527D0[];
extern u8 D_80053860[];
void osWritebackDCacheAll(void *, s32 *);
void func_80116EB0(void *, void *, s32);
inline static u8 *inline_fn(u8 *arg0)
{
  return arg0 + (D_8002C240 * 0x14);
}

void func_8021E1B8(void)
{
  Ent *e = (Ent *) inline_fn(D_800527D0);
  s32 *q = &D_8002C114[D_8002C240];
  e->p0 = (void *) (D_8002C1C0 + (D_8002C240 << 6));
  e->p8 = D_80053860;
  e->v4 = *q;
  e->p10 = 0x13;
  do { osWritebackDCacheAll(e, q); } while (0);
  func_80116EB0(D_8004AECC, D_800527D0 + (D_8002C240 * 0x14), 1);
  D_8002C240 = (D_8002C240 + 1) % 2;
}

