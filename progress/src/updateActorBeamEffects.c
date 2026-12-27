typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} VecA550;
typedef struct 
{
  u8 pad00[0x24];
  VecA550 pos;
  u8 pad30[0x3C];
  s32 *mode;
} ActorA550;
typedef struct 
{
  u8 pad00[8];
  ActorA550 *actor;
} ObjectA550;
extern void *gGlowEffectHandle;
extern u8 D_80036B9C[];
extern VecA550 gSparkOffsets[];
extern void *gSparkEffects[];
extern VecA550 gSparkPositions[];
extern s32 currentLevel;
extern s32 gUpdateFlags;
extern u8 objectUpdatesPaused;
void *queuePointEffect(s32, s32, u16);
u32 randomInt(void);
void drawTrailSegment(VecA550 *, VecA550 *, f32, s32, s32, s32, s32, u8 *);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void updateAndDrawActor(void);
void spawnSparkParticle(VecA550 *, VecA550 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);

/* Draws a beam from the actor upward for mode 1, and for mode 2 also draws a beam plus five sparks around the actor that fly off with random velocity. */ void updateActorBeamEffects(ObjectA550 *obj)
{
  ActorA550 *actor;
  if (objectUpdatesPaused != 0)
  {
    return;
  }
  updateAndDrawActor();
  if (!(gUpdateFlags & 2))
  {
    return;
  }
  actor = obj->actor;
  switch (*actor->mode)
  {
    case 1:
    {
      VecA550 upper;
      VecA550 lower;
      u8 colors[8];
      upper = actor->pos;
      upper.y += 400.0f;
      gGlowEffectHandle = D_80036B9C;
      lower = actor->pos;
      colors[0] = 255;
      colors[1] = 255;
      colors[2] = 255;
      colors[3] = 255;
      colors[4] = 255;
      colors[5] = 255;
      colors[6] = 255;
      colors[7] = 0;
      lower.y -= 200.0f;
      drawTrailSegment(&lower, &upper, 8.0f, 0, 60, 2, 0, colors);
      break;
    }

    case 2:
    {
      VecA550 point;
      VecA550 pad68;
      VecA550 velocity;
      VecA550 upper;
      VecA550 lower;
      u8 colors[8];
      u8 reverse = 0;
      u32 i;
      if ((currentLevel == 3) || (currentLevel == 0x13))
      {
        reverse = 1;
      }
      upper = actor->pos;
      upper.y += 400.0f;
      gGlowEffectHandle = D_80036B9C;
      lower = actor->pos;
      colors[0] = 255;
      colors[1] = 255;
      colors[2] = 255;
      colors[3] = 255;
      colors[4] = 255;
      colors[5] = 255;
      colors[6] = 255;
      colors[7] = 0;
      lower.y -= 200.0f;
      drawTrailSegment(&lower, &upper, 8.0f, 0, 60, 2, 0, colors);
      colors[0] = 200;
      colors[1] = 0;
      colors[2] = 255;
      colors[3] = 0;
      colors[4] = 200;
      colors[5] = 0;
      colors[6] = 255;
      colors[7] = 85;
      for (i = 0; i < 5; i++)
      {
        point.x = actor->pos.x + gSparkOffsets[i].x;
        point.y = actor->pos.y + gSparkOffsets[i].y;
        if (reverse)
        {
          point.z = actor->pos.z - gSparkOffsets[i].z;
        }
        else
        {
          point.z = actor->pos.z + gSparkOffsets[i].z;
        }
        if (gSparkEffects[i] == NULL)
        {
          gSparkPositions[i] = point;
          gSparkEffects[i] = queuePointEffect((s32) &gSparkPositions[i], 0x7F, 0xE8);
        }
        gGlowEffectHandle = D_80036B9C;
        drawTrailSegment(&actor->pos, &point, randomFloatRange(1.5f) + 6.0f, 0, 60, 2, 0, colors);
        velocity.x = randomFloatRange(1.0f);
        velocity.y = randomFloatUpTo(0.2f);
        velocity.z = randomFloatRange(1.0f);
        spawnSparkParticle(&point, &velocity, 0.96f, randomFloatUpTo(2.0f) + 4.0f, randomFloatUpTo(10.0f) + 30.0f, 0x1C, (f32) (((s32) randomInt()) % 3), 200, 0, 255, 0);
      }
      break;
    }

  }
}
