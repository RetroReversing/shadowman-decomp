extern s32 isSweepBelowLimit(void);
extern u8 *gSurfaceHit;
extern u8 surfaceMaterialTable[];

/* Returns the sound effect id for the surface under the current hit: 0x12F when the sweep is below its limit, otherwise a sound picked from the surface material, or -1 when there is no usable surface. */ s32 getSurfaceSoundId(void)
{
  u8 material;
  if (isSweepBelowLimit() != 0)
  {
    return 0x12F;
  }
  if (gSurfaceHit != NULL)
  {
    material = surfaceMaterialTable[gSurfaceHit[2]];
    if (material == 2)
    {
      return 0x1F0;
    }
    if (material == 3)
    {
      return 0x1F2;
    }
    if (material == 1 || material == 0xC)
    {
      return 0x1F1;
    }
    return -1;
  }
  return -1;
}
