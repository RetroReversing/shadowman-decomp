s32 randomInt();
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 transformPointByMatrix(s32 *, s32, s32 *, void *);
s32 spawnSparkParticle(void *, f32 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern s32 splashVelocity;
extern s32 animSlotIndices;
extern s32 D_8007DB88;

/* Per-frame splash emitter update: aims the emitter, rolls a spark velocity, emits one spark and counts down its timer. */
void emitSplashSparkFrame(void *emitter)
{
  f32 velocity[3];
  f32 speed;
  f32 newTimer;
  u8 flags;
  f32 fc;
  u8 cnt;
  transformPointByMatrix(&animSlotIndices, *((s32 *) (((char *) emitter) + 0x6C)), &splashVelocity, emitter);
  if ((*((s8 *) (((char *) emitter) + 0x73))) == 0)
  {
 do { *((u8 *) (((char *) emitter) + 0x68)) = 0xFF; flags = *((u8 *) (((char *) emitter) + 0x72)); fc = *((f32 *) 0x216248); cnt = *((u8 *) (((char *) emitter) + 0x73)); *((u8 *) (((char *) emitter) + 0x69)) = 0; } while (0);
    *((u8 *) (((char *) emitter) + 0x6A)) = 0;
    flags = flags | 4;
    cnt = cnt + 1;
    *((u8 *) (((char *) emitter) + 0x72)) = flags;
    *((f32 *) (((char *) emitter) + 0x60)) = fc;
    *((u8 *) (((char *) emitter) + 0x73)) = cnt;
  }
  speed = *((f32 *) 0x21624C);
  velocity[0] = randomFloatRange(speed);
  velocity[2] = randomFloatRange(speed);
  velocity[1] = randomFloatUpTo(*((f32 *) 0x216250)) + (*((f32 *) 0x216254));
  spawnSparkParticle(emitter, velocity, 0.95f, 6.0f, *(f32 *)0x216258, 0x1C, (f32) (randomInt() % 3), 0xFF, 0, 0, 2);
  newTimer = (*((f32 *) (((char *) emitter) + 0x54))) - (*((f32 *) (((char *) (&D_8007DB88)) + 4)));
  *((f32 *) (((char *) emitter) + 0x54)) = newTimer;
  if (newTimer <= 0.0f)
  {
    *((f32 *) (((char *) emitter) + 0x54)) = 0.0f;
  }
}
