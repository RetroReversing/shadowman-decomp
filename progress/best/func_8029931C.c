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
extern ParticleTexture *D_8002C1B0;
extern ParticleTarget D_80075568;
extern ParticleClock D_8007DB78;
void *func_80103878(s32, s32, s32);
TrailVertex *func_8021E37C(s32);
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, ParticleTexture *);
void func_80222D10(TrailVertex *, u32, s32, ParticleTexture *, void *);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void func_80239C38(void *, void *);
ParticleTexture *func_80296738(s32);
void *func_8029B6C4(void *, f32 *);
inline static float inline_fn(f32 arg0, f32 arg1)
{
  return 2.0f * (arg0 / arg1);
}

void func_8029931C(void *arg0, void *arg1)
{
  Particle *p = arg0;
  Particle *parent = arg1;
  ParticleColor colors[4];
  ParticleVec position;
  ParticleVec direction;
  ParticleVec upper;
  ParticleVec lower;
  ParticleVec matrix[3];
  u32 alpha;
  ParticleTrail *trail = p->trail;
  f32 scale;
  f32 alphaValue;
  ParticleColor *color;
  ParticleTexture *texture;
  TrailVertex *vertices;
  volatile long long pad;
  TrailVertex *v;
  ParticleTrail *point;
  s32 index;
  u32 i;
  u32 i_b;
  u32 vertexCount;
  

  f32 spread;
  f32 spreadStep;
  f32 fade;
  f32 fadeStep;
  f32 randomRange;
  f32 accel_0;
  f32 accel_1_1;
  f32 accel_1_2;
  f32 jitter;
  switch (parent->state)
  {
    case 0:
      p->angles.x += p->angularVelocity.x;
      p->angles.y += p->angularVelocity.y;
      p->angles.z += p->angularVelocity.z;
      func_80239C38(&p->angles, matrix);
    {
      ParticleVec *local = &p->local;
      f32 x = local->x;
      f32 y = local->y;
      f32 z = local->z;
      p->position.x = ((x * matrix[0].x) + (y * matrix[0].y)) + (z * matrix[0].z);
      p->position.y = ((x * matrix[1].x) + (y * matrix[1].y)) + (z * matrix[1].z);
      p->position.z = ((x * matrix[2].x) + (y * matrix[2].y)) + (z * matrix[2].z);
    }
      break;

    case 1:
      switch (p->state)
    {
      case 0:
        p->position.x += parent->position.x;
        p->position.y += parent->position.y;
        p->position.z += parent->position.z;
        accel_0 = *((f32 *) 0x215A18);
        p->velocity.x = (p->position.x - parent->position.x) * accel_0;
        p->velocity.y = (p->position.y - parent->position.y) * accel_0;
        p->velocity.z = (p->position.z - parent->position.z) * accel_0;
        p->trail = (trail = func_80103878(sizeof(ParticleTrail), 2, 0));
        if (trail != NULL)
      {
        trail->index = 0;
        trail->count = 0;
      }
        p->state++;
        break;

      case 1:
        randomRange = *((f32 *) 0x215A1C);
        jitter = func_8022EBE8(randomRange);
        accel_1_1 = *((f32 *) 0x215A20);
        p->velocity.x += ((D_80075568.position.x + jitter) - p->position.x) * (D_8007DB78.dt * accel_1_1);
        jitter = func_8022EBE8(randomRange);
        p->velocity.y += (((D_80075568.position.y + (*((f32 *) 0x215A24))) + jitter) - p->position.y) * (D_8007DB78.dt * accel_1_1);
        jitter = func_8022EBE8(randomRange);
        p->velocity.z += ((D_80075568.position.z + jitter) - p->position.z) * (D_8007DB78.dt * accel_1_1);
        p->position.x += p->velocity.x * D_8007DB78.dt;
        p->position.y += p->velocity.y * D_8007DB78.dt;
        p->position.z += p->velocity.z * D_8007DB78.dt;
        p->remaining -= D_8007DB78.dt;
        if (p->remaining <= 0.0f)
      {
        p->remaining = 0.0f;
      }
        accel_1_2 = *((f32 *) 0x215A28);
        p->velocity.x *= accel_1_2 / D_8007DB78.dt;
        p->velocity.y *= accel_1_2 / D_8007DB78.dt;
        p->velocity.z *= accel_1_2 / D_8007DB78.dt;
        if (trail != NULL)
      {
        if ((trail->index--) == 0)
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

  if (func_8022EC3C(*((f32 *) 0x215A2C)) > (*((f32 *) 0x215A30)))
  {
    direction.x = -p->velocity.x;
    direction.y = -p->velocity.y;
    direction.z = -p->velocity.z;
    position.x = p->position.x + parent->position.x;
    position.y = p->position.y + parent->position.y;
    position.z = p->position.z + parent->position.z;
    func_8029B6C4(&position, &direction.x);
  }
  position = p->position;
  if (p->state == 0)
  {
    position.x += parent->position.x;
    position.y += parent->position.y;
    scale = *((f32 *) 0x215A34);
    position.z += parent->position.z;
    alphaValue = (parent->remaining / parent->lifetime) * (*((f32 *) 0x215A38));
  }
  else
  {
    f32 fraction = p->remaining / p->lifetime;
    alphaValue = fraction * (*((f32 *) 0x215A3C));
    scale = fraction * (*((f32 *) 0x215A40));
  }
  alpha = (u32) alphaValue;
  color = colors;
  loop_0:
  {
    color->r = (color->g = (color->b = (u32) ((p->remaining / p->lifetime) * (*((f32 *) 0x215A48)))));
    color->a = ((u8 *) (&alpha))[3];
    color++;
  }

  if (color < (colors + ARRAY_COUNT(colors)))
  {
    goto loop_0;
  }
  D_8002C1B0 = (texture = func_80296738(0x17));
  if (texture != NULL)
  {
    func_8021E990(position.x, position.y, position.z, scale, scale, *((f32 *) 0x215A50), colors[0].r, colors[0].g, colors[0].b, colors[0].a, texture);
  }
  if ((trail != NULL) && (trail->count >= 2))
  {
    vertices = func_8021E37C((trail->count - 1) * 4);
    if (vertices != NULL)
    {
      spread = *((f32 *) 0x215A54);
      spreadStep = inline_fn(spread, (f32) trail->count);
      alpha = (u32) ((p->remaining / p->lifetime) * (*((f32 *) 0x215A60)));
      index = trail->index;
      point = (ParticleTrail *) (((u8 *) trail) + (index * (sizeof(ParticleVec))));
      lower.x = (upper.x = point->points[0].x - p->position.x);
      lower.y = (upper.y = point->points[0].y - p->position.y);
      lower.z = (upper.z = point->points[0].z - p->position.z);
      lower.x -= spread;
      upper.x += spread;
      upper.y += spread;
      upper.z += spread;
      lower.y -= spread;
      lower.z -= spread;
      D_8002C1B0 = func_80296738(0x18);
      if (D_8002C1B0 != NULL)
      {
        vertexCount = 0;
        v = vertices;
        for (i_b = 0; i_b < (trail->count - 1); v += 4, i_b++)
        {
          v[0].x = (s16) upper.x;
          v[0].y = (s16) upper.y;
          v[0].z = (s16) upper.z;
          v[1].x = (s16) lower.x;
          v[1].y = (s16) lower.y;
          v[1].z = (s16) lower.z;
          point = (ParticleTrail *) (((u8 *) point) + (sizeof(ParticleVec)));
          index++;
          if (index == 15)
          {
            do
            {
              point = trail;
              index = 0;
            }
            while (0);
          }
          spread += spreadStep;
          upper.x = (lower.x = point->points[0].x - p->position.x);
          upper.y = (lower.y = point->points[0].y - p->position.y);
          upper.z = (lower.z = point->points[0].z - p->position.z);
          lower.x -= spread;
          upper.x += spread;
          upper.y += spread;
          upper.z += spread;
          lower.y -= spread;
          lower.z -= spread;
          v[2].x = (s16) lower.x;
          v[2].y = (s16) lower.y;
          v[2].z = (s16) lower.z;
          v[3].x = (s16) upper.x;
          v[3].y = (s16) upper.y;
          v[3].z = (s16) upper.z;
          vertexCount += 4;
        }

        fadeStep = (f32) (alpha / trail->count);
        fade = (f32) alpha;
        index = 0;
        v = vertices;
        for (i = 0; i < vertexCount; v += 4, i += 4)
        {
          u32 rgba = (index & 0xFF) + 0xE3969300u;
          v[0].flag = 0;
          v[0].s = 0;
          v[0].t = 0;
          v[0].rgba = rgba;
          v[1].flag = 0;
          v[1].s = D_8002C1B0->width << 6;
          v[1].t = 0;
          v[1].rgba = rgba;
          v[2].flag = 0;
          v[2].s = D_8002C1B0->width << 6;
          v[2].t = D_8002C1B0->height << 6;
          v[2].rgba = rgba;
          v[3].flag = 0;
          v[3].s = 0;
          v[3].t = D_8002C1B0->height << 6;
          v[3].rgba = rgba;
          index = (u32) fade;
          fade -= fadeStep;
        }

        func_80222D10(vertices, vertexCount, 4, D_8002C1B0, p);
      }
    }
  }
}

