typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3_2A78;
typedef struct 
{
  V3_2A78 pos;
  u8 pad[0x30];
  u8 unk3C[4];
} C_2A78;
typedef struct 
{
  u8 pad[0x80];
  V3_2A78 unk80;
} G_2A78;
void drawGlowSprite(f32, f32, f32, f32, u8, s32, void *);
void mtxRotateVec(void *, void *, void *);
void sweepSegmentAgainstMesh(void *, void *, f32);
void visitActivePointLists(s32, void *);
s32 effectGetHandle(s32);
extern u8 D_2A290C[];
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s32 gGlowEffectHandle;
extern u8 gProbeHit;
extern u8 D_80036BD0[];
extern C_2A78 *stepHeightState;
extern G_2A78 gSweepState;
extern s32 sweepFilterFlags;
extern u8 D_8007BAD8[];
extern V3_2A78 gProbeStart;
extern V3_2A78 gProbeHitPos;
extern V3_2A78 gProbeEnd;
inline static u16 inline_fn(u16 arg0, int arg1)
{
  return arg0 >> arg1;
}

/* Sweeps a probe down from the step-height state against the level mesh, then starts the glow effect when its handle is valid. */ void updateStepHeightProbe(void)
{
  V3_2A78 probeStart;
  V3_2A78 probeEnd;
  probeStart = stepHeightState->pos;
  mtxRotateVec(D_80036BD0, &probeEnd, stepHeightState->unk3C);
  sweepFilterFlags = 3;
  probeEnd.x += probeStart.x;
  probeEnd.y += probeStart.y;
  probeEnd.z += probeStart.z;
  sweepSegmentAgainstMesh(&probeStart, &probeEnd, 1.0f);
  gProbeStart = probeStart;
  gProbeEnd = probeEnd;
  gProbeHit = 0;
  gProbeHitPos.x = gSweepState.unk80.x;
  gProbeHitPos.y = gSweepState.unk80.y;
  gProbeHitPos.z = gSweepState.unk80.z;
  visitActivePointLists(1, D_2A290C);
  gGlowEffectHandle = effectGetHandle(0x35);
  if (gGlowEffectHandle != 0)
  {
    u16 clipWidth = gfxClipWidth;
    u16 clipHeight = gfxClipHeight;
    f32 glowScale = *((f32 *) 0x216064);
    f32 halfWidth = (f32)(clipWidth >> 1);
    f32 halfHeight = (f32)(clipHeight >> 1);
    f32 glowScale2 = glowScale;
    drawGlowSprite(halfWidth, halfHeight, glowScale2, glowScale, (gProbeHit) ? (2) : (1), 0x46, D_8007BAD8);
  }
}
