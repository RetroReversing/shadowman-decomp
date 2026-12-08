#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } V3s;
typedef struct { u16 v, b, c; } Ent;
extern V3s *D_800619D4;

s32 func_80225484(void *arg0, void *arg1)
{
  Ent *p;
  u16 i, j, k;
  f32 ax, ay, bx, by, cx, cy;

  p = *(Ent **)((char *)arg0 + 0x20) + *(u16 *)((char *)arg1 + 6);
  i = p->v;
  p++;
  j = p->v;
  p++;
  k = p->v;
  ax = D_800619D4[i].x;
  ay = D_800619D4[i].y;
  bx = D_800619D4[j].x;
  by = D_800619D4[j].y;
  cx = D_800619D4[k].x;
  cy = D_800619D4[k].y;
  return (bx - ax) * (cy - by) - (cx - bx) * (by - ay) >= 0.0f;
}

