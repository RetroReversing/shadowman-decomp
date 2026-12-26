f32 cosRadians(f32);
s32 randomInt(void);
f32 sinRadians(f32);
s32 func_8021FB8C(s32, s32, s16, s16, s32, s32, s32 *, s32, s32, s32, s32, s32, s32, s32);
typedef struct { f32 x, y, z; } Vec3;
typedef struct {
  u8 pad0[0x18];
  Vec3 vel;
  Vec3 rot;
  Vec3 spin;
  u8 pad3C[0x10];
  f32 f4C;
  f32 f50;
  f32 f54;
  u8 pad58[0x1A];
  u8 flags;
} Particle;
Particle *func_80296BC0(Vec3 *, s32, s32 *);
extern s16 gfxClipWidth;
extern s16 gfxClipHeight;
extern s32 D_80036AF8;
extern s32 D_80036D48;
extern s32 D_80036D50;
typedef struct { u8 pad[0x24]; Vec3 pos; } CameraOrigin;
extern CameraOrigin effectAnchor;
typedef struct { u8 pad[0x14]; f32 dt; u8 pad18[8]; u8 active; } EffectState;
extern EffectState effectSlots;
typedef struct { Vec3 pos; u8 padC[0x1C]; f32 f28; u8 pad2C[0x28]; f32 f54; } Effect;

/* Updates a ring warp effect: spawns particles around the anchor in a circle that shrinks and grows, advances its phase, and draws the flash with alpha from its intensity. */ void updateRingWarpEffect(Effect *arg0)
{
  Vec3 pos;
  Particle *particle;
  f32 radius;
  f32 intensity;
  u32 i;
  s32 alpha;
  CameraOrigin *origin;
  f32 zeroF;

  arg0->pos = effectAnchor.pos;
  if (arg0->f54 >= 50.0f) radius = (100.0f - arg0->f54) * 2.0f + 32.0f;
  else radius = arg0->f54 * 2.0f + 32.0f;
  pos.y = effectAnchor.pos.y - 150.0f;
  for (i = 0; i < 2; i++) {
    pos.x = effectAnchor.pos.x + sinRadians((arg0->f28 + (f32) (i * 180)) * 0.017453294f) * radius;
    pos.z = effectAnchor.pos.z + -cosRadians((arg0->f28 + (f32) (i * 180)) * 0.017453294f) * radius;
    particle = func_80296BC0(&pos, 0, &D_80036D48);
    if (particle != NULL) {
      particle->f54 = particle->f50 = 70.0f;
      particle->rot.x = particle->rot.z = 0.0f;
      particle->vel.y = 4.0f;
      particle->rot.y = randomInt() % 360;
      particle->flags |= 8;
      particle->f4C = 2.0f;
    }
  }
  origin = &effectAnchor;
  pos.x = origin->pos.x + sinRadians((f32) (randomInt() % 360) * 0.017453294f) * 200.0f;
  pos.z = origin->pos.z + -cosRadians((f32) (randomInt() % 360) * 0.017453294f) * 200.0f;
  particle = func_80296BC0(&pos, 0, &D_80036D50);
  if (particle != NULL) {
    particle->vel.y = 0.0f;
    zeroF = particle->vel.y;
    particle->f54 = particle->f50 = 30.0f;
    particle->rot.x = particle->rot.z = zeroF;
    particle->rot.y = randomInt() % 360;
    particle->spin.y = zeroF;
    particle->flags |= 8;
    particle->f4C = 2.0f;
  }
  arg0->f28 += 8.0f;
  intensity = arg0->f54;
  arg0->f54 = intensity - effectSlots.dt;
  if (arg0->f54 <= 0.0f) arg0->f54 = 0.0f;
  if (intensity >= 90.0f) {
    intensity = 10.0f - (intensity - 90.0f);
    if (arg0->f54 < 90.0f) effectSlots.active = 1;
  } else if (intensity >= 80.0f) {
    intensity = intensity - 80.0f;
  } else if (intensity >= 20.0f) {
    return;
  } else if (intensity >= 10.0f) {
    intensity = 10.0f - (intensity - 10.0f);
    if (arg0->f54 < 10.0f) effectSlots.active = 0;
  }
  alpha = intensity * 25.5f;
  if (((u8 *) &alpha)[3]) {
    func_8021FB8C(0, 0, gfxClipWidth, gfxClipHeight, 2, 2, &D_80036AF8, 0, 0, 3, 0xFF, 0xFF, 0xFF, ((u8 *) &alpha)[3]);
  }
}
