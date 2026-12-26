#define sqrtf(v) __builtin_sqrtf(v)
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3;
typedef struct 
{
  u8 pad0[0xC];
  f32 unkC;
  f32 unk10;
  f32 unk14;
  f32 unk18;
  f32 unk1C;
  u8 pad20[8];
  f32 unk28;
} S75568;
void transformPointByMatrix(void *, s32, V3 *, V3 *);
extern f32 D_8002D410;
extern f32 D_8002D414;
extern f32 D_8002D418;
extern f32 D_8002D41C;
extern s32 gInputFlags;
extern f32 D_80044E94;
extern s32 gFragDecaySteps;
extern f32 effectParticleIds;
extern s32 D_80072BD0;
extern f32 gFragVelocityScale;
extern f32 D_800754F0;
extern u8 effectMatrices[];
extern S75568 effectAnchor;
void func_802CC720(f32 arg0)
{
  s32 i;
    f32 len;
  if (gInputFlags & 4)
  {
    len = sqrtf(((effectAnchor.unkC * effectAnchor.unkC) + (effectAnchor.unk10 * effectAnchor.unk10)) + (effectAnchor.unk14 * effectAnchor.unk14));
    effectAnchor.unk1C -= (gFragVelocityScale * (arg0 * (*((f32 *) 0x218718)))) * D_8002D410;
    D_80044E94 += ((len * gFragVelocityScale) * arg0) * D_8002D414;
  }
  if (gInputFlags & 8)
  {
    len = sqrtf(((effectAnchor.unkC * effectAnchor.unkC) + (effectAnchor.unk10 * effectAnchor.unk10)) + (effectAnchor.unk14 * effectAnchor.unk14));
    effectAnchor.unk1C += (gFragVelocityScale * (arg0 * (*((f32 *) 0x21871C)))) * D_8002D414;
    D_80044E94 -= ((len * gFragVelocityScale) * arg0) * D_8002D414;
  }
  if (gInputFlags & 1)
  {
    V3 in;
    V3 out;
    D_800754F0 = (effectParticleIds - effectAnchor.unk28) + (*((f32 *) 0x218720));
    in.x = (in.y = (in.z = 0.0f));
    transformPointByMatrix(effectMatrices, D_80072BD0, &in, &out);
    if (out.y < (effectParticleIds - (*((f32 *) 0x218724))))
    {
      if (effectAnchor.unk18 < (*((f32 *) 0x218728)))
      {
        effectAnchor.unk18 += (gFragVelocityScale * (arg0 * (*((f32 *) 0x21872C)))) * D_8002D418;
      }
    }
  }
  if (gInputFlags & 2)
  {
    if (effectAnchor.unk18 > (*((f32 *) 0x218730)))
    {
      effectAnchor.unk18 -= (gFragVelocityScale * (arg0 * (*((f32 *) 0x218734)))) * D_8002D41C;
    }
  }
  for (i = 0; i < gFragDecaySteps; i++)
  {
    D_80044E94 -= D_80044E94 * (*((f32 *) 0x218738));
  }

}



