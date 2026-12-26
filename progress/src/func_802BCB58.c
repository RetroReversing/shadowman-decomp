typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V2BCB58;
typedef struct 
{
  u8 pad0[0x20];
  V2BCB58 vel;
  f32 f2C;
} E2BCB58;
typedef struct 
{
  u8 pad0[0x44];
  E2BCB58 *ents;
} W2BCB58;
typedef struct 
{
  u8 pad0[0x24];
  V2BCB58 pos;
} P2BCB58;
f32 func_8011B7E0(f32, f32);
s32 func_8011BA20(void *, s32, s32);
extern s32 D_800458F0;
extern s32 gFragTimeSteps[];
extern E2BCB58 *D_8007555C;
extern W2BCB58 effectMatrices;
extern P2BCB58 effectAnchor;
extern V2BCB58 *D_8007BDF0;
extern V2BCB58 *D_8007BE2C;
inline static E2BCB58 *inline_fn(E2BCB58 *arg0)
{
  return arg0;
}

void func_802BCB58(void)
{
  V2BCB58 v;
  V2BCB58 d;
  f32 t;
  s32 i;
  s32 n;
  s32 j;
  E2BCB58 *e;
  V2BCB58 *p;
  func_8011BA20(&v, 0, 0xC);
  i = 5;
  if (((D_8007BDF0 == 0) || (D_8007BDF0 != D_8007BE2C)) || (D_800458F0 != 0))
  {
    e = inline_fn(&effectMatrices.ents[i]);
    if (e->f2C != 0.0f)
    {
      e->f2C = e->f2C - (e->f2C * (0.0625f));
      e = inline_fn(&effectMatrices.ents[i]);
      if (__builtin_fabsf(e->f2C) < (0.05f))
      {
        e->f2C = 0.0f;
        effectMatrices.ents[i].vel.x = 0.0f;
        effectMatrices.ents[i].vel.y = 0.0f;
        do
        {
          effectMatrices.ents[i].vel.z = 0.0f;
        }
        while (0);
        p = D_8007BDF0;
        goto set;
      }
    }
    else
    {
      p = D_8007BDF0;
      if (p != 0)
      {
        set:
        D_8007BE2C = p;

      }
    }
  }
  else
  {
    d.x = D_8007BDF0->x - effectAnchor.pos.x;
    d.y = D_8007BDF0->y - effectAnchor.pos.y;
    d.z = D_8007BDF0->z - effectAnchor.pos.z;
    t = __builtin_sqrtf((d.x * d.x) + (d.z * d.z));
    if (t != 0.0f)
    {
      v.x = func_8011B7E0(-d.y, t) * 57.295776f;
      if (d.z != 0.0f)
      {
        v.y = func_8011B7E0(d.x, d.z) * 57.295776f;
      }
      else
      {
        v.y = (f32) ((((f64) (d.x * (90.0f))) / __builtin_fabs((f64) d.x)) * (57.29577791868204));
      }
      if (v.y < (-180.0f))
      {
        v.y += 360.0f;
      }
      if (v.y > (180.0f))
      {
        v.y -= 360.0f;
      }
      n = gFragTimeSteps[1];
      for (j = 0; j < n; j++)
      {
        {
          f32 f = effectMatrices.ents[i].f2C;
          effectMatrices.ents[i].f2C = f + ((0.9f - f) * 0.0625f);
        }
      }
      D_8007555C[i].vel = v;
    }
  }
}


