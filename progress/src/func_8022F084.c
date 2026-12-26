extern s32 D_800458F0;
extern s32 D_8004AEB0;
extern s32 D_8004AEB4;
extern s32 D_80052764;
extern s32 D_8005276C;
extern s32 gFragDecaySteps;
extern s32 D_8005277C;
extern f32 gFragVelocityScale;
extern f32 pendingLevel;

void func_8022F084(void)
{
  u32 a0;
  f32 *p;

  D_8005276C += 1;
  D_80052764 += 1;
  gFragDecaySteps = D_8004AEB0;
  if (D_8004AEB0 >= 7) {
    gFragDecaySteps = 6;
  }
  a0 = D_8004AEB4;
  D_8004AEB4 = 0;
  D_8004AEB0 = 0;
  D_8005277C = a0;
  if (D_800458F0 != 0) {
    gFragDecaySteps = a0;
  }
  gFragVelocityScale = (f32)gFragDecaySteps;
  p = &pendingLevel;
  p[5] = gFragVelocityScale;
  if (gFragVelocityScale < 0.0f) {
    p[5] = *(f32 *)0x202150;
  }
}
