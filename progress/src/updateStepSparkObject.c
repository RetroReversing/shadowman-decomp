typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct 
{
  u8 pad00[0x18];
  Vec3 f18;
  Vec3 f24;
  f32 f30;
  u8 pad34[0x30];
  s32 f64[3];
  u8 f70;
  u8 pad71[0xF];
  s32 f80;
  u8 pad84[0xC];
} Big;
typedef struct 
{
  Vec3 pos;
  f32 fC;
  u8 pad10[0x14];
  Vec3 rot;
  u8 pad30[0x1C];
  f32 f4C;
  u8 pad50[8];
  f32 f58;
  f32 f5C;
  u8 pad60[0x13];
  s8 f73;
} Obj;
u32 randomInt(void);
f32 headingBetween(void *, void *);
void setEntryFillValue(s32, s32, s32, s32);
void drawEffectObject(void *, s32, s32, s32);
void spawnSurfaceEffect(f32, void *, s32, s32);
s32 effectGetFrameCount(s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, s32);
void spawnEffectInstance(f32, void *, s32, s32);
extern s32 D_2158DC[];
extern void *stepHeightState;
extern char animSlotIndices[];
extern f32 levelTarget[];
extern f32 D_8007DB88[];
/* Per-frame update for a step spark object: advances its frame and cooldown, spawns surface sparks when the step anchor is close, then draws its glow part. */ void updateStepSparkObject(Obj *obj)
{
  Vec3 offset;
  Vec3 anchor;
  Big drawObj;
  f32 radius;
  f32 distSq;
  u32 strength;
  s32 frameCount;
  s32 *sparkTypes;
  if (obj->f73 == 0)
  {
    obj->rot.y = headingBetween(obj, stepHeightState);
    frameCount = effectGetFrameCount(0x1D) - 1;
    obj->f58 += obj->f5C * D_8007DB88[1];
    if ((frameCount != 0) && (((f32) frameCount) < obj->f58))
    {
      obj->f58 = ((s32) obj->f58) % frameCount;
    }
    if (obj->fC <= 0.0f)
    {
      offset.x = obj->pos.x - levelTarget[9];
      offset.y = (obj->pos.y - levelTarget[10]) + (*((f32 *) 0x215DBC));
      offset.z = obj->pos.z - levelTarget[11];
      distSq = ((offset.x * offset.x) + (offset.y * offset.y)) + (offset.z * offset.z);
      if (obj->f4C == (*((f32 *) 0x215DC0)))
      {
        anchor = obj->pos;
        anchor.y += *((f32 *) 0x215DC4);
        radius = *((f32 *) 0x215DC8);
        strength = 0x65;
      }
      else
      {
        radius = *((f32 *) 0x215DCC);
        strength = 5;
        anchor = obj->pos;
      }
      if ((obj->f4C >= (*((f32 *) 0x215DD0))) && (distSq < radius))
      {
        {
          s32 strengthInt = strength * 100;
          f64 strengthF = strengthInt;
          if (strengthInt < 0)
          {
            strengthF += *((f64 *) 0x215DD8);
          }
          spawnSurfaceEffect(strengthF, obj, 3, 0x16);
        }
        sparkTypes = D_2158DC;
        spawnEffectInstance(*((f32 *) 0x215DE0), animSlotIndices, sparkTypes[((s32) randomInt()) % 4], 0);
        obj->fC = *((f32 *) 0x215DE4);
      }
    }
    else
    {
      obj->fC -= D_8007DB88[1];
    }
  }
  drawObj.f80 = effectGetHandle(0x1D) + (((s32) obj->f58) * 0x10);
  if (drawObj.f80 != 0)
  {
    drawObj.f24 = obj->pos;
    drawObj.f18 = obj->rot;
    drawObj.f64[0] = effectSampleTexture(0xB, 0);
    drawObj.f64[2] = 0;
    drawObj.f64[1] = 0;
    drawObj.f30 = obj->f4C;
    drawObj.f70 = 0xFF;
    setEntryFillValue(0xFF, 0xFF, 0xFF, 0xFF);
    drawEffectObject(&drawObj, 4, 6, 0);
  }
}


