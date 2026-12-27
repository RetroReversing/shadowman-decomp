typedef struct
{
  f32 x;
  f32 y;
  f32 z;
} ParticleVec;
typedef struct
{
  s32 index;
  u32 count;
  ParticleVec points[15];
} ParticleTrail;
typedef struct
{
  ParticleVec position;
  ParticleVec local;
  ParticleVec velocity;
  ParticleVec angles;
  ParticleVec angularVelocity;
  u8 pad3C[8];
  ParticleTrail *trail;
  u8 pad48[8];
  f32 lifetime;
  f32 remaining;
  u8 pad58[0x1B];
  s8 state;
} Particle;
typedef struct
{
  s16 x;
  s16 y;
  s16 z;
  u16 flag;
  s16 s;
  s16 t;
  u32 rgba;
} TrailVertex;
typedef struct
{
  u8 pad[4];
  u8 width;
  u8 height;
} ParticleTexture;
typedef struct
{
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} ParticleColor;
typedef struct
{
  u8 pad[0x14];
  f32 dt;
} ParticleClock;
typedef struct
{
  u8 pad[0x24];
  ParticleVec position;
} ParticleTarget;
extern ParticleTexture *gGlowEffectHandle;
extern ParticleTarget levelTarget;
extern ParticleClock pendingLevel;
void *allocZeroed(s32, s32, s32);
TrailVertex *allocTrailVertices(s32);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, ParticleTexture *);
void drawTexturedPolyStrip(TrailVertex *, u32, s32, ParticleTexture *, void *);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void buildRotationMatrix(void *, void *);
ParticleTexture *effectGetHandle(s32);
void emitSparkParticle(void *, void *);

/* Updates one spark particle: spins or homes it toward the level target depending on its state, records its trail, occasionally emits a spark, and draws the glow sprite plus the fading trail strip. */ /* Advances one glow particle by the frame delta (position, velocity, size, fade timer, animation frame) and draws it as a billboard using the current glow texture frame. */ void updateGlowParticle(Particle *p, Particle *parent)
{
  ParticleColor colors[4];
  ParticleVec position;
  ParticleVec direction;
  ParticleVec upper;
  ParticleVec lower;
  ParticleVec matrix[4];
  u32 alpha;
  ParticleTrail *trail;
  ParticleColor *color;
  ParticleTexture *texture;
  TrailVertex *vertices;
  f32 scale;
  f32 value;
  f32 spread;
  f32 spreadStep;
  f32 fade;
  f32 fadeStep;
  f32 range;
  f32 accel;
  f32 jitter;
  s32 index;
  u32 i;
  u32 vertexCount;
  u32 shade;

  trail = p->trail;
  switch (parent->state)
  {
    case 0:
      p->angles.x += p->angularVelocity.x;
      p->angles.y += p->angularVelocity.y;
      p->angles.z += p->angularVelocity.z;
      buildRotationMatrix(&p->angles, matrix);
      {
        ParticleVec *local = &p->local;
        f32 x = local->x;
        f32 y = local->y;
        f32 z = local->z;
        p->position.x = x * matrix[0].x + y * matrix[0].y + z * matrix[0].z;
        p->position.y = x * matrix[1].x + y * matrix[1].y + z * matrix[1].z;
        p->position.z = x * matrix[2].x + y * matrix[2].y + z * matrix[2].z;
      }
      break;

    case 1:
      switch (p->state)
      {
        case 0:
          p->position.x += parent->position.x;
          p->position.y += parent->position.y;
          p->position.z += parent->position.z;
          p->velocity.x = (p->position.x - parent->position.x) * 1.5f;
          p->velocity.y = (p->position.y - parent->position.y) * 1.5f;
          p->velocity.z = (p->position.z - parent->position.z) * 1.5f;
          p->trail = trail = allocZeroed(sizeof(ParticleTrail), 2, 0);
          if (trail != NULL)
          {
            trail->index = 0;
            trail->count = 0;
          }
          p->state++;
          break;

        case 1:
          range = 10.0f;
          jitter = randomFloatRange(range);
                    p->velocity.x += (levelTarget.position.x + jitter - p->position.x) * (pendingLevel.dt * 0.012f);
          jitter = randomFloatRange(range);
          p->velocity.y += (levelTarget.position.y + 50.0f + jitter - p->position.y) * (pendingLevel.dt * 0.012f);
          jitter = randomFloatRange(range);
          p->velocity.z += (levelTarget.position.z + jitter - p->position.z) * (pendingLevel.dt * 0.012f);
          p->position.x += p->velocity.x * pendingLevel.dt;
          p->position.y += p->velocity.y * pendingLevel.dt;
          p->position.z += p->velocity.z * pendingLevel.dt;
          p->remaining -= pendingLevel.dt;
          if (p->remaining <= 0.0f)
          {
            p->remaining = 0.0f;
          }
          p->velocity.x *= 0.85f / pendingLevel.dt;
          p->velocity.y *= 0.85f / pendingLevel.dt;
          p->velocity.z *= 0.85f / pendingLevel.dt;
          if (trail != NULL)
          {
            if (trail->index-- == 0)
            {
              trail->index = 14;
            }
            trail->points[trail->index] = p->position;
            if (trail->count != 15)
            {
              trail->count++;
            }
          }
          break;
      }
      break;
  }

  if (randomFloatUpTo(10.0f) > 7.0f)
  {
    direction.x = -p->velocity.x;
    direction.y = -p->velocity.y;
    direction.z = -p->velocity.z;
    position.x = p->position.x + parent->position.x;
    position.y = p->position.y + parent->position.y;
    position.z = p->position.z + parent->position.z;
    emitSparkParticle(&position, &direction);
  }
  position = p->position;
  if (p->state == 0)
  {
    position.x += parent->position.x;
    position.y += parent->position.y;
    position.z += parent->position.z;
    scale = 16.0f;
    value = parent->remaining / parent->lifetime * 255.0f;
  }
  else
  {
    f32 fraction = p->remaining / p->lifetime;
    value = fraction * 255.0f;
    scale = fraction * 16.0f;
  }
  shade = value;
  alpha = shade;
  for (i = 0; i < 4; i++)
  {
    colors[i].r = colors[i].g = colors[i].b = (u32) (p->remaining / p->lifetime * 255.0f);
    colors[i].a = ((u8 *) &alpha)[3];
  }

  texture = effectGetHandle(0x17);
  gGlowEffectHandle = texture;
  if (texture != NULL)
  {
    spriteAddBillboard(position.x, position.y, position.z, scale, scale, 1.0f,
                  colors[0].r, colors[0].g, colors[0].b, colors[0].a, texture);
  }
  if (trail != NULL && trail->count >= 2)
  {
    vertices = allocTrailVertices((trail->count - 1) * 4);
    if (vertices != NULL)
    {
      spread = 6.0f;
      spreadStep = spread / trail->count * 2;
      alpha = p->remaining / p->lifetime * 255.0f;
      index = trail->index;
      upper.x = lower.x = trail->points[index].x - p->position.x;
      upper.y = lower.y = trail->points[index].y - p->position.y;
      upper.z = lower.z = trail->points[index].z - p->position.z;
      upper.x += spread;
      upper.y += spread;
      upper.z += spread;
      lower.x -= spread;
      lower.y -= spread;
      lower.z -= spread;
      gGlowEffectHandle = effectGetHandle(0x18);
      if (gGlowEffectHandle != NULL)
      {
        vertexCount = 0;
        for (i = 0; i < trail->count - 1; i++, vertexCount += 4)
        {
          vertices[i * 4].x = upper.x;
          vertices[i * 4].y = upper.y;
          vertices[i * 4].z = upper.z;
          vertices[i * 4 + 1].x = lower.x;
          vertices[i * 4 + 1].y = lower.y;
          vertices[i * 4 + 1].z = lower.z;
          index++;
          if (index == 15)
          {
            index = 0;
          }
          spread += spreadStep;
          lower.x = upper.x = trail->points[index].x - p->position.x;
          lower.y = upper.y = trail->points[index].y - p->position.y;
          lower.z = upper.z = trail->points[index].z - p->position.z;
          lower.x -= spread;
          upper.x += spread;
          lower.y -= spread;
          upper.y += spread;
          lower.z -= spread;
          upper.z += spread;
          vertices[i * 4 + 2].x = lower.x;
          vertices[i * 4 + 2].y = lower.y;
          vertices[i * 4 + 2].z = lower.z;
          vertices[i * 4 + 3].x = upper.x;
          vertices[i * 4 + 3].y = upper.y;
          vertices[i * 4 + 3].z = upper.z;
        }

        fadeStep = alpha / trail->count;
        fade = alpha;
        shade = 0;
        for (i = 0; i < vertexCount; i += 4)
        {
          u32 rgba = (shade & 0xFF) + 0xE3969300;
          vertices[i].flag = 0;
          vertices[i].t = 0;
          vertices[i].s = 0;
          vertices[i].rgba = rgba;
          vertices[i + 1].flag = 0;
          vertices[i + 1].s = gGlowEffectHandle->width << 6;
          vertices[i + 1].t = 0;
          vertices[i + 1].rgba = rgba;
          vertices[i + 2].flag = 0;
          vertices[i + 2].s = gGlowEffectHandle->width << 6;
          vertices[i + 2].t = gGlowEffectHandle->height << 6;
          vertices[i + 2].rgba = rgba;
          vertices[i + 3].flag = 0;
          vertices[i + 3].s = 0;
          vertices[i + 3].t = gGlowEffectHandle->height << 6;
          vertices[i + 3].rgba = rgba;
          shade = (u32) fade;
          fade -= fadeStep;
        }

        drawTexturedPolyStrip(vertices, vertexCount, 4, gGlowEffectHandle, p);
      }
    }
  }
}
