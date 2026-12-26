extern float D_8007DB88[2];
extern s32 stepHeightState;
f32 func_80236880(void *, s32);
s32 func_8025DCDC();
s32 drawEffectObject();
s32 effectGetHandle();
s32 effectSampleTexture(s32, f32);
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} Words3;
typedef struct 
{
  s8 p[0x18];
  f32 f18;
  f32 f1C;
  f32 f20;
  Words3 w24;
  f32 f30;
  s32 x34;
  s8 pad38[0x2C];
  s32 x64;
  s32 x68;
  s32 x6C;
  u8 x70;
  s8 pad71[0xF];
  s32 x80;
  s8 pad84[0xC];
} Frame;
void func_802A06B8(char *arg0)
{
  Frame sp10;
  f32 zero;
  s32 t;
  f32 v;
f32 __repair_phase_v;
  f32 lim;
  { v = ((*((f32 *) (arg0 + 0x58))));
 v += ((*((f32 *) (arg0 + 0x5C))) * D_8007DB88[1]); }
  lim = *((f32 *) 0x215EBC);
  *((f32 *) (arg0 + 0x58)) = v;
  if (lim < v)
  {
    *((f32 *) (arg0 + 0x58)) = *((f32 *) 0x215EBC);
    *((f32 *) (arg0 + 0x54)) = 0.0f;
  }
  { { { __repair_phase_v = *((f32 *) (arg0 + 0x54)); } } }
  zero = 0.0f;
  if (!(__repair_phase_v <= zero))
  {
    sp10.x80 = effectGetHandle(0x25);
    if (sp10.x80 != 0)
    {
      { { { sp10.w24 = *((Words3 *) arg0); } } }
      sp10.f20 = zero;
      sp10.f18 = zero;
      { { { sp10.f1C = func_80236880(arg0, stepHeightState); } } }
      sp10.x6C = 0;
      sp10.x68 = 0;
      { { { sp10.f30 = *((f32 *) (arg0 + 0x4C)); } } }
      { sp10.x70 = 0xFF; }
      sp10.x64 = effectSampleTexture(0x10, zero);
      t = *((f32 *) (arg0 + 0x58));
      func_8025DCDC(0xFF, 0xFF, 0xFF, 0xFF);
      drawEffectObject(&sp10, 4, 6, t);
    }
  }
}


