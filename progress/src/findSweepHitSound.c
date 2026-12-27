typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} SweepPoint;
typedef struct 
{
  u8 pad0[0x1C];
  SweepPoint *pts;
} SweepMesh;
typedef struct 
{
  u8 pad0[0x44];
  f32 scale;
  u8 pad48[0x40];
  s32 m88;
} SweepObj;
typedef struct 
{
  u8 pad0[8];
  u16 idx;
} SweepNode;
typedef struct 
{
  SweepMesh *mdl;
  SweepObj *obj;
  SweepNode *node;
} SweepEntry;
typedef struct 
{
  u8 pad0[0x1C];
  SweepEntry e[5];
} SweepTable;
typedef struct 
{
  u8 pad0[0x1C];
  f32 rotY;
} SweepCamera;
extern f32 sqrtf(f32, f32);
extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern SweepTable sweepContacts;
extern s32 D_800458B0;
extern void *gSweepMesh;
extern u8 animSlotIndices[];
extern SweepCamera levelTarget;

/* Scans the sweep entries for one whose point lies inside the hit band and
 * picks the sound for the sector its angle falls in. Queues the sound once
 * per hit, and returns 1 while a hit is active and 0 otherwise. */
s32 findSweepHitSound(void)
{
  f32 bandLow;
  f32 bandHigh;
  f32 angleScale;
  f32 zeroAngle;
  f32 fullTurn;
  f32 sector1;
  f32 sector2;
  s32 soundId;
  s32 i;
  f32 angle;
  f32 height;
  SweepPoint *pt;
  bandLow = *((f32 *) 0x2186A4);
  bandHigh = *((f32 *) 0x2186A8);
  angleScale = *((f32 *) 0x2186AC);
  zeroAngle = 0.0f;
  fullTurn = *((f32 *) 0x2186B0);
  soundId = -1;
  i = 0;
  sector1 = *((f32 *) 0x2186B4);
  sector2 = *((f32 *) 0x2186B8);
  for (i = 0; i < 5; i++)
  {
    if (sweepContacts.e[i].mdl == ((SweepMesh *) (-1)))
    {
      break;
    }
    if (sweepContacts.e[i].node == NULL)
    {
      continue;
    }
    if (sweepContacts.e[i].obj == NULL)
    {
      continue;
    }
    if (sweepContacts.e[i].obj->m88 == 0)
    {
      pt = &sweepContacts.e[i].mdl->pts[sweepContacts.e[i].node->idx];
      gSweepMesh = sweepContacts.e[i].mdl;
      if (pt->y < bandLow)
      {
        return 0;
      }
      if ((pt->y < bandHigh) && (bandLow < pt->y))
      {
        angle = sqrtf(pt->x, pt->z) * angleScale;
        angle -= levelTarget.rotY;
        { f32 z = zeroAngle; while (angle < z) { angle += fullTurn; } }

        while (fullTurn < angle)
        {
          angle -= fullTurn;
        }

        if (((*((f32 *) 0x2186BC)) < angle) && (angle < sector1))
        {
          soundId = 0x6C;
        }
        else
          if ((sector1 <= angle) && (angle < sector2))
        {
          soundId = 0x6E;
        }
        else
          if ((sector2 <= angle) && (angle < (*((f32 *) 0x2186C0))))
        {
          soundId = 0x6D;
        }
        else
        {
          soundId = 0x6B;
        }
      }
    }
    else
    {
      pt = &sweepContacts.e[i].mdl->pts[sweepContacts.e[i].node->idx];
      gSweepMesh = sweepContacts.e[i].mdl;
      if (pt == NULL)
      {
        continue;
      }
      height = pt->y * sweepContacts.e[i].obj->scale;
      if (height < bandLow)
      {
        return 0;
      }
      if ((height < bandHigh) && (bandLow < height))
      {
 do { angle = sqrtf(pt->x, pt->z) * angleScale; angle -= levelTarget.rotY; { f32 z = zeroAngle; while (angle < z) { angle += fullTurn; } } while (fullTurn < angle) { angle -= fullTurn; } if (((*((f32 *) 0x2186C4)) < angle) && (angle < sector1)) { soundId = 0x6D; } else if ((sector1 <= angle) && (angle < sector2)) { soundId = 0x6E; } else if ((sector2 <= angle) && (angle < (*((f32 *) 0x2186C8)))) { soundId = 0x6C; } else { soundId = 0x6B; } } while (0);
      }
    }
  }

  if (soundId != (-1))
  {
    if (D_800458B0 == 0)
    {
      queueEffectRequest(&levelTarget, animSlotIndices, soundId, 10, 50, 2);
      D_800458B0 = 1;
    }
    return 1;
  }
  D_800458B0 = 0;
  return 0;
}
