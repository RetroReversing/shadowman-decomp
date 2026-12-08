#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } Vec3_DA00;
typedef struct {
  Vec3_DA00 b;
  u8 pad[0x300 - 24];
  Vec3_DA00 a;
} EntB_DA00;
typedef struct {
  s32 unk0;
  f32 unk4;
  u8 pad8[0x2FC - 8];
  EntB_DA00 ent[10];
} Head_DA00;
extern Head_DA00 *D_8007BB24;
f32 func_8022EBE8(f32);

void func_8029DA00(s32 arg0, f32 arg1)
{
  Head_DA00 *h;
  EntB_DA00 *e;
  s32 i;
  f32 range;
  f32 base;
  h = D_8007BB24;
  if (arg1 != h->unk4)
  {
    range = arg1 * *(f32 *)0x215CF4;
    e = &h->ent[0];
    h->unk4 = arg1;
    base = range * *(f32 *)0x215CF8;
    for (i = 0; i < 10; i++)
    {
      EntB_DA00 *v = &e[i];
      do { v[-1].a.x = func_8022EBE8(range);
      v[-1].a.y = func_8022EBE8(range);
      v[-1].a.z = func_8022EBE8(range);
      if (v[-1].a.x < 0.0f) v[-1].a.x -= base; else v[-1].a.x += base;
      if (v[-1].a.y < 0.0f) v[-1].a.y -= base; else v[-1].a.y += base;
      if (v[-1].a.z < 0.0f) v[-1].a.z -= base; else v[-1].a.z += base; } while (0);
      v->b = v[-1].a;
    }
  }
}

