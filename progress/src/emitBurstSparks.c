f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void *spawnEffect(s32, s32, s32, f32, f32, s32);
void *spawnBurstParticle(void *, void *, void *);
s32 freeEffectNode();
extern char D_217EB8[];
extern char D_2B9FBC[];
extern void *gPlayerActor;
typedef struct { s32 w[3]; } Words3;
typedef struct { char pad0[0x24]; f32 posX; f32 posY; f32 posZ; } EmitterOrigin;
typedef struct { char pad0[0x44]; s32 flags; } PlayerFlags;

/* Emits a burst of six spark particles around origin, then marks the player
 * actor and frees the effect node. */
void emitBurstSparks(s32 effectNode, void *player, void *origin)
{
  f32 spawnPos[3];
  f32 spawnVel[3];
  f32 lifetime;
  f32 spreadRange;
  f32 velocityRange;
  u32 i;
  i = 0;
  spreadRange = *((f32 *) 0x217EE8);
  velocityRange = *((f32 *) 0x217EEC);
  *((Words3 *) spawnVel) = *((Words3 *) D_217EB8);
  do
  {
    spawnVel[0] = 0.0f;
    spawnVel[2] = 0.0f;
    spawnVel[1] = *((f32 *) 0x217EF0);
    spawnPos[0] = ((EmitterOrigin *) origin)->posX + randomFloatRange(spreadRange);
    spawnPos[1] = ((EmitterOrigin *) origin)->posY + randomFloatRange(spreadRange);
    spawnPos[2] = ((EmitterOrigin *) origin)->posZ + randomFloatRange(spreadRange);
    lifetime = randomFloatUpTo(*((f32 *) 0x217EF4)) + (*((f32 *) 0x217EF8));
    spawnEffect(0x2D, (s32) spawnPos, (s32) spawnVel, lifetime, randomFloatUpTo(*((f32 *) 0x217EFC)) + (*((f32 *) 0x217F00)), 1);
    spawnVel[0] = randomFloatRange(velocityRange);
    i += 1;
    spawnVel[1] = randomFloatUpTo(*((f32 *) 0x217F04)) + (*((f32 *) 0x217F08));
    spawnVel[2] = randomFloatRange(velocityRange);
    spawnBurstParticle((u8 *)origin + 0x24, spawnVel, D_2B9FBC);
  }
  while (i < 6U);
  gPlayerActor = player;
  ((PlayerFlags *) player)->flags |= 0x10;
  freeEffectNode(effectNode, 0);
}
