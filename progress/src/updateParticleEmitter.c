typedef struct {
  f32 x;
  f32 y;
  f32 z;
} PVec;

/* A particle or a burst emitter. Emitters use pos, spread, riseSpeed, count and
   their life timer; spawned particles also set maxLife, scale, angle and phase. */
typedef struct {
  PVec pos;
  f32 spread;
  f32 riseSpeed;
  f32 count;
  u8 pad18[0xC];
  f32 angle;
  u8 pad28[8];
  f32 phase;
  u8 pad34[0x18];
  f32 scale;
  f32 maxLife;
  f32 life;
} Particle;

typedef struct {
  f32 unk0;
  f32 frameTime;
} PTime;

f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
Particle *allocParticle(PVec *, PVec *, void *);
s32 randomInt(void);
extern u8 D_80036D90[];
extern PTime D_8007DB88;

static inline u32 floatToU32(f32 f) { return f; }
static inline f32 randomSpread(f32 s) { return randomFloatRange(s); }

/* Burst emitter: counts its life down each frame. During the first 4 time units of
   its life it spawns `count` particles per frame that rise and spread out. */
void updateParticleEmitter(Particle *emitter)
{
  PVec vel;
  PVec pos;
  u32 count;
  u32 i;
  Particle *p;

  emitter->life -= D_8007DB88.frameTime;
  if (emitter->life <= 0.0f) {
    emitter->life = 0.0f;
  }
  if (emitter->maxLife - 4.0f < emitter->life) {
    count = floatToU32(emitter->count);
    pos = emitter->pos;
    pos.x += randomFloatRange(5.0f);
    pos.z += randomFloatRange(5.0f);
    pos.y += 10.0f;
    for (i = 0; i < count; i++) {
      vel.x = randomSpread(emitter->spread);
      vel.z = randomSpread(emitter->spread);
      vel.y = randomFloatUpTo(emitter->riseSpeed) + 5.0f;
      p = allocParticle(&pos, &vel, D_80036D90);
      if (p != NULL) {
        p->maxLife = p->life = 8.0f;
        p->scale = 1.0f;
        p->angle = randomInt() % 360;
        p->phase = randomFloatRange(4.0f);
      }
    }
  }
}
