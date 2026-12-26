typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
extern Vec3 D_217EB8;
s32 randomInt();
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void spawnEffect(s32, f32 *, f32 *, f32, f32, s32);
void spawnSparkParticle(f32 *, f32 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);

/* Spawns a burst of effects around the actor whose position is at +0x24 of arg2: six sparks
 * (effect 0x2D) with a 20% chance each, then eight debris pieces with a 30% chance each. */
void spawnHitSparkEffects(s32 arg0, unsigned short arg1, void *actor)
{
  f32 pos[3];
  Vec3 vel;
  f32 sparkSpread;
  f32 sparkSpeed;
  f32 debrisSpeedBase;
  f32 debrisSpreadBase;
  f32 debrisSpin;
  f32 sparkSpeedTemp;
  f32 debrisSpreadTemp;
  s32 randomSpark;
  s32 randomDebris;
  u32 sparkIndex;
  u32 debrisIndex;
  (void)&sparkSpread;
  sparkSpread = *((f32 *) 0x217EC4);
  sparkIndex = 0;
  (void)&sparkSpeed;
  sparkSpeed = *((f32 *) 0x217EC8);
  vel = D_217EB8;
  do
  {
 do { randomSpark = randomInt(); if ((randomSpark % 10) >= 8) { pos[0] = (*((f32 *) (((s8 *) actor) + 0x24))) + randomFloatRange(sparkSpread); pos[1] = (*((f32 *) (((s8 *) actor) + 0x28))) + randomFloatRange(sparkSpread); pos[2] = (*((f32 *) (((s8 *) actor) + 0x2C))) + randomFloatRange(sparkSpread); sparkSpeedTemp = randomFloatUpTo(sparkSpeed) + sparkSpeed; spawnEffect(0x2D, pos, &vel.x, sparkSpeedTemp, randomFloatUpTo(*((f32 *) 0x217ECC)) + (*((f32 *) 0x217ED0)), 1); } } while (0);
    sparkIndex += 1;
  }
  while (sparkIndex < 6U);
  debrisIndex = 0;
  (void)&debrisSpreadBase;
  debrisSpreadBase = *((f32 *) 0x217ED4);
  (void)&debrisSpin;
  debrisSpin = *((f32 *) 0x217ED8);
  do
  {
    randomDebris = randomInt();
    if ((randomDebris % 10) >= 7)
    {
      pos[0] = (*((f32 *) (((s8 *) actor) + 0x24))) + randomFloatRange(debrisSpreadBase);
      pos[1] = (*((f32 *) (((s8 *) actor) + 0x28))) + randomFloatRange(debrisSpreadBase);
      pos[2] = (*((f32 *) (((s8 *) actor) + 0x2C))) + randomFloatRange(debrisSpreadBase);
      vel.x = randomFloatRange(debrisSpin);
      vel.y = randomFloatRange(debrisSpin);
      vel.z = randomFloatRange(debrisSpin);
      debrisSpeedBase = randomFloatUpTo(*((f32 *) 0x217EDC)) + (*((f32 *) 0x217EE0));
      debrisSpreadTemp = randomFloatRange(debrisSpreadBase) + (*((f32 *) 0x217EE4));
      spawnSparkParticle(pos, &vel.x, 0.95f, debrisSpeedBase, debrisSpreadTemp, 0x1C, (f32) (randomInt() % 3), 0, 0, 0, 1);
    }
    debrisIndex += 1;
  }
  while (debrisIndex < 8U);
}
