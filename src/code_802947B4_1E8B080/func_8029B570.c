#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  u8 pad0C[0x10];
  f32 unk1C;
  u8 pad20[0x2C];
  f32 unk4C;
  f32 unk50;
  f32 unk54;
  f32 unk58;
  u8 pad5C[0x10];
  s32 unk6C;
} Obj8029B570;
typedef struct 
{
  u8 pad[0x14];
  f32 unk14;
} Time8029B570;
typedef struct 
{
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} Col8029B570;
typedef struct 
{
  u8 pad[0x10];
} Frame8029B570;
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, Frame8029B570 *);
s32 func_80296698(s32);
Frame8029B570 *func_80296738(s32);
void func_802973F4(void *, f32);
extern Frame8029B570 *D_8002C1B0;
extern Col8029B570 D_800619F0;
extern Time8029B570 D_8007DB78;
inline static s32 isBefore(s32 frame, s32 count)
{
  return frame < count;
}

void func_8029B570(Obj8029B570 *arg0)
{
  f32 step;
  s32 frame;
  func_802973F4(arg0, 0.4f);
  step = D_8007DB78.unk14 * (*((f32 *) 0x215B80));
  arg0->unk4C = (arg0->unk54 / arg0->unk50) * (*((f32 *) 0x215B84));
  arg0->unk1C -= step;
  arg0->unk54 -= D_8007DB78.unk14;
  if (arg0->unk54 <= 0.0f)
  {
    arg0->unk54 = 0.0f;
  }
  D_8002C1B0 = func_80296738(arg0->unk6C);
  if (D_8002C1B0 != 0)
  {
    (void)&frame;
    frame = arg0->unk58;
    if (!isBefore(frame, func_80296698(arg0->unk6C)))
    {
      arg0->unk54 = 0.0f;
      return;
    }
    if (D_8002C1B0 != 0)
    {
      func_8021E990(arg0->x, arg0->y, arg0->z, arg0->unk4C, arg0->unk4C, *((f32 *) 0x215B88), D_800619F0.r, D_800619F0.g, D_800619F0.b, D_800619F0.a, &D_8002C1B0[frame]);
    }
  }
}


