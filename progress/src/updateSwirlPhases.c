typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec9617C;
typedef struct 
{
  u8 pad0000[0x800];
  Vec9617C points[256];
  Vec9617C angles[256];
  u8 pad2000[0xC];
  void *sound;
  s32 scale;
  s32 start;
  s32 phase;
} ParticleState9617C;
typedef struct 
{
  u8 pad[0x24];
  Vec9617C origin;
} ParticleOrigin9617C;
extern ParticleState9617C *gSwirlEffectAlt;
extern ParticleOrigin9617C levelTarget;
extern u8 gSwirlColors[4];
extern u8 D_80036A28[];
extern s32 gFragTimeSteps[];
extern s32 gGlowEffectHandle;
void *queuePointEffect(s32, s32, u16);
void releaseSoundEntry(void *);
u32 randomInt(void);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
void mtxFromAngles(f32 *, f32 *);
void func_802947B4(void);
void effectDrawSwirl(ParticleState9617C *, u8 *, s32, s32);
s32 effectGetHandle(s32);
static inline void mul(Vec9617C *out, Vec9617C *in, f32 *m) {
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    out->x = x * m[0] + y * m[1] + z * m[2];
    out->y = x * m[3] + y * m[4] + z * m[5];
    out->z = x * m[6] + y * m[7] + z * m[8];
}

/* Runs the swirl effect's three-phase state machine: grows the swirl, then pulls its points inward while drawing sparkles, and finally stops. */ void updateSwirlPhases(void)
{
  s32 i;
  Vec9617C point;
  f32 m[12];
  gGlowEffectHandle = effectGetHandle(0x17);
  if (gSwirlEffectAlt == NULL)
  {
    return;
  }
  switch (gSwirlEffectAlt->phase)
  {
    case 0:
      if (gSwirlEffectAlt->sound == NULL)
    {
      gSwirlEffectAlt->sound = queuePointEffect((s32) (&levelTarget.origin), 0x7F, 0x1AE);
    }
      effectDrawSwirl(gSwirlEffectAlt, D_80036A28, 0x46, 0x40);
      if (gSwirlEffectAlt->scale < 0xA0)
    {
      gSwirlEffectAlt->scale += gFragTimeSteps[1];
    }
    else
    {
      releaseSoundEntry(gSwirlEffectAlt->sound);
      gSwirlEffectAlt->sound = queuePointEffect((s32) (&levelTarget.origin), 0x7F, 0x1AD);
      gSwirlEffectAlt->phase++;
    }
      break;

    case 1:
      effectDrawSwirl(gSwirlEffectAlt, D_80036A28, 0x46, 0x40);
      i = gSwirlEffectAlt->start;
      if (i < 0x100)
    {
            do {
                gSwirlEffectAlt->points[i].x -= gSwirlEffectAlt->points[i].x / (f32)((s32)randomInt() % 32 + 48);
                gSwirlEffectAlt->points[i].y -= gSwirlEffectAlt->points[i].y / (f32)((s32)randomInt() % 32 + 48);
                gSwirlEffectAlt->points[i].z -= gSwirlEffectAlt->points[i].z / (f32)((s32)randomInt() % 32 + 48);
                point = gSwirlEffectAlt->points[i];
                mtxFromAngles(&gSwirlEffectAlt->angles[i].x, m);
                gSwirlEffectAlt->angles[i].x += 4.0f;
                gSwirlEffectAlt->angles[i].y += 16.0f;
                gSwirlEffectAlt->angles[i].z += 8.0f;
                point.x *= (f32)gSwirlEffectAlt->scale;
                point.y *= (f32)gSwirlEffectAlt->scale;
                point.z *= (f32)gSwirlEffectAlt->scale;
                mul(&point, &point, m);
                point.x += levelTarget.origin.x;
                point.y += levelTarget.origin.y + 48.0f;
                point.z += levelTarget.origin.z;
                if (gGlowEffectHandle != 0) {
                    spriteAddBillboard(point.x, point.y, point.z, 8.0f, 8.0f, 1.0f,
                                  gSwirlColors[0], gSwirlColors[1], gSwirlColors[2], gSwirlColors[3],
                                  gGlowEffectHandle);
                }
                i++;
            } while (i < 0x100);
        }
      if (gSwirlEffectAlt->start > 0)
    {
      gSwirlEffectAlt->start -= 2;
    }
      break;

    default:
      return;

  }

  func_802947B4();
}

