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
s32 memsetBytes(void *, s32, s32);
extern s32 spawnTriggersDisabled;
extern s32 gFragTimeSteps[];
extern E2BCB58 *D_8007555C;
extern W2BCB58 animSlotIndices;
extern P2BCB58 levelTarget;
extern V2BCB58 *D_8007BDF0;
extern V2BCB58 *D_8007BE2C;
inline static E2BCB58 *inline_fn(E2BCB58 *arg0)
{
  return arg0;
}

/* Aims the effect entity at the stepper target by setting its yaw and pitch, or eases its blend factor back to rest when there is no target. */ void updateEffectTargetAim(void)
{
  V2BCB58 aimAngles;
  V2BCB58 toTarget;
  f32 horizDist;
  s32 i;
  s32 n;
  s32 j;
  E2BCB58 *e;
  V2BCB58 *p;
  memsetBytes(&aimAngles, 0, 0xC);
  i = 5;
  if (((D_8007BDF0 == 0) || (D_8007BDF0 != D_8007BE2C)) || (spawnTriggersDisabled != 0))
  {
    e = inline_fn(&animSlotIndices.ents[i]);
    if (e->f2C != 0.0f)
    {
      e->f2C = e->f2C - (e->f2C * (0.0625f));
      e = inline_fn(&animSlotIndices.ents[i]);
      if (__builtin_fabsf(e->f2C) < (0.05f))
      {
        e->f2C = 0.0f;
        animSlotIndices.ents[i].vel.x = 0.0f;
        animSlotIndices.ents[i].vel.y = 0.0f;
        do
        {
          animSlotIndices.ents[i].vel.z = 0.0f;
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
    toTarget.x = D_8007BDF0->x - levelTarget.pos.x;
    toTarget.y = D_8007BDF0->y - levelTarget.pos.y;
    toTarget.z = D_8007BDF0->z - levelTarget.pos.z;
    horizDist = __builtin_sqrtf((toTarget.x * toTarget.x) + (toTarget.z * toTarget.z));
    if (horizDist != 0.0f)
    {
      aimAngles.x = func_8011B7E0(-toTarget.y, horizDist) * 57.295776f;
      if (toTarget.z != 0.0f)
      {
        aimAngles.y = func_8011B7E0(toTarget.x, toTarget.z) * 57.295776f;
      }
      else
      {
        aimAngles.y = (f32) ((((f64) (toTarget.x * (90.0f))) / __builtin_fabs((f64) toTarget.x)) * (57.29577791868204));
      }
      if (aimAngles.y < (-180.0f))
      {
        aimAngles.y += 360.0f;
      }
      if (aimAngles.y > (180.0f))
      {
        aimAngles.y -= 360.0f;
      }
      n = gFragTimeSteps[1];
      for (j = 0; j < n; j++)
      {
        {
          f32 f = animSlotIndices.ents[i].f2C;
          animSlotIndices.ents[i].f2C = f + ((0.9f - f) * 0.0625f);
        }
      }
      D_8007555C[i].vel = aimAngles;
    }
  }
}


