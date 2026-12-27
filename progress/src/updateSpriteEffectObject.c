typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  u8 pad0C[0x10];
  f32 unk1C;
  u8 pad20[0x2C];
  f32 size;
  f32 unk50;
  f32 life;
  f32 frame;
  u8 pad5C[0x10];
  s32 effectId;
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
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, Frame8029B570 *);
s32 effectGetFrameCount(s32);
Frame8029B570 *effectGetHandle(s32);
void updateSweptObject(void *, f32);
extern Frame8029B570 *gGlowEffectHandle;
extern Col8029B570 gGlowSpriteAttrs;
extern Time8029B570 pendingLevel;
inline static s32 isBefore(s32 frame, s32 count)
{
  return frame < count;
}

/* Advances a sprite effect object: fades its life and size, looks up its effect handle, and draws the current frame as a billboard until the frames run out. */
void updateSpriteEffectObject(Obj8029B570 *obj)
{
  f32 step;
  s32 frame;
  updateSweptObject(obj, 0.4f);
  step = pendingLevel.unk14 * (*((f32 *) 0x215B80));
  obj->size = (obj->life / obj->unk50) * (*((f32 *) 0x215B84));
  obj->unk1C -= step;
  obj->life -= pendingLevel.unk14;
  if (obj->life <= 0.0f)
  {
    obj->life = 0.0f;
  }
  gGlowEffectHandle = effectGetHandle(obj->effectId);
  if (gGlowEffectHandle != 0)
  {
    (void)&frame;
    frame = obj->frame;
    if (!isBefore(frame, effectGetFrameCount(obj->effectId)))
    {
      obj->life = 0.0f;
      return;
    }
    if (gGlowEffectHandle != 0)
    {
      spriteAddBillboard(obj->x, obj->y, obj->z, obj->size, obj->size, *((f32 *) 0x215B88), gGlowSpriteAttrs.r, gGlowSpriteAttrs.g, gGlowSpriteAttrs.b, gGlowSpriteAttrs.a, &gGlowEffectHandle[frame]);
    }
  }
}
