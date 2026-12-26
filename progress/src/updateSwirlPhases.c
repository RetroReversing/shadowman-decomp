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
extern ParticleState9617C *D_80036964;
extern ParticleOrigin9617C effectAnchor;
extern u8 gSwirlColor[4];
extern u8 D_80036A28[];
extern s32 gFragTimeSteps[];
extern s32 effectDrawList;
void *func_80109918(s32, s32, u16);
void func_80109A1C(void *);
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
  effectDrawList = effectGetHandle(0x17);
  if (D_80036964 == NULL)
  {
    return;
  }
  switch (D_80036964->phase)
  {
    case 0:
      if (D_80036964->sound == NULL)
    {
      D_80036964->sound = func_80109918((s32) (&effectAnchor.origin), 0x7F, 0x1AE);
    }
      effectDrawSwirl(D_80036964, D_80036A28, 0x46, 0x40);
      if (D_80036964->scale < 0xA0)
    {
      D_80036964->scale += gFragTimeSteps[1];
    }
    else
    {
      func_80109A1C(D_80036964->sound);
      D_80036964->sound = func_80109918((s32) (&effectAnchor.origin), 0x7F, 0x1AD);
      D_80036964->phase++;
    }
      break;

    case 1:
      effectDrawSwirl(D_80036964, D_80036A28, 0x46, 0x40);
      i = D_80036964->start;
      if (i < 0x100)
    {
            do {
                D_80036964->points[i].x -= D_80036964->points[i].x / (f32)((s32)randomInt() % 32 + 48);
                D_80036964->points[i].y -= D_80036964->points[i].y / (f32)((s32)randomInt() % 32 + 48);
                D_80036964->points[i].z -= D_80036964->points[i].z / (f32)((s32)randomInt() % 32 + 48);
                point = D_80036964->points[i];
                mtxFromAngles(&D_80036964->angles[i].x, m);
                D_80036964->angles[i].x += 4.0f;
                D_80036964->angles[i].y += 16.0f;
                D_80036964->angles[i].z += 8.0f;
                point.x *= (f32)D_80036964->scale;
                point.y *= (f32)D_80036964->scale;
                point.z *= (f32)D_80036964->scale;
                mul(&point, &point, m);
                point.x += effectAnchor.origin.x;
                point.y += effectAnchor.origin.y + 48.0f;
                point.z += effectAnchor.origin.z;
                if (effectDrawList != 0) {
                    spriteAddBillboard(point.x, point.y, point.z, 8.0f, 8.0f, 1.0f,
                                  gSwirlColor[0], gSwirlColor[1], gSwirlColor[2], gSwirlColor[3],
                                  effectDrawList);
                }
                i++;
            } while (i < 0x100);
        }
      if (D_80036964->start > 0)
    {
      D_80036964->start -= 2;
    }
      break;

    default:
      return;

  }

  func_802947B4();
}

