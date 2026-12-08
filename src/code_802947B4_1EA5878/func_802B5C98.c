#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern f32 D_8007DB88[];
s32 func_802A6448();
s32 func_802A6508();
s32 func_802A6808();

typedef struct {
  char pad0[0x30]; f32 f30; char pad34[0x1D]; s8 f51; char pad52[0x32]; f32 f84; f32 f88; f32 f8C; f32 f90; f32 f94; f32 f98;
} Obj;

void func_802B5C98(Obj *o) {
  if (o->f51 == 0) {
    func_802A6808();
    o->f84 += o->f90;
    o->f88 += o->f94;
    o->f8C += o->f98;
    o->f8C += D_8007DB88[1] * *(f32 *)0x216B00;
  }
  o->f30 -= D_8007DB88[1];
  if (o->f30 <= 0.0f) {
    o->f30 = 0.0f;
  }
  if (o->f30 <= 0.0f) {
    func_802A6508(o, 0x40);
    func_802A6448(o);
  }
}

