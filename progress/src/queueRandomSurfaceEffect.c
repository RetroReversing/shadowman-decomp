s32 randomInt();
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern char animSlotIndices[];
extern char levelTarget[];
inline static int inline_fn(int arg0)
{
  return arg0;
}

/* Queues one of three surface effects (0x2D, 0x2E or 0x2F) at random on the level target, using the animation slots. */
void queueRandomSurfaceEffect(void)
{
  s32 r = inline_fn(randomInt() % 3);
  switch (r) {
    case 0:
      queueEffectRequest(levelTarget, animSlotIndices, 0x2D, 0, 0x14, 2);
      break;
    case 1:
      queueEffectRequest(levelTarget, animSlotIndices, 0x2E, 0, 0x14, 2);
      break;
    case 2:
    default:
      queueEffectRequest(levelTarget, animSlotIndices, 0x2F, 0, 0x14, 2);
      break;
  }
}
