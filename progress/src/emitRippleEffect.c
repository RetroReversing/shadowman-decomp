typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct 
{
  f32 m[3][3];
  Vec3 t;
} Mtx34;
typedef struct 
{
  u8 data[0x18];
} Handle;
typedef struct 
{
  Vec3 pos;
  Vec3 rot;
  f32 scale;
  Mtx34 mtx;
  s32 anim;
  s32 unk50;
  s32 unk54;
  u8 unk58;
  u8 pad59[0xF];
  s32 prev;
  u8 pad6C[0xC];
} Work;
s8 *memsetBytes(s8 *, s8, s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
void updateRippleVertices(Handle *, u8, s32, s32, f32);
void setRippleEntryValues(Handle *, u16);
void pushMatrixStack(void *);
void mtxFromAngles(Work *, Mtx34 *);
void concatTransforms(void *, void *, void *);
void setupObjectLighting(Handle *);
void drawObjectModel(Handle *, s32);
void popMatrixStack(void *);
extern s32 gGlowEffectHandle;
extern u8 *stepHeightState;
extern u8 *cameraTargets;
/* Builds a ripple effect at origin: samples the effect texture, sets up the ripple vertices, and composes the transform matrix before drawing. */ void emitRippleEffect(s32 effectId, u32 sampleTime, s32 handleSlot, s32 flags, s32 targetIndex, Vec3 *origin, f32 *scaleXYZ, unsigned char alpha, s32 arg8, volatile s32 arg9, volatile s32 arg10, volatile f32 arg11)
{
  Handle handle;
  Work work;
  Mtx34 tmp;
  Mtx34 scale;
  u8 *p;
  memsetBytes((s8 *)&scale, 0, 0x30);
  work.pos = *origin;
  work.rot.x = 0;
  work.rot.y = 0;
  work.rot.z = 0;
  work.unk50 = 0;
  work.unk54 = 0;
  work.scale = *((f32 *) 0x20E490);
  work.unk58 = alpha;
  work.prev = effectGetHandle(handleSlot);
  {
    f64 d = (s32) sampleTime;
    loop_goto_1:
    {
      if (((s32) sampleTime) < 0)
      {
        d += *((f64 *) 0x20E498);
      }
    }
    if (0)
    {
        goto loop_goto_1;
    }
    arg8 = effectSampleTexture(effectId, (f32) d);
  }
  { s32 a = arg9; s32 b = arg10; f32 f = arg11; work.anim = arg8; updateRippleVertices(&handle, alpha, a, b, f); }
  setRippleEntryValues(&handle, flags);
  scale.m[0][0] = scaleXYZ[0];
  scale.m[1][1] = scaleXYZ[1];
  scale.m[2][2] = scaleXYZ[2];
  pushMatrixStack(stepHeightState + 0x3C);
  mtxFromAngles(&work, &work.mtx);
  work.mtx.t.x = work.rot.x;
  work.mtx.t.y = work.rot.y;
  work.mtx.t.z = work.rot.z;
  concatTransforms(cameraTargets + (targetIndex << 6), &work.mtx, &tmp);
  concatTransforms(&tmp, &scale, &tmp);
  p = stepHeightState + 0x3C;
  concatTransforms(p, &tmp, p);
  setupObjectLighting(&handle);
  gGlowEffectHandle = work.prev;
  drawObjectModel(&handle, 1);
  popMatrixStack(stepHeightState + 0x3C);
}



