u32 randomInt(void);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void emitParticle(f32 *, f32 *, f32, f32, f32, s32, f32, s32);
void releaseProjectileIfDone(void *);
void updateCollisionOwner(void *);
extern f32 effectAmountRate;
typedef struct { f32 x, y, z; } Vec3_ACB44;
typedef struct {
  u8 pad_0[0x2C];
  f32 field_2C;
  f32 field_30;
  u8 pad_34[0x1C];
  u8 field_50;
  s8 field_51;
  u8 pad_52[2];
  Vec3_ACB44 pos;
} Obj_ACB44;

/* Per-frame update for a spark projectile: counts down its timer, emits three spark bursts while flying, re-arms the timer once for a bounce if flagged, and releases the projectile when the timer runs out. */ void updateSparkProjectile(Obj_ACB44 *projectile)
{
  f32 pos[3];
  f32 vel[3];
  f32 sparkSize;
  f32 spreadXZ;
  f32 spreadBase;
  f32 velocitySpread;
  u32 sparkIndex;

  projectile->field_30 -= effectAmountRate;
  if (projectile->field_30 <= 0.0f) {
    projectile->field_30 = 0.0f;
  }
  if (projectile->field_51 == 0) {
    if (!(projectile->field_50 & 4)) {
      updateCollisionOwner(projectile);
    }
    sparkIndex = 0;
    spreadXZ = *(f32 *)0x216628;
    spreadBase = *(f32 *)0x21662C;
    velocitySpread = *(f32 *)0x216630;
    for (; sparkIndex < 3; sparkIndex++) {
      *(Vec3_ACB44 *)pos = projectile->pos;
      pos[0] += randomFloatRange(spreadXZ);
      pos[2] += randomFloatRange(spreadXZ);
      pos[1] += randomFloatUpTo(spreadBase);
      vel[0] = randomFloatRange(velocitySpread);
      vel[1] = randomFloatRange(velocitySpread);
      vel[2] = randomFloatRange(velocitySpread);
      sparkSize = randomFloatUpTo(spreadBase) + spreadBase;
      emitParticle(pos, vel, 0.98f, sparkSize, *(f32 *)0x216634, 4, (f32)(((s32)randomInt() % 7) + 1), 2);
    }
    if (projectile->field_30 <= 0.0f && (projectile->field_50 & 4)) {
      f32 v = (f32)(((s32)randomInt() % 128) + 0x80);
      projectile->field_2C = v;
      projectile->field_30 = v;
      projectile->field_51++;
      return;
    }
    if (projectile->field_30 <= 0.0f) {
      releaseProjectileIfDone(projectile);
    }
  } else if (projectile->field_30 <= 0.0f) {
    releaseProjectileIfDone(projectile);
  }
}
