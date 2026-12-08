#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
u32 func_80113AD0(void);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void func_8029B9F8(f32 *, f32 *, f32, f32, f32, s32, f32, s32);
void func_802A6448(void *);
void func_802A6808(void *);
extern f32 D_8007DB8C;
typedef struct { f32 x, y, z; } Vec3_ACB44;
typedef struct {
  u8 pad_0[0x2C];
  f32 field_2C;
  f32 field_30;
  u8 pad_34[0x1C];
  u8 field_50;
  s8 field_51;
  u8 pad_52[2];
  Vec3_ACB44 pos;
} Obj_ACB44;

void func_802ACB44(Obj_ACB44 *arg0)
{
  f32 pos[3];
  f32 vel[3];
  f32 fs0;
  f32 fs1f;
  f32 fs1;
  f32 fs0f;
  u32 i;

  arg0->field_30 -= D_8007DB8C;
  if (arg0->field_30 <= 0.0f) {
    arg0->field_30 = 0.0f;
  }
  if (arg0->field_51 == 0) {
    if (!(arg0->field_50 & 4)) {
      func_802A6808(arg0);
    }
    i = 0;
    fs1f = *(f32 *)0x216628;
    fs1 = *(f32 *)0x21662C;
    fs0f = *(f32 *)0x216630;
    for (; i < 3; i++) {
      *(Vec3_ACB44 *)pos = arg0->pos;
      pos[0] += func_8022EBE8(fs1f);
      pos[2] += func_8022EBE8(fs1f);
      pos[1] += func_8022EC3C(fs1);
      vel[0] = func_8022EBE8(fs0f);
      vel[1] = func_8022EBE8(fs0f);
      vel[2] = func_8022EBE8(fs0f);
      fs0 = func_8022EC3C(fs1) + fs1;
      func_8029B9F8(pos, vel, 0.98f, fs0, *(f32 *)0x216634, 4, (f32)(((s32)func_80113AD0() % 7) + 1), 2);
    }
    if (arg0->field_30 <= 0.0f && (arg0->field_50 & 4)) {
      f32 v = (f32)(((s32)func_80113AD0() % 128) + 0x80);
      arg0->field_2C = v;
      arg0->field_30 = v;
      arg0->field_51++;
      return;
    }
    if (arg0->field_30 <= 0.0f) {
      func_802A6448(arg0);
    }
  } else if (arg0->field_30 <= 0.0f) {
    func_802A6448(arg0);
  }
}

