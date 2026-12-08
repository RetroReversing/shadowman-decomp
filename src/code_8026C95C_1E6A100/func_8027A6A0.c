#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V;
typedef struct { u8 p0[0x1C]; f32 f1C; u8 p1[4]; V v24; } Cam;
typedef struct { u8 p0[0x44]; u32 flags; u8 p1[0x24]; f32 f6C; } St;
extern V D_80075568[];
extern Cam *D_8006A4FC;
extern St *D_8007AFF8;
void func_8023B094(void *);
void func_80270E0C(f32);
void func_8026FCC4(V, V, f32);

f32 func_8027A6A0(void)
{
  f32 old = D_8007AFF8->f6C;
  f32 ret;

  if (old == *(f32 *)0x214478)
  {
    f32 save = D_8006A4FC->f1C;
    V a;
    V b;
    func_80270E0C(*(f32 *)0x21447C);
    func_8023B094(D_8006A4FC);
    b.x = D_8006A4FC->v24.x;
    b.y = D_8006A4FC->v24.y;
    b.z = D_8006A4FC->v24.z;
    a.x = D_80075568[3].x;
    a.y = D_80075568[3].y;
    a.z = D_80075568[3].z;
    func_8026FCC4(a, b, *(f32 *)0x214480);
    D_8006A4FC->f1C = save;
    func_8023B094(D_8006A4FC);
    ret = old;
  }
  else
  {
    f32 thr = *(f32 *)0x214478;
    ret = old;
    D_8007AFF8->f6C = thr;
    D_8007AFF8->flags &= ~0x400;
  }
  return ret;
}

