f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void *spawnEffect(s32, f32 *, void *, f32, f32, s32);
void *spawnEffectInstance(f32, s32, s32, s32);
void playTableSound(void *, s32);
void runSweepHandler(void *, void *);
void updateSweepHitState(s32, void *, void *);
extern s32 effectSourcePoints;
extern s32 D_8007BD38;
extern s32 D_8007BD3C;
typedef f32 (*Atan2Fn)(f32, f32);
typedef struct 
{
  u8 pad0[0x1C];
  f32 *verts;
} ModelA;
typedef struct 
{
  u8 pad0[8];
  u16 idx;
} ModelB;
typedef struct 
{
  ModelA *a;
  ModelB *b;
  s32 *c;
} Arg2;
typedef struct 
{
  u8 pad0[0x2C];
  f32 unk_2C;
  f32 unk_30;
  u8 pad34[0x1D];
  s8 state;
  u8 pad52[2];
  f32 x;
  f32 y;
  f32 z;
  u8 pad60[0x24];
  f32 unk_84;
  f32 unk_88;
  s32 unk_8C;
} Obj;
/* Sweep object message handler: message 0 aims the sweep at a vertex and starts it, message 1 plays the hit burst and resets, message 2 forwards to the sweep handler. */ void handleSweepMessage(Obj *sweep, s32 message, Arg2 *ctx)
{
  f32 pos[3];
  u32 i;
  f32 *vert;
  if (sweep->state == 1) {
    if (message == 2) {
      runSweepHandler(sweep, ctx);
    } else if (message == 1) {
      updateSweepHitState(ctx->c[0x6C / 4], ctx->c, sweep);
      playTableSound(sweep, 6);
      pos[0] = sweep->x;
      pos[1] = sweep->y;
      pos[2] = sweep->z;
      spawnEffect(0x29, pos, &effectSourcePoints, 8.0f, randomFloatUpTo(0.15f) + 0.15f, 1);
      for (i = 0; i < 6; i++) {
        pos[0] = sweep->x + randomFloatRange(75.0f);
        pos[1] = sweep->y + randomFloatRange(75.0f);
        pos[2] = sweep->z + randomFloatRange(75.0f);
        spawnEffect(0x29, pos, &effectSourcePoints, randomFloatUpTo(4.0f) + 2.0f, randomFloatUpTo(0.45f) + 0.15f, 1);
      }
      spawnEffectInstance(40.0f, D_8007BD38, D_8007BD3C, 1);
      sweep->unk_30 = sweep->unk_2C = 0.0f;
    } else if (message == 0) {
      vert = &ctx->a->verts[ctx->b->idx * 4];
      sweep->unk_84 = ((Atan2Fn) sqrtf)(__builtin_sqrtf((vert[0] * vert[0]) + (vert[2] * vert[2])), -vert[1]);
      sweep->unk_88 = ((Atan2Fn) sqrtf)(-vert[0], -vert[2]);
      sweep->unk_8C = 0;
      sweep->state = 2;
      sweep->unk_30 = sweep->unk_2C = 25.0f;
      for (i = 0; i < 6; i++) {
        pos[0] = sweep->x + randomFloatRange(50.0f);
        pos[1] = sweep->y + randomFloatRange(50.0f);
        pos[2] = sweep->z + randomFloatRange(50.0f);
        spawnEffect(0x29, pos, &effectSourcePoints, randomFloatUpTo(3.0f) + 1.5f, randomFloatUpTo(0.45f) + 0.15f, 1);
      }
    }
  }
}
