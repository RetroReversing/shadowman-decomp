s32 func_802BA2B0(s32, s32, s32);
extern void *gEffectListHead;
inline static f32 inline_fn(f32 arg0)
{
  return arg0;
}

/* Finds the live effect with this id and checks the slot's state. Slots 6-8 read a
 * threshold from the effect's pointer at +0x24: below the threshold it spawns a
 * child effect and returns 2, at or above it returns 1. Returns 0 when there is no
 * effect or the slot is out of range. */
s32 checkEffectSlotState(s32 effectId, u32 slot)
{
  f32 *target;
  s32 result;
  void *effect;
  effect = gEffectListHead;
  if (effect != NULL)
  {
    loop_1:
    if ((*((s32 *) (((char *) effect) + 0))) != effectId)
    {
      effect = *((void **) (((char *) effect) + 0x28));
      if (effect != NULL)
      {
        goto loop_1;
      }
    }

    if ((effect != NULL) && (slot < 9U))
    {
      result = 0;
      if (slot >= 6U)
      {
        target = *((f32 **) (((char *) effect) + 0x24));
 do { if (target != NULL) { result = 1; if (!((*((f32 *) 0x217F28)) <= inline_fn(*target))) { func_802BA2B0(4, *((s32 *) (((char *) effect) + 0)), *((s32 *) (((char *) effect) + 8))); return 2; } return 1; } } while (0);
        goto block_9;
      }
      return result;
    }
    goto block_9;
  }
  block_9:
  result = 0;

  return result;
}
