typedef struct { s32 a, b, c; } Words3;
s32 setEffectMode(s32, s32, s32, s32);
s32 checkLevelZeroTargetFlag();
extern s32 savedSlotValue;
extern s32 effectState;

/* Starts a stepper effect record: stores the mode, target, source position, variant and flag, sets the effect mode (4 when the level-0 target flag is set, else 0) with the given duration, and marks the state done (7). */
s32 beginStepperEffect(s32 mode, const void *srcPos, s32 variant, s32 flag, s32 duration)
{
  s32 pad[2];
  s32 *rec = &effectState;
  s32 prevState = savedSlotValue;
  rec[0] = flag;
  rec[1] = mode;
  *(Words3 *)(rec + 2) = *(Words3 *)srcPos;
  rec[5] = variant;
  rec[6] = 0;
  rec[7] = prevState;
  if (checkLevelZeroTargetFlag() != 0) {
    pad[0] = 0;
    setEffectMode(4, duration, 0, 0);
  } else {
    pad[0] = 0;
    setEffectMode(0, duration, 0, 0);
  }
  savedSlotValue = 7;
  return 7;
}
