s32 updateEntityAnimation(void);
s32 updateLevelTargetShot(s32);
extern s32 shotStepOwner;
extern s32 D_8007BE80;
inline static f32 inline_fn(f32 *arg0)
{
  return *arg0;
}

/* Adds the motion track's per-tick delta to the entity position, saves the previous position, and calls updateLevelTargetShot when the entity's target id matches a shot. */
volatile unsigned int updateObjectMotion(void *entity)
{
  void *anim = *((void **) (((char *) entity) + 0x68));
  if (anim != NULL)
  {
    s32 *config = *((s32 **) (((char *) anim) + 0x10));
    updateEntityAnimation();
    if ((*config) & 4)
    {
      void *motion;
      s32 targetId;
      s32 shotId;
      motion = *((void **) (((char *) entity) + 0x6C));
      *((f32 *) (((char *) entity) + 0x24)) += *((f32 *) (((char *) motion) + 0x28));
      targetId = *((s32 *) (((char *) entity) + 0x88));
      *((f32 *) (((char *) entity) + 0x28)) += *((f32 *) (((char *) motion) + 0x2C));
      shotId = shotStepOwner;
      *((f32 *) (((char *) entity) + 0x2C)) += inline_fn((f32 *) (((char *) motion) + 0x30));
      *((f32 *) (((char *) entity) + 0x5C)) = inline_fn((f32 *) (((char *) entity) + 0x28));
      *((f32 *) (((char *) entity) + 0x58)) = *((f32 *) (((char *) entity) + 0x24));
      *((f32 *) (((char *) entity) + 0x60)) = *((f32 *) (((char *) entity) + 0x2C));
      if ((shotId == (*((s32 *) (((char *) entity) + 0x88)))) || (D_8007BE80 == (*((s32 *) (((char *) entity) + 0x88)))))
      {
        updateLevelTargetShot((*((s32 *) (((char *) entity) + 0x88))));
      }
    }
  }
}
