s32 findBspLeaf(void *);
void func_8025CF70(void *, void *);
void modelSlotRequest(s32, s32, s32);
extern s32 leafVisibilityBits;
extern s32 activeTeam;
extern s32 gZoneIndex;
extern char *activeSkin;
extern s32 activeModelBank;
extern char *stepHeightState;
inline static float inline_fn(float arg0, f32 arg1, f32 arg2)
{
  return arg0 + (arg1 * arg2);
}

/* Finds the BSP leaf containing the step-height point, records it as the current zone, and sets the zone value when the point is within the zone's reach. */ void updateActiveZone(void)
{
  f32 distSq;
  f32 dy;
  f32 dz;
  f32 reach;
  s32 zoneIdx;
  char *zone;
  modelSlotRequest(activeModelBank, activeTeam, 0);
  zoneIdx = findBspLeaf(stepHeightState);
  zone = (*((char **) (activeSkin + 8))) + (zoneIdx * 0x28);
  distSq = (f32) (*((s16 *) (zone + 0x18)));
  distSq = distSq - (*((f32 *) (stepHeightState + 0x30)));
  dy = ((f32) (*((s16 *) (zone + 0x1A)))) - (*((f32 *) (stepHeightState + 0x34)));
  dz = ((f32) (*((s16 *) (zone + 0x1C)))) - (*((f32 *) (stepHeightState + 0x38)));
  distSq = inline_fn(inline_fn(distSq * distSq, dy, dy), dz, dz);
  reach = ((f32) (*((u16 *) (zone + 0x1E)))) + (*((f32 *) 0x20A194));
  gZoneIndex = zoneIdx;
  if ((reach * reach) < distSq)
  {
    leafVisibilityBits = 0;
  }
  else
  {
    leafVisibilityBits = *((s32 *) (zone + 0x20));
  }
}

