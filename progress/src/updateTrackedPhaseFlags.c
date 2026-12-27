extern u8 gTrackedObjects[];
extern u8 gLevelInfo[];
extern s32 currentLevel;
void resetStepperSystem(s32 arg0);

/* The wrap limit is not a parameter: the caller leaves it in $fv0.
 * A phase past the limit is reduced and flagged. The low bit of the whole
 * part sets or clears bit 0x2 of two tracked-object flag bytes. Returns phase. */
f32 updateTrackedPhaseFlags(f32 phase)
{
  u8 *levelBase;
  f32 wrapLimit;
  s32 phaseBits;
  s32 levelIndex;
  u8 *levelInfo;
  if (!(wrapLimit <= phase))
  {
    phaseBits = (s32) phase;
  }
  else
  {
    phaseBits = (s32) (phase - wrapLimit);
    phaseBits |= 0x80000000;
  }
  if (phaseBits & 1)
  {
    gTrackedObjects[0x1A3] |= 2;
    gTrackedObjects[0x263] = gTrackedObjects[0x263] | 2;
  }
  else
  {
    levelBase = gLevelInfo;
    levelIndex = currentLevel;
    levelInfo = levelBase + (levelIndex * 0x34);
    if ((*((s16 *) (levelInfo + 8))) == 1)
    {
      resetStepperSystem(0);
    }
    gTrackedObjects[0x1A3] &= 0xFD;
    gTrackedObjects[0x263] &= 0xFD;
  }
  return phase;
}
