f32 sqrtf(f32, f32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void buildRotationMatrixFromAngles(f32 *, f32 (*)[3]);
s32 spawnEffect(s32, f32 *, f32 *, f32, f32, s32);
s32 spawnParticleAt(f32 *, f32 *, f32, f32);
s32 runSweepHandler(void *, void *);
s32 playSweepHitSound(void *);
s32 findSweepTableValue(u8);
s32 updateSweepHitState(void *, void *, void *);
typedef struct { f32 x, y, z; } Vec3;
extern Vec3 lastContactPos;
typedef struct { f32 a, b, c; } Vec3b;
extern Vec3b gSweepOffset;
typedef struct { u8 pad00[0x80]; f32 x, y, z; } D6A510_t;
extern D6A510_t gSweepState;
extern f32 splashVelocity;
typedef struct { f32 f[4]; } Vec4;

/* Spawns sweep impact effects for an event type (0, 1 or 2), using the actor's sweep hit point and the effect's pending flag. */ void handleSweepImpactEvent(void *effect, s32 eventType, void *hitInfo)
{
  Vec3 surfaceNormal;
  Vec3 effectPos;
  Vec3 effectVel;
  Vec3 offsetVec;
  Vec4 plane;
  f32 sp68[12];
  Vec3 spreadPos;
  f32 temp_f0;
  f32 temp_f0_3;
  f32 temp_f0_4;
  f32 temp_f12;
  f32 temp_f1;
  f32 dist;
  f32 spreadA;
  f32 spreadB;
  f32 spreadC;
  f32 lifeRange;
  f32 lifeB;
  f32 speedA;
  f32 temp_f2;
  f32 planeD;
  f32 temp_f9;
  f32 d0;
  f32 d1;
  f32 d2;
  f32 e0;
  f32 e1;
  f32 e2;
  void *owner;
  void *ownerTarget;
  void *entry;
  f32 temp;
  if (eventType == 1)
  {
    f32 lifeA;
    owner = *(void **)((char *)hitInfo + 8);
    ownerTarget = *(void **)((char *)owner + 0x6C);
    updateSweepHitState(ownerTarget, owner, effect);
    spreadPos = lastContactPos;
    if (findSweepTableValue(*(u8 *)((char *)ownerTarget + 0x40)) != 2)
    {
      spreadA = *(f32 *)0x216354;
      spreadPos.x += randomFloatRange(spreadA);
      spreadPos.y += randomFloatRange(spreadA);
      spreadPos.z += randomFloatRange(spreadA);
      lifeA = randomFloatUpTo(*(f32 *)0x216358) + *(f32 *)0x21635C;
      spreadB = *(f32 *)0x216360;
      spawnParticleAt(&spreadPos.x, &splashVelocity, lifeA, randomFloatUpTo(spreadB) + spreadB);
      *(s32 *)((char *)effect + 0x30) = 0;
      return;
    }
    spreadC = *(f32 *)0x216364;
    spreadPos.x += randomFloatRange(spreadC);
    spreadPos.y += randomFloatRange(spreadC);
    spreadPos.z += randomFloatRange(spreadC);
    spreadC = randomFloatUpTo(*(f32 *)0x216368) + *(f32 *)0x21636C;
    spawnEffect(0x2D, &spreadPos.x, &splashVelocity, spreadC, randomFloatUpTo(*(f32 *)0x216370) + *(f32 *)0x216374, 1);
    *(s32 *)((char *)effect + 0x30) = 0;
    return;
  }
  if (eventType == 2)
  {
    runSweepHandler(effect, hitInfo);
    *(s32 *)((char *)effect + 0x30) = 0;
  }
  else if (eventType == 0)
  {
    entry = (void *)((*(s32 *)((char *)(*(void **)((char *)hitInfo + 0)) + 0x1C)) + ((*(u16 *)((char *)(*(void **)((char *)hitInfo + 4)) + 8)) * 0x10));
    temp_f12 = *(f32 *)((char *)entry + 0);
    temp_f0 = *(f32 *)((char *)entry + 8);
    surfaceNormal.x = sqrtf(__builtin_sqrtf((temp_f12 * temp_f12) + (temp_f0 * temp_f0)), -*(f32 *)((char *)entry + 4));
    surfaceNormal.y = sqrtf(-*(f32 *)((char *)entry + 0), -*(f32 *)((char *)entry + 8));
    surfaceNormal.z = 0;
    buildRotationMatrixFromAngles(&surfaceNormal.x, (f32 (*)[3])sp68);
    d0 = gSweepState.x;
    d1 = gSweepState.y;
    d2 = gSweepState.z;
    e0 = gSweepOffset.a;
    e1 = gSweepOffset.b;
    e2 = gSweepOffset.c;
    temp_f1 = d0 - e0;
    effectPos.x = d0;
    effectPos.y = d1;
    effectPos.z = d2;
    offsetVec.x = d0;
    temp_f2 = d1 - e1;
    offsetVec.y = d1;
    offsetVec.z = d2;
    temp_f9 = d2 - e2;
    offsetVec.x = temp_f1;
    offsetVec.y = temp_f2;
    offsetVec.z = temp_f9;
    temp_f0 = *(f32 *)((char *)entry + 0);
    plane.f[0] = temp_f0;
    temp_f0_3 = *(f32 *)((char *)entry + 4);
    plane.f[1] = temp_f0_3;
    temp_f0_4 = *(f32 *)((char *)entry + 8);
    plane.f[2] = temp_f0_4;
    planeD = *(f32 *)((char *)entry + 0xC);
    dist = (((temp_f1 * temp_f0) + (temp_f2 * temp_f0_3)) + (temp_f9 * temp_f0_4) + planeD) * (*(f32 *)0x216378);
    plane.f[3] = planeD;
    effectPos.x = d0 - (*(f32 *)((char *)entry + 0) * dist);
    effectPos.y = d1 - (*(f32 *)((char *)entry + 4) * dist);
    {
      f32 normal_z = *(f32 *)((char *)entry + 8);
      f32 scaled_z;
      speedA = *(f32 *)0x21637C;
      scaled_z = normal_z * dist;
      { volatile f32 spA8 = dist; }
      temp = 0.0f;
      effectVel.z = temp;
      effectVel.x = temp;
      effectPos.z = d2 - scaled_z;
    }
    effectVel.y = randomFloatUpTo(speedA) + *(f32 *)0x216380;
    lifeRange = *(f32 *)0x216384;
    lifeB = randomFloatUpTo(lifeRange) + *(f32 *)0x216388;
    spawnEffect(3, &effectPos.x, &effectVel.x, lifeB, randomFloatUpTo(lifeRange) + *(f32 *)0x21638C, 1);
    spawnEffect(5, &effectPos.x, 0, speedA, *(f32 *)0x216390, 3);
    if (!(*(u8 *)((char *)effect + 0x50) & 4))
    {
      playSweepHitSound(effect);
      *(u8 *)((char *)effect + 0x50) = *(u8 *)((char *)effect + 0x50) | 4;
    }
  }
  *(s32 *)((char *)effect + 0x30) = 0;
}

