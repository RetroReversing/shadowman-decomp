typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V_6870;
typedef struct 
{
  u8 pad0[0x1C];
  f32 height;
  u8 pad20[4];
  V_6870 pos;
  u8 pad30[4];
  u8 mtx[0x24];
} O_6870;
typedef struct 
{
  u8 pad0[0x24];
  V_6870 pos;
} G_6870;
typedef struct 
{
  u8 pad0[0x40];
  u8 unk40;
} I_6870;
u32 randomInt(void);
void mtxMulPoint(f32, f32, f32, V_6870 *, void *);
f32 clampToRange400(f32);
unsigned int spawnEffectNode(V_6870 *, V_6870 *, u8 *, s32, s32, s32);
extern O_6870 *gPlayerMotion;
extern G_6870 levelTarget;
extern I_6870 *gPlayerActor;
extern u8 D_00217C0C[];
inline static s32 Rand_6870(s32 n)
{
  return ((s32) randomInt()) % n;
}

/* Spawns a spark effect at the player's motion point, with a randomly jittered velocity aimed at the level target. */
void spawnPlayerSparkEffect(void)
{
  V_6870 spawnPos;
  V_6870 offset;
  V_6870 vel;
  f32 jitterX;
  s32 jitterY;
  f32 jitterYOffset;
  offset.x = 0.0f;
  offset.y = gPlayerMotion->height - (*((f32 *) 0x214F88));
  offset.z = 0.0f;
  mtxMulPoint(*((f32 *) 0x214F84), (short) ((unsigned int) offset.x), 90.0f, &spawnPos, (*gPlayerMotion).mtx);
  spawnPos.x += gPlayerMotion->pos.x;
  spawnPos.y += gPlayerMotion->pos.y;
  spawnPos.z += gPlayerMotion->pos.z;
  jitterX = Rand_6870(60) + 1;
  jitterY = Rand_6870(60) + 1;
  jitterX -= *((f32 *) 0x214F8C);
  vel.x = (levelTarget.pos.x - gPlayerMotion->pos.x) + jitterX;
  jitterYOffset = jitterY - (*((f32 *) 0x214F8C));
  vel.y = (levelTarget.pos.y - gPlayerMotion->pos.y) + jitterYOffset;
  vel.z = (levelTarget.pos.z - gPlayerMotion->pos.z) - jitterX;
  vel.y = clampToRange400(vel.y);
  spawnEffectNode(&spawnPos, &vel, D_00217C0C, 0, 1, gPlayerActor->unk40);
}
