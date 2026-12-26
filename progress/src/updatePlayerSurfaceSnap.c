typedef struct 
{
  u8 pad0[0x40];
  u8 type;
  u8 pad41[0x2F];
  f32 pos[3];
  u8 pad7C[0x16];
  u16 unk92;
  u8 pad94[8];
  u16 timer;
  u8 pad9E[0x12];
  f32 target[3];
  f32 vel;
} P_810D0;
typedef struct 
{
  u8 pad0[0x30];
  f32 height;
  u8 pad34[0x38];
} T_810D0;
typedef struct 
{
  u8 pad0[0x1C];
  f32 y;
} O_810D0;
extern P_810D0 *gPlayerActor;
extern u16 D_80052776;
extern O_810D0 *gPlayerMotion;
extern T_810D0 gWeaponTable[];
f32 probePlayerAimRay(f32, f32, f32);
void setPlayerState(s32);
void triggerPlayerEvent(s32);
inline static float inline_fn(float arg0)
{
  return arg0;
}

/* Every 6 frames, probes the ground at the player's sides and snaps or steps the player's position toward the surface; otherwise nudges the player's motion height. */ void updatePlayerSurfaceSnap(void)
{
  f32 probeHeightA;
  f32 probeHeightB;
  f32 probeRange;
  f32 heightOffset;
  f32 probeHeight;
  f32 snapLimit;
  f32 heightDiff;
  f32 heightGap;
  f32 targetHeight;
  f32 temp2;
  gPlayerActor->timer -= D_80052776;
  if (((s16) gPlayerActor->timer) <= 0)
  {
    P_810D0 *actor = gPlayerActor;
    probeRange = *((f32 *) 0x214ADC);
    heightOffset = *((f32 *) 0x214AE0);
    targetHeight = gWeaponTable[actor->type].height + heightOffset;
    actor->timer = 6;
    probeHeightA = probePlayerAimRay(*((f32 *) 0x214AD8), targetHeight, probeRange);
    if (probeHeightA == 0.0f)
    {
      probeHeightA = *((f32 *) 0x214AE4);
    }
    probeHeight = inline_fn(gWeaponTable[gPlayerActor->type].height + heightOffset);
    snapLimit = *((f32 *) 0x214AE8);
    probeHeightB = probePlayerAimRay(snapLimit, probeHeight, probeRange);
    do { if (probeHeightB == 0.0f)
    {
      probeHeightB = snapLimit;
    } } while (0);
    if ((probeHeightA < snapLimit) || (probeHeightB < snapLimit))
    {
      heightDiff = probeHeightA - probeHeightB;
      heightGap = __builtin_fabsf(heightDiff);
      if (snapLimit < heightGap)
      {
        if (probeHeightA < probeHeightB)
        {
          if (gPlayerActor->vel != (*((f32 *) 0x214AEC)))
          {
            gPlayerActor->unk92--;
          }
          gPlayerActor->vel = *((f32 *) 0x214AF0);
        }
        else
        {
          if (gPlayerActor->vel != (*((f32 *) 0x214AF4)))
          {
            gPlayerActor->unk92--;
          }
          gPlayerActor->vel = *((f32 *) 0x214AF8);
        }
      }
      if (heightGap < (*((f32 *) 0x214AFC)))
      {
        P_810D0 *p = gPlayerActor;
        f32 x = p->target[0];
        f32 y = p->target[1];
        f32 z = p->target[2];
        p->pos[0] = x;
        p->pos[1] = y;
        p->pos[2] = z;
        triggerPlayerEvent(0x18);
      }
      else
      {
        gPlayerMotion->y += gPlayerActor->vel;
        setPlayerState(2);
      }
    }
  }
}

