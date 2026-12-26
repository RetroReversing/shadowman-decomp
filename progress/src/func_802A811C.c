f32 func_8011B7E0(f32, f32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void func_8025DAB8(f32 *, f32 (*)[3]);
s32 spawnEffect(s32, f32 *, s32 *, f32, f32, s32);
s32 spawnParticleAt(f32 *, s32 *, f32, f32);
s32 runSweepHandler(void *, void *);
s32 playSweepHitSound(void *);
s32 findSweepTableValue(u8);
s32 updateSweepHitState(void *, void *, void *);
extern s32 effectSourcePoints;
extern s32 D_8005EA30;
extern s32 sweepState;
typedef struct { f32 x, y, z; } Vec3;
extern Vec3 D_8007BD50;
inline static char *inline_fn()
{
  return (char *) (&sweepState);
}

void func_802A811C(void *arg0, s32 arg1, void *arg2)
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
  if (arg1 == 1)
  {
    temp_a1 = *((void **) (((char *) arg2) + 8));
    temp_s0 = *((void **) (((char *) temp_a1) + 0x6C));
    updateSweepHitState(temp_s0, temp_a1, arg0);
    *(Vec3 *)sp88 = D_8007BD50;
    if (findSweepTableValue(*((u8 *) (((char *) temp_s0) + 0x40))) != 2)
    {
      temp_f20 = *((f32 *) 0x216320);
      sp88[0] += randomFloatRange(temp_f20);
      sp88[1] += randomFloatRange(temp_f20);
      sp88[2] += randomFloatRange(temp_f20);
      temp_f21 = randomFloatUpTo(*((f32 *) 0x216324)) + (*((f32 *) 0x216328));
      temp_f20_2 = *((f32 *) 0x21632C);
      spawnParticleAt(sp88, &effectSourcePoints, temp_f21, randomFloatUpTo(temp_f20_2) + temp_f20_2);
      *((s32 *) (((char *) arg0) + 0x30)) = 0;
      return;
    }
    temp_f20_3 = *((f32 *) 0x216330);
    sp88[0] += randomFloatRange(temp_f20_3);
    sp88[1] += randomFloatRange(temp_f20_3);
    sp88[2] += randomFloatRange(temp_f20_3);
    temp_f20_4 = randomFloatUpTo(*((f32 *) 0x216334)) + (*((f32 *) 0x216338));
    spawnEffect(0x2D, sp88, &effectSourcePoints, temp_f20_4, randomFloatUpTo(*((f32 *) 0x21633C)) + (*((f32 *) 0x216340)), arg1);
    *((s32 *) (((char *) arg0) + 0x30)) = 0;
    return;
  }
  if (arg1 == 2)
  {
    sp28[0] = *((f32 *) (inline_fn() + 0x80));
    sp28[1] = *((f32 *) (inline_fn() + 0x84));
    sp28[2] = *((f32 *) (inline_fn() + 0x88));
    spawnEffect(5, sp28, NULL, 2.0f, *((f32 *) 0x216344), 3);
    runSweepHandler(arg0, arg2);
    *((s32 *) (((char *) arg0) + 0x30)) = 0;
  }
  else
    if (arg1 == 0)
  {
    temp_s0_2 = (*((s32 *) (((char *) (*((s32 **) (((char *) arg2) + 0)))) + 0x1C))) + ((*((u16 *) (((char *) (*((s32 **) (((char *) arg2) + 4)))) + 8))) * 0x10);
    temp_f12 = *((f32 *) (((char *) temp_s0_2) + 0));
    temp_f0 = *((f32 *) (((char *) temp_s0_2) + 8));
    temp_f12 = __builtin_sqrtf((temp_f12 * temp_f12) + (temp_f0 * temp_f0));
    sp18[0] = func_8011B7E0(temp_f12, -(*((f32 *) (((char *) temp_s0_2) + 4))));
    sp18[1] = func_8011B7E0(-(*((f32 *) (((char *) temp_s0_2) + 0))), -(*((f32 *) (((char *) temp_s0_2) + 8))));
    sp18[2] = 0;
    func_8025DAB8(sp18, sp58);
    temp_f9 = (*((f32 *) (inline_fn() + 0x80))) - (*((f32 *) (((char *) (&D_8005EA30)) + 0)));
    sp28[0] = *((f32 *) (inline_fn() + 0x80));
    sp28[1] = *((f32 *) (inline_fn() + 0x84));
    sp28[2] = *((f32 *) (inline_fn() + 0x88));
    sp38[0] = *((f32 *) (inline_fn() + 0x80));
    temp_f2 = (*((f32 *) (inline_fn() + 0x84))) - (*((f32 *) (((char *) (&D_8005EA30)) + 4)));
    sp38[1] = *((f32 *) (inline_fn() + 0x84));
    sp38[2] = *((f32 *) (inline_fn() + 0x88));
    temp_f11 = (*((f32 *) (inline_fn() + 0x88))) - (*((f32 *) (((char *) (&D_8005EA30)) + 8)));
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
    if (!((*((u8 *) (((char *) arg0) + 0x50))) & 4))
    {
      playSweepHitSound(arg0);
      *((u8 *) (((char *) arg0) + 0x50)) = (u8) ((*((u8 *) (((char *) arg0) + 0x50))) | 4);
    }
  }
  *((s32 *) (((char *) arg0) + 0x30)) = 0;
}
