extern float D_8007DB88[2];
extern s32 stepHeightState;
f32 headingBetween(void *, s32);
s32 setEntryFillValue();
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
/* Raises a rising effect each frame up to a max height, then draws its effect object while the rise value is positive. */ void updateRisingEffect(char *actor)
{
  Frame frame;
  f32 zero;
  s32 drawHeight;
  f32 height;
f32 __repair_phase_v;
  f32 maxHeight;
  { height = ((*((f32 *) (actor + 0x58))));
 height += ((*((f32 *) (actor + 0x5C))) * D_8007DB88[1]); }
  maxHeight = *((f32 *) 0x215EBC);
  *((f32 *) (actor + 0x58)) = height;
  if (maxHeight < height)
  {
    *((f32 *) (actor + 0x58)) = *((f32 *) 0x215EBC);
    *((f32 *) (actor + 0x54)) = 0.0f;
  }
  { { { __repair_phase_v = *((f32 *) (actor + 0x54)); } } }
  zero = 0.0f;
  if (!(__repair_phase_v <= zero))
  {
    frame.x80 = effectGetHandle(0x25);
    if (frame.x80 != 0)
    {
      { { { frame.w24 = *((Words3 *) actor); } } }
      frame.f20 = zero;
      frame.f18 = zero;
      { { { frame.f1C = headingBetween(actor, stepHeightState); } } }
      frame.x6C = 0;
      frame.x68 = 0;
      { { { frame.f30 = *((f32 *) (actor + 0x4C)); } } }
      { frame.x70 = 0xFF; }
      frame.x64 = effectSampleTexture(0x10, zero);
      drawHeight = *((f32 *) (actor + 0x58));
      setEntryFillValue(0xFF, 0xFF, 0xFF, 0xFF);
      drawEffectObject(&frame, 4, 6, drawHeight);
    }
  }
}


