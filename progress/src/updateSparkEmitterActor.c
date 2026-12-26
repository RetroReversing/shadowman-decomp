typedef struct {
  s32 a;
  s32 b;
  s32 c;
} Words3;
s32 randomInt();
f32 randomFloatUpTo(f32);
s32 updateAndDrawActor();
s32 spawnSparkParticle(void *, f32 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern s32 sparkDirection[];
extern s32 gUpdateFlags;
inline static s8 *inline_fn(void *arg0)
{
  return (s8 *) arg0;
}

/* Updates the actor. On about 40% of frames it spawns one spark at the object's position, with velocity sparkDirection rotated into the object's frame and randomly scaled. */
void updateSparkEmitterActor(void *actor)
{
  f32 dir[3];
  f32 vel[6];
  f32 velScale;
  f32 dirY;
  f32 dirZ;
  s32 rnd;
  void *obj;
  void *mtx;
  if (gUpdateFlags == 1)
  {
    updateAndDrawActor();
    return;
  }
  *((Words3 *) dir) = *((Words3 *) sparkDirection);
  updateAndDrawActor(actor);
  obj = *((void **) (inline_fn(actor) + 8));
  dirY = *((f32 *) (inline_fn(dir) + 4));
  mtx = ((s8 *) obj) + 0x34;
  dirZ = *((f32 *) (inline_fn(dir) + 8));
  vel[0] = dir[0] * *(f32 *)((s8 *)obj + 0x34) + dirY * *(f32 *)((s8 *)mtx + 4) + dirZ * *(f32 *)((s8 *)mtx + 8);
  vel[1] = dir[0] * *(f32 *)((s8 *)mtx + 0xC) + dirY * *(f32 *) (inline_fn(mtx) + 0x10) + dirZ * *(f32 *)((s8 *)mtx + 0x14);
  vel[2] = dir[0] * *(f32 *)((s8 *)mtx + 0x18) + dirY * *(f32 *)((s8 *)mtx + 0x1C) + dirZ * *(f32 *)((s8 *)mtx + 0x20);
  rnd = randomInt();
  if ((rnd % 10) >= 6)
  {
    velScale = *((f32 *) 0x2030B0);
    vel[3] = vel[0] * randomFloatUpTo(velScale);
    vel[4] = vel[1] * randomFloatUpTo(velScale);
    vel[5] = vel[2] * randomFloatUpTo(velScale);
    spawnSparkParticle(inline_fn(obj) + 0x24, &vel[3], 0.98f, 16.0f, *((f32 *) 0x2030B4), 0x1C, (f32) (randomInt() % 3), 0xB4, 0xA, 5, 2);
  }
}
