s32 playPositionalSound(s32, void *, s32);
s32 isSphereInBoxList(void *, s32, s32);
f32 distanceSquared3d(void *, s32 *);
s32 spawnSurfaceEffect(f32, void *, s32, s32);
s32 allocPulseParticle(void *);
extern u8 stepperSoundOrigin[];
extern u8 D_8007DB88[];
struct Vec3
{
  s32 x;
  f32 y;
  s32 z;
};

/* Pulses a sound on a timer: the emitter is on for its on-time, then off for its off-time. While on and the player is close, it spawns surface effects on a cooldown. */
void updatePulseEmitter(u8 *emitter)
{
  struct Vec3 pos;
  f32 timer;
  f32 cooldown;
  s32 nearby;
  timer = (*((f32 *) (emitter + 0x54))) - (*((f32 *) (D_8007DB88 + 4)));
  *((f32 *) (emitter + 0x54)) = timer;
  if (timer <= 0.0f)
  {
    *((f32 *) (emitter + 0x54)) = 0.0f;
  }
  if ((*((s8 *) (emitter + 0x73))) == 0)
  {
    if ((*((f32 *) (emitter + 0x54))) <= (*((f32 *) 0x215EFC)))
    {
      playPositionalSound(0x18B, emitter, 0);
      *((s8 *) (emitter + 0x73)) = 1;
      *((f32 *) (emitter + 0x54)) = (f32) (*((f32 *) (emitter + 0xC)));
    }
  }
  else
    if ((*((f32 *) (emitter + 0x54))) <= (*((f32 *) 0x215F00)))
  {
    *((s8 *) (emitter + 0x73)) = 0;
    *((f32 *) (emitter + 0x54)) = (f32) (*((f32 *) (emitter + 0x10)));
  }
  else
  {
    if (isSphereInBoxList(emitter, 0x42C80000, 0) != 0)
    {
      allocPulseParticle(emitter);
    }
    if ((*((f32 *) (emitter + 0x14))) <= 0.0f)
    {
      pos = *((struct Vec3 *) emitter);
      pos.y += *((f32 *) 0x215F04);
      nearby = 0;
      if ((distanceSquared3d(stepperSoundOrigin, (s32 *) (&pos)) < (*((f32 *) 0x215F08))) || ((pos.y += *((f32 *) 0x215F0C), distanceSquared3d(stepperSoundOrigin, (s32 *) (&pos)) < (*((f32 *) 0x215F10)))))
      {
        nearby = 1;
      }
 do { if (nearby != 0) { spawnSurfaceEffect(*((f32 *) 0x215F14), emitter, 3, -1); *((f32 *) (emitter + 0x14)) = *((f32 *) 0x215F18); } } while (0);
    }
  }
  cooldown = *((f32 *) (emitter + 0x14));
  if (cooldown > 0.0f)
  {
    *((f32 *) (emitter + 0x14)) = (f32) (cooldown - (*((f32 *) (D_8007DB88 + 4))));
  }
}
