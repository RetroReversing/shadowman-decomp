f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 spawnEmitterParticle(f32 *, f32 *, f32, f32, f32, s32, f32, f32, s32);
s32 makeDirectionMatrix(void *, f32 *);
s32 releaseProjectileIfDone(void *);
s32 updateCollisionOwner();
typedef struct { f32 f0; f32 dt; } Clock;
extern Clock D_8007DB88;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x33]; u8 flags; u8 pad34[0x1C]; } Rec50;
typedef struct { u8 pad[8]; Rec50 *recs; } Tab;
typedef struct
{
  u8 pad_0[0x8];
  Tab *f8;
  u8 pad_C[0x24];
  f32 f30;
  u8 pad_34[0x10];
  s32 f44;
  u8 pad_48[0xC];
  Vec3 pos;
  f32 f60;
  u8 pad_64[0x8];
  Vec3 dir;
} Obj;
/* Updates a spray emitter: applies gravity to its direction, spawns three droplets around its position each frame, and releases it when its timer runs out. */ void updateSprayEmitter(Obj *emitter)
{
  Vec3 off;
  Vec3 vel;
  Vec3 out;
  f32 dirMtx[12];
  u32 i;
  f32 dropLife;

  updateCollisionOwner();
  if (emitter->f8->recs[emitter->f44].flags & 1) emitter->dir.y -= D_8007DB88.dt * 0.9f;
  emitter->f60 += D_8007DB88.dt * 0.75f;
  if (emitter->f60 > 3.0f) emitter->f60 = 0.0f;
  makeDirectionMatrix(&emitter->dir, dirMtx);
  vel = emitter->dir;
  vel.x *= 0.1f;
  vel.y *= 0.1f;
  vel.z *= 0.1f;
  for (i = 0; i < 3; i++) {
    off.x = randomFloatRange(20.0f);
    off.y = randomFloatRange(2.0f);
    off.z = randomFloatRange(4.0f) + 5.0f;
    if (off.x < 0.0f) off.x -= 22.0f;
    else if (off.x > 0.0f) off.x += 22.0f;
    {
      Vec3 *v = &off;
      f32 x = v->x, y = v->y, z = v->z;
      out.x = x * dirMtx[0] + y * dirMtx[1] + z * dirMtx[2];
      out.y = x * dirMtx[3] + y * dirMtx[4] + z * dirMtx[5];
      out.z = x * dirMtx[6] + y * dirMtx[7] + z * dirMtx[8];
    }
    out.x += emitter->pos.x;
    out.y += emitter->pos.y;
    out.z += emitter->pos.z;
    dropLife = randomFloatUpTo(10.0f) + 10.0f;
    spawnEmitterParticle(&out, &vel, 0.96f, dropLife, randomFloatUpTo(5.0f) + 2.0f, 7, 3.0f, 80.0f, 1);
  }
  emitter->f30 -= D_8007DB88.dt;
  if (emitter->f30 <= 0.0f) emitter->f30 = 0.0f;
  if (emitter->f30 <= 0.0f) releaseProjectileIfDone(emitter);
}
