typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V2AC6AC;
typedef struct 
{
  u8 pad0[0xC];
  f32 unkC;
  u8 pad10[0x3C];
  f32 unk4C;
} R2AC6AC;
typedef struct 
{
  u8 pad0[0xC];
  f32 *plane;
  u8 pad10[0x20];
  f32 timer;
  u8 pad34[0x1C];
  u8 flags;
  u8 pad51[3];
  V2AC6AC pos;
  u8 pad60[0xC];
  V2AC6AC vel;
  u8 pad78[0xC];
  f32 dist;
} O2AC6AC;
typedef struct 
{
  s32 unk0;
  f32 delta;
} T2AC6AC;
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void spawnEffect(s32, V2AC6AC *, s32 *, f32, f32, s32);
R2AC6AC *spawnSparkle(V2AC6AC *, V2AC6AC *, f32, f32, s32);
void releaseProjectile(O2AC6AC *);
void playTableSound(O2AC6AC *, s32);
void updateCollisionOwner(O2AC6AC *);
extern s32 effectSourcePoints;
extern T2AC6AC D_8007DB88;
void func_802AC6AC(O2AC6AC *arg0)
{
  V2AC6AC p;
  V2AC6AC v;
  V2AC6AC *point;
  R2AC6AC *r;
  f32 *n;
  f32 a;
  f32 b;
  f32 c;
  f32 s;
  u32 i;
  updateCollisionOwner(arg0);
  arg0->timer -= D_8007DB88.delta;
  if (arg0->timer <= 0.0f)
  {
    arg0->timer = 0.0f;
  }
  r = spawnSparkle(&arg0->pos, &arg0->vel, 0.9f, 15.0f, 2);
  if (r != NULL)
  {
    r->unkC = (r->unk4C = randomFloatUpTo(40.0f) + (120.0f));
  }
  n = arg0->plane;
  if (n != NULL)
  {
    if (((((n[0] * arg0->pos.x) + (n[1] * arg0->pos.y)) + (n[2] * arg0->pos.z)) + arg0->dist) > 0.0f)
    {
 do { v = arg0->pos; } while (0);
      i = 0;
      v.x -= 2.0f * arg0->vel.x;
      a = 75.0f;
      v.y -= 2.0f * arg0->vel.y;
      b = 2.0f;
      v.z -= 2.0f * arg0->vel.z;
      {
        f32 factor = 0.15f;
        f32 random = randomFloatUpTo(factor);
        spawnEffect(0x29, &v, &effectSourcePoints, 8.0f, random + factor, 1);
        c = factor;
      }
      point = &p;
      for (; i < 3; i++)
      {
        p = v;
        p.x += randomFloatRange(a);
        p.y += randomFloatRange(a);
        p.z += randomFloatRange(a);
        s = randomFloatUpTo(4.0f) + b;
        spawnEffect(0x29, point, &effectSourcePoints, s, randomFloatUpTo(0.45f) + c, 1);
      }

      if (!(arg0->flags & 4))
      {
        playTableSound(arg0, 0x35);
        arg0->flags |= 4;
      }
      arg0->timer = 0.0f;
    }
  }
  if (arg0->timer <= 0.0f)
  {
    releaseProjectile(arg0);
  }
}

