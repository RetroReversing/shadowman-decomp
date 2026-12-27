extern s32 spawnTriggersDisabled;
extern s32 D_8004AEB0;
extern s32 D_8004AEB4;
extern s32 frameCounter;
extern s32 gFrameCounter;
extern s32 gFragDecaySteps;
extern s32 gScaledWordStep;
extern f32 gMotionStep;
extern f32 pendingLevel;

/* Advances the frame counters once per frame and turns the pending step count into the motion step, clamped to 6 unless spawn triggers are disabled; a negative motion step falls back to a default value. */ void advanceFrameTimers(void)
{
  u32 pendingSteps;
  f32 *levelSlot;

  gFrameCounter += 1;
  frameCounter += 1;
  gFragDecaySteps = D_8004AEB0;
  if (D_8004AEB0 >= 7) {
    gFragDecaySteps = 6;
  }
  pendingSteps = D_8004AEB4;
  D_8004AEB4 = 0;
  D_8004AEB0 = 0;
  gScaledWordStep = pendingSteps;
  if (spawnTriggersDisabled != 0) {
    gFragDecaySteps = pendingSteps;
  }
  gMotionStep = (f32)gFragDecaySteps;
  levelSlot = &pendingLevel;
  levelSlot[5] = gMotionStep;
  if (gMotionStep < 0.0f) {
    levelSlot[5] = *(f32 *)0x202150;
  }
}
