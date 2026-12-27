extern s32 drawObjectModel(void *, s32);
extern s32 setupObjectLighting(void *);
extern void pushMatrixStack(f32 *);
extern void popMatrixStack(f32 *);
extern void concatTransforms(f32 *, f32 *, f32 *);
extern void mtxFromAngles(void *, f32 *);
extern void buildObjectPoseMatrixAlt(void *, void *, void *);
extern s32 gGlowEffectHandle;
extern s32 slotObjects[];
extern s32 stepHeightState;
extern s32 cameraTargets;
inline static u8 *inline_fn(void *arg0)
{
  return (u8 *) arg0;
}

/* Updates one object's pose and lighting for the given slot, then sends it to the glow and draw helpers. */
void updateSlotObject(void *obj, s32 slot)
{
  f32 rot[4];
  f32 tmpVec[4];
  f32 offset[4];
  s32 *slotEntry = (s32 *) (inline_fn(slotObjects) + (slot * 0x10));
  if (slotEntry[1] == 8)
  {
    *((f32 *) (inline_fn(obj) + 0x18)) = *((f32 *) 0x202C68);
    *((s32 *) (inline_fn(obj) + 0x20)) = 0;
    *((f32 *) (inline_fn(obj) + 0x1C)) = *((f32 *) 0x202C68);
    mtxFromAngles(inline_fn(obj) + 0x18, &rot[0]);
    offset[1] = *((f32 *) (inline_fn(obj) + 0x24));
    offset[2] = *((f32 *) (inline_fn(obj) + 0x28));
    offset[3] = *((f32 *) (inline_fn(obj) + 0x2C));
  }
  else
  {
    buildObjectPoseMatrixAlt(inline_fn(obj) + 0x18, &rot[0], inline_fn(obj) + 0x24);
  }
  if ((*((f32 *) (inline_fn(obj) + 0x30))) != (*((f32 *) 0x202C6C)))
  {
    rot[0] *= *((f32 *) (inline_fn(obj) + 0x30));
    tmpVec[0] *= *((f32 *) (inline_fn(obj) + 0x30));
    offset[0] *= *((f32 *) (inline_fn(obj) + 0x30));
  }
  {
    f32 *p;
    p = &rot[0];
    if (slot == 1)
    {
      concatTransforms((f32 *) (cameraTargets + 0x340), p, (f32 *) (inline_fn(obj) + 0x34));
    }
    else
    {
      concatTransforms((f32 *) (cameraTargets + 0x240), p, (f32 *) (inline_fn(obj) + 0x34));
    }
  }
  if ((*((u16 *) ((*((u8 **) (inline_fn(obj) + 0x64))) + 0x3C))) & 8)
  {
    setupObjectLighting(obj);
  }
  pushMatrixStack((f32 *) (stepHeightState + 0x3C));
  concatTransforms((f32 *) (stepHeightState + 0x3C), (f32 *) (inline_fn(obj) + 0x34), (f32 *) (stepHeightState + 0x3C));
  gGlowEffectHandle = *((s32 *) (inline_fn(obj) + 0x80));
  drawObjectModel(obj, 1);
  popMatrixStack((f32 *) (stepHeightState + 0x3C));
}
