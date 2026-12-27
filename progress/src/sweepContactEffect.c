f32 func_8011B7E0(f32, f32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void buildRotationMatrixFromAngles(f32 *, f32 (*)[3]);
s32 spawnEffect(s32, f32 *, s32 *, f32, f32, s32);
s32 spawnParticleAt(f32 *, s32 *, f32, f32);
s32 runSweepHandler(void *, void *);
s32 playSweepHitSound(void *);
s32 findSweepTableValue(u8);
s32 updateSweepHitState(void *, void *, void *);
extern s32 splashVelocity;
extern s32 gSweepOffset;
extern s32 gSweepState;
typedef struct { f32 x, y, z; } Vec3;
extern Vec3 lastContactPos;
inline static char *inline_fn()
{
  return (char *) (&gSweepState);
}

/* Plays the effect for one sweep event: 1 = dust/spark burst at the sweep point,
 * 2 = a hit burst at the sweep state, 0 = a contact spark on the surface plus its sound
 * (played once per effect, flagged in effect+0x50). Clears effect+0x30 when done. */
void sweepContactEffect(void *effect, s32 eventKind, void *contact)
{
  f32 sp18[3];
  f32 sp28[3];
  f32 sp38[3];
  f32 sp48[4];
  f32 sp58[12];
  f32 sp88[3];
  volatile f32 sp98;
  f32 strength;
  f32 temp_f0;
  f32 temp_f0_3;
  f32 temp_f0_4;
  f32 temp_f11;
  f32 temp_f12;
  f32 temp_f20;
  f32 temp_f20_2;
  f32 temp_f20_3;
  f32 temp_f20_4;
  f32 temp_f21;
  f32 temp_f2;
  f32 temp_f2_2;
  f32 temp_f9;
  f32 temp_f9_2;
  void *temp_a1;
  void *temp_s0;
  void *temp_s0_2;
  if (eventKind == 1)
  {
    temp_a1 = *((void **) (((char *) contact) + 8));
    temp_s0 = *((void **) (((char *) temp_a1) + 0x6C));
    updateSweepHitState(temp_s0, temp_a1, effect);
    *(Vec3 *)sp88 = lastContactPos;
    if (findSweepTableValue(*((u8 *) (((char *) temp_s0) + 0x40))) != 2)
    {
      temp_f20 = *((f32 *) 0x216320);
      sp88[0] += randomFloatRange(temp_f20);
      sp88[1] += randomFloatRange(temp_f20);
      sp88[2] += randomFloatRange(temp_f20);
      temp_f21 = randomFloatUpTo(*((f32 *) 0x216324)) + (*((f32 *) 0x216328));
      temp_f20_2 = *((f32 *) 0x21632C);
      spawnParticleAt(sp88, &splashVelocity, temp_f21, randomFloatUpTo(temp_f20_2) + temp_f20_2);
      *((s32 *) (((char *) effect) + 0x30)) = 0;
      return;
    }
    temp_f20_3 = *((f32 *) 0x216330);
    sp88[0] += randomFloatRange(temp_f20_3);
    sp88[1] += randomFloatRange(temp_f20_3);
    sp88[2] += randomFloatRange(temp_f20_3);
    temp_f20_4 = randomFloatUpTo(*((f32 *) 0x216334)) + (*((f32 *) 0x216338));
    spawnEffect(0x2D, sp88, &splashVelocity, temp_f20_4, randomFloatUpTo(*((f32 *) 0x21633C)) + (*((f32 *) 0x216340)), eventKind);
    *((s32 *) (((char *) effect) + 0x30)) = 0;
    return;
  }
  if (eventKind == 2)
  {
    sp28[0] = *((f32 *) (inline_fn() + 0x80));
    sp28[1] = *((f32 *) (inline_fn() + 0x84));
    sp28[2] = *((f32 *) (inline_fn() + 0x88));
    spawnEffect(5, sp28, NULL, 2.0f, *((f32 *) 0x216344), 3);
    runSweepHandler(effect, contact);
    *((s32 *) (((char *) effect) + 0x30)) = 0;
  }
  else
    if (eventKind == 0)
  {
    temp_s0_2 = (*((s32 *) (((char *) (*((s32 **) (((char *) contact) + 0)))) + 0x1C))) + ((*((u16 *) (((char *) (*((s32 **) (((char *) contact) + 4)))) + 8))) * 0x10);
    temp_f12 = *((f32 *) (((char *) temp_s0_2) + 0));
    temp_f0 = *((f32 *) (((char *) temp_s0_2) + 8));
    temp_f12 = __builtin_sqrtf((temp_f12 * temp_f12) + (temp_f0 * temp_f0));
    sp18[0] = func_8011B7E0(temp_f12, -(*((f32 *) (((char *) temp_s0_2) + 4))));
    sp18[1] = func_8011B7E0(-(*((f32 *) (((char *) temp_s0_2) + 0))), -(*((f32 *) (((char *) temp_s0_2) + 8))));
    sp18[2] = 0;
    buildRotationMatrixFromAngles(sp18, sp58);
    temp_f9 = (*((f32 *) (inline_fn() + 0x80))) - (*((f32 *) (((char *) (&gSweepOffset)) + 0)));
    sp28[0] = *((f32 *) (inline_fn() + 0x80));
    sp28[1] = *((f32 *) (inline_fn() + 0x84));
    sp28[2] = *((f32 *) (inline_fn() + 0x88));
    sp38[0] = *((f32 *) (inline_fn() + 0x80));
    temp_f2 = (*((f32 *) (inline_fn() + 0x84))) - (*((f32 *) (((char *) (&gSweepOffset)) + 4)));
    sp38[1] = *((f32 *) (inline_fn() + 0x84));
    sp38[2] = *((f32 *) (inline_fn() + 0x88));
    temp_f11 = (*((f32 *) (inline_fn() + 0x88))) - (*((f32 *) (((char *) (&gSweepOffset)) + 8)));
    sp38[0] = temp_f9;
    sp38[1] = temp_f2;
    sp38[2] = temp_f11;
    temp_f0 = *((f32 *) (((char *) temp_s0_2) + 0));
    sp48[0] = temp_f0;
    temp_f0_3 = *((f32 *) (((char *) temp_s0_2) + 4));
    sp48[1] = temp_f0_3;
    temp_f0_4 = *((f32 *) (((char *) temp_s0_2) + 8));
    sp48[2] = temp_f0_4;
    temp_f2_2 = *((f32 *) (((char *) temp_s0_2) + 0xC));
    temp_f9_2 = ((((temp_f9 * temp_f0) + (temp_f2 * temp_f0_3)) + (temp_f11 * temp_f0_4)) + temp_f2_2) * (*((f32 *) 0x216348));
    sp48[3] = temp_f2_2;
    sp28[0] = (*((f32 *) (inline_fn() + 0x80))) - ((*((f32 *) (((char *) temp_s0_2) + 0))) * temp_f9_2);
    sp28[1] = (*((f32 *) (inline_fn() + 0x84))) - ((*((f32 *) (((char *) temp_s0_2) + 4))) * temp_f9_2);
    sp28[2] = (*((f32 *) (inline_fn() + 0x88))) - ((*((f32 *) (((char *) temp_s0_2) + 8))) * temp_f9_2);
    strength = *(f32 *)0x21634C;
    sp98 = temp_f9_2;
    spawnEffect(5, sp28, NULL, 2.0f, strength, 3);
    if (!((*((u8 *) (((char *) effect) + 0x50))) & 4))
    {
      playSweepHitSound(effect);
      *((u8 *) (((char *) effect) + 0x50)) = (u8) ((*((u8 *) (((char *) effect) + 0x50))) | 4);
    }
  }
  *((s32 *) (((char *) effect) + 0x30)) = 0;
}
