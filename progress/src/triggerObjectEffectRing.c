typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec_ADA4C;
typedef struct 
{
  u8 pad0[0x2C];
  f32 unk2C;
  f32 unk30;
  u8 pad34[0x1D];
  s8 unk51;
  u8 pad52[2];
  Vec_ADA4C pos;
} Obj_ADA4C;
s32 randomInt(void);
void queueEffectMessage(s32, f32, f32, f32);
void forEachTeamPoint(void *);
void setYRotationMatrix(f32);
void spawnEffectNode(Vec_ADA4C *, Vec_ADA4C *, void *, s32, s32, s32);
void playTableSound(Obj_ADA4C *, s32);
void runSweepHandler(Obj_ADA4C *, void *);
extern u8 ringEffectDef[];
extern u8 D_2ADCB4[];
extern f32 gRotationMatrix[9];
extern Vec_ADA4C D_80036DD8;
extern Obj_ADA4C *effectOwner;
extern s32 ringEffectCount;
inline static void mul_ADA4C(Vec_ADA4C *out, Vec_ADA4C *in, f32 *m)
{
  f32 x = ((in->x * m[0]) + (in->y * m[1])) + (in->z * m[2]);
  f32 y = ((in->x * m[3]) + (in->y * m[4])) + (in->z * m[5]);
  out->x = x;
  out->y = y;
  out->z = ((in->x * m[6]) + (in->y * m[7])) + (in->z * m[8]);
}

/* Once per idle object on a type 0 or 2 event: spawns a ring of five effect nodes around it, plays its table sound, queues a world event, and for type 2 runs the sweep handler. */ void triggerObjectEffectRing(Obj_ADA4C *obj, s32 eventType, void *msg)
{
  f32 angleStep = 72.0f;
  if ((obj->unk51 == 0) && ((eventType == 0) || (eventType == 2)))
  {
    u32 i;
    f32 ringAngle;
    Vec_ADA4C ringPoint;
    Vec_ADA4C *baseDir;
    i = 0;
    ringAngle = randomInt() % 360;
    effectOwner = obj;
    ringEffectCount = 0;
    forEachTeamPoint(D_2ADCB4);
    for (; i < (5 - ringEffectCount); i++)
    {
      setYRotationMatrix(ringAngle);
      baseDir = &D_80036DD8;
      mul_ADA4C(&ringPoint, baseDir, gRotationMatrix);
      ringPoint.x *= 20.0f;
      ringPoint.y += 20.0f;
      ringPoint.z *= 20.0f;
      ringAngle += angleStep;
      spawnEffectNode(&effectOwner->pos, &ringPoint, ringEffectDef, 0, 0, 0);
    }

    obj->unk2C = (obj->unk30 = 20.0f);
    obj->unk51++;
    playTableSound(obj, 5);
    queueEffectMessage(1, 40.0f, 5.0f, 10.0f);
    if (eventType == 2)
    {
      runSweepHandler(obj, msg);
    }
  }
}


