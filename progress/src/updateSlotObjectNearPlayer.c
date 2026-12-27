s32 updateObjectMotion(s32);
s32 updateSlotObject(s32, s16);
s32 updateSlotEffect(volatile short);
s32 spawnEffectSetParts(void *);
s32 func_8026BA68(s16, s32);
extern f32 gRegionCollapseRadius;
extern s32 gUpdateFlags;
extern s32 D_800752D0;
extern s32 cameraTargets;
extern s32 gLastHitPosition;
extern u8 pendingLevel[];
typedef struct {
    u8 pad0[8];
    s32 objectId;
    u8 pad1[8];
    s16 slot;
} SlotRecord802473F0;
inline static int inline_fn(s16 arg0)
{
  return pendingLevel[arg0 + 0x2C] & 1;
}
/* Updates one slot object: while the level is loading it only parks the slot; when the
   update flag is set and the player is within range, it spawns the slot's parts or runs its motion. */
void updateSlotObjectNearPlayer(SlotRecord802473F0 *record)
{
  f32 temp_fv0;
  f32 temp_fv0f;
  f32 temp_fv1f;
  s16 temp_a0;
  s32 temp_s0;
  void *temp_v0;
  if (D_800752D0 != 0)
  {
    func_8026BA68(record->slot, 0);
    return;
  }
  if ((gUpdateFlags & 2) && ((!(gRegionCollapseRadius > 0.0f)) || ((temp_v0 = ((record->slot) << 6) + cameraTargets, temp_fv0f = (*((f32 *) (((char *) temp_v0) + 0x24))) - (*((f32 *) (((char *) (&gLastHitPosition)) + 0))), temp_fv1f = (*((f32 *) (((char *) temp_v0) + 0x28))) - (*((f32 *) (((char *) (&gLastHitPosition)) + 4))), temp_fv0 = (*((f32 *) (((char *) temp_v0) + 0x2C))) - (*((f32 *) (((char *) (&gLastHitPosition)) + 8))), !((((temp_fv0f * temp_fv0f) + (temp_fv1f * temp_fv1f)) + (temp_fv0 * temp_fv0)) < gRegionCollapseRadius)))))
  {
    temp_a0 = record->slot;
    if (inline_fn(temp_a0))
    {
      spawnEffectSetParts(record);
      updateSlotEffect(record->slot);
      func_8026BA68(record->slot, 0);
      return;
    }
    func_8026BA68(temp_a0, 0);
    temp_s0 = record->objectId;
    updateObjectMotion(temp_s0);
    updateSlotObject(temp_s0, record->slot);
  }
}
