extern s32 segmentHitsSphere(s32, s32, f32, void *, f32);
extern void spawnSurfaceEffect(f32, s32, s32, s32);
extern char gWeaponTable[];
extern s32 gPlayerMotion;
extern u8 animSlotIndices[];
extern char stepperSoundOrigin[];
extern u8 *gPlayerActor;

/* Tests a sphere against the stepper sound segment and each effect matrix entry. On the first hit it spawns a surface effect scaled by the player's weapon power and returns 1. */
s32 spawnSurfaceEffectOnHit(s32 probeA, s32 probeB, f32 radiusArg)
{
  f32 probeRadius;
  f32 hitRadius;
  u8 *base;
  u8 *entry;
  s32 lastIndex;
  u8 pad[16];

  probeRadius = radiusArg;
  hitRadius = *((f32 *) 0x1020DC);
  if (0)
  {
    pad[0] = 0;
  }
  if (segmentHitsSphere(probeA, probeB, probeRadius, stepperSoundOrigin, hitRadius) != 0)
  {
    base = animSlotIndices;
    lastIndex = *((s16 *) (base + 0x3E));
    entry = *((u8 **) (base + 0x40));
    if ((lastIndex--) != 0)
    {
      f32 y = hitRadius;
      do {
      char *table = gWeaponTable;
      if (segmentHitsSphere(probeA, probeB, probeRadius, entry + 0x24, y) != 0)
      {
        s32 weaponIndex = gPlayerActor[0x40];
        s32 weaponPower = table[(weaponIndex * 0x6C) + 0x24];
        spawnSurfaceEffect((f32) (weaponPower * 100), gPlayerMotion + 0x24, 7, lastIndex + 0x16);
        return 1;
      }
      entry += 0x40;
      } while ((lastIndex--) != 0);
    }
  }
  return 0;
}
