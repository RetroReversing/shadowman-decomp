#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 w0; s32 w4; s16 h8; s16 h10; } Ent;
extern Ent D_8002C2A0[];
extern s32 D_8007BAA0;
s32 func_80230834(s16);
s32 func_802967CC(s32, Ent *);
s32 func_80296738(s32 arg0)
{
  Ent *base;
  Ent *e;
  if (arg0 == 0x2F)
  {
    return D_8007BAA0;
  }
  base = D_8002C2A0;
  e = &base[arg0];
  if (e->w0 == 0)
  {
    func_802967CC(arg0, e);
  }
  else
  {
    func_80230834(e->h10);
  }
  return D_8002C2A0[arg0].w0;
}

