typedef struct
{
  f32 x;
  f32 y;
  f32 z;
} Vec;
typedef struct
{
  s16 ob[3];
  u16 flag;
  s16 tc[2];
  u32 cn;
} Vertex;
typedef struct
{
  u8 pad00[0x2C];
  f32 unk2C;
  f32 unk30;
  u8 pad34[0x1D];
  s8 unk51;
  u8 pad52[2];
  Vec unk54;
  f32 unk60;
  f32 unk64;
  f32 unk68;
  Vec unk6C;
  u8 pad78[0x14];
  f32 unk8C;
  u8 pad90[8];
  f32 unk98;
} Arg;
typedef struct
{
  u8 pad00[0x18];
  Vec v18;
  Vec v24;
  f32 f30;
  f32 m34[9];
  u8 pad58[0x0C];
  s32 f64;
  s32 f68;
  s32 f6C;
  u8 f70;
  u8 pad71[0x0F];
  s32 f80;
  u8 pad84[0x0C];
} L1;
typedef struct
{
  u8 pad00[0x34];
  u8 h;
  u8 w;
} Tex;
void *allocTrailVertices(s32);
void drawTexturedPolyStrip(void *, s32, s32, void *, void *);
void setBurstSpokeAngle(f32);
void drawEffectObject(void *, s32, s32, s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
void makeDirectionMatrix(void *, f32 *);
f32 effectRampScale(void *, f32, f32);
extern Vec D_2169F0;
extern Tex *gGlowEffectHandle;
extern s32 D_8002C844;
extern f32 gBurstSpokeMatrix[9];
extern Tex D_80036B9C;
static inline void xform(Vec *out, Vec *in, f32 *m)
{
  out->x = (in->x * m[0]) + (in->y * m[1]) + (in->z * m[2]);
  out->y = (in->x * m[3]) + (in->y * m[4]) + (in->z * m[5]);
  out->z = (in->x * m[6]) + (in->y * m[7]) + (in->z * m[8]);
}
void func_802B3758(Arg *arg0)
{
  L1 l1;
  Vec A;
  Vec B;
  Vec C;
  Vec D;
  Vec E;
  Vec F;
  Vec G;
  Vec H;
  Vec I;
  f32 d;
  f32 len;
  f32 b;
  f32 a;
  f32 step;
  f32 outer;
  f32 inner;
  f32 angStep;
  f32 uv;
  f32 uvStep;
  f32 xstep;
  f32 r0;
  f32 r1;
  f32 r2;
  u8 alpha;
  s32 n;
  s32 count;
  s32 i;
  s32 j;
  s32 nverts;
  u32 colorAcc;
  u32 colorStep;
  u32 tmp;
  u32 c;
  Vertex *verts;
  Vertex *vp;

  G = D_2169F0;
  l1.v24 = arg0->unk54;
  l1.f64 = effectSampleTexture(0x20, 0.0f);
  l1.v18.x = 0.0f;
  l1.v18.y = 180.0f;
  l1.v18.z = arg0->unk8C;
  l1.f6C = 0;
  l1.f68 = 0;
  d = 32.0f;
  n = 4;
  if (arg0->unk2C == 0.0f)
  {
    l1.f70 = (u32) (arg0->unk30 * 255.0f);
  }
  else
  {
    l1.f70 = (u32) ((arg0->unk30 * 255.0f) / arg0->unk2C);
  }
  l1.f30 = effectRampScale(arg0, 1.0f, 0.95f);
  l1.f80 = effectGetHandle(D_8002C844);
  if (arg0->unk51 == 0)
  {
    makeDirectionMatrix(&arg0->unk6C, l1.m34);
    if (l1.f80 != 0)
    {
      drawEffectObject(&l1, 2, 6, -1);
    }
  }
  l1.v18.z = 0.0f;
  makeDirectionMatrix(&arg0->unk6C, l1.m34);
  if (arg0->unk30 <= 0.0f)
  {
    return;
  }
  if (arg0->unk51 == 0)
  {
    alpha = 0xFF;
  }
  else
  {
    alpha = (u32) ((arg0->unk30 * 255.0f) / arg0->unk2C);
  }
  C = arg0->unk54;
  if (arg0->unk51 == 1)
  {
    a = arg0->unk60;
    b = arg0->unk64;
    if (a != 0.0f)
    {
      len = b - a;
    }
    else
    {
      len = b - 1.0f;
    }
  }
  else
  {
    a = arg0->unk30;
    b = arg0->unk2C;
    if (a != 0.0f)
    {
      len = b - a;
    }
    else
    {
      len = b - 1.0f;
    }
  }
  count = 360 / n;
  D.x = arg0->unk54.x - (arg0->unk6C.x * len);
  D.y = arg0->unk54.y - (arg0->unk6C.y * len);
  D.z = arg0->unk54.z - (arg0->unk6C.z * len);
  E.x = C.x - D.x;
  E.y = C.y - D.y;
  E.z = C.z - D.z;
  F.x = E.x / d;
  F.y = E.y / d;
  F.z = E.z / d;
  angStep = (arg0->unk8C - (arg0->unk8C - (arg0->unk98 * (arg0->unk68 * 3.0f)))) / d;
  gGlowEffectHandle = &D_80036B9C;
  outer = 0.0f;
  step = (f32) count;
  for (i = 0; i < n; i++)
  {
    verts = allocTrailVertices((s32) ((d - 1.0f) * 4.0f));
    if (verts == 0)
    {
      return;
    }
    I = D;
    I.x -= arg0->unk54.x;
    I.y -= arg0->unk54.y;
    I.z -= arg0->unk54.z;
    G.x = 100.0f;
    xstep = G.x / d;
    setBurstSpokeAngle(outer);
    G.x -= xstep;
    xform(&H, &G, gBurstSpokeMatrix);
    xform(&C, &H, l1.m34);
    C.x += I.x;
    C.y += I.y;
    C.z += I.z;
    inner = outer;
    for (j = 0; j < d - 1.0f; j++)
    {
      G.x -= xstep;
      B = C;
      A = B;
      A.y += 4.0f;
      B.y -= 4.0f;
      verts[j * 4].ob[0] = A.x;
      verts[j * 4].ob[1] = A.y;
      verts[j * 4].ob[2] = A.z;
      verts[j * 4 + 1].ob[0] = B.x;
      verts[j * 4 + 1].ob[1] = B.y;
      verts[j * 4 + 1].ob[2] = B.z;
      inner += angStep;
      setBurstSpokeAngle(inner);
      xform(&H, &G, gBurstSpokeMatrix);
      I.x += F.x;
      I.y += F.y;
      I.z += F.z;
      xform(&C, &H, l1.m34);
      C.x += I.x;
      C.y += I.y;
      C.z += I.z;
      B = C;
      A = B;
      A.y += 4.0f;
      B.y -= 4.0f;
      verts[j * 4 + 2].ob[0] = B.x;
      verts[j * 4 + 2].ob[1] = B.y;
      verts[j * 4 + 2].ob[2] = B.z;
      verts[j * 4 + 3].ob[0] = A.x;
      verts[j * 4 + 3].ob[1] = A.y;
      verts[j * 4 + 3].ob[2] = A.z;
    }
    colorAcc = 0;
    uv = 0.0f;
    uvStep = 1.0f / d;
    tmp = (u32) (alpha / d);
    colorStep = tmp;
    for (j = 0, nverts = 0; j < d - 1.0f; j++, nverts += 4)
    {
      verts[nverts].flag = 0;
      verts[nverts].tc[0] = 0;
      c = (colorAcc & 0xFF) + 0xA013FF00;
      verts[nverts].tc[1] = (s32) (uv * gGlowEffectHandle->w) << 6;
      verts[nverts].cn = c;
      verts[nverts + 1].flag = 0;
      verts[nverts + 1].tc[0] = gGlowEffectHandle->h << 6;
      verts[nverts + 1].tc[1] = (s32) (uv * gGlowEffectHandle->w) << 6;
      verts[nverts + 1].cn = c;
      verts[nverts + 2].flag = 0;
      uv += uvStep;
      verts[nverts + 2].tc[0] = gGlowEffectHandle->h << 6;
      colorAcc += colorStep;
      c = (colorAcc & 0xFF) + 0xA013FF00;
      verts[nverts + 2].tc[1] = (s32) (uv * gGlowEffectHandle->w) << 6;
      verts[nverts + 2].cn = c;
      verts[nverts + 3].flag = 0;
      verts[nverts + 3].tc[0] = 0;
      verts[nverts + 3].tc[1] = (s32) (uv * gGlowEffectHandle->w) << 6;
      verts[nverts + 3].cn = c;
    }
    if (nverts > 0)
    {
      drawTexturedPolyStrip(verts, nverts, 4, gGlowEffectHandle, &arg0->unk54);
    }
    outer += step;
  }
}
