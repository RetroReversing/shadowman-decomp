typedef struct
{
  f32 x;
  f32 y;
  f32 z;
} TrailVec;
typedef struct
{
  f32 m[3][3];
} TrailMatrix;
typedef struct
{
  u8 pad0[0x2C];
  f32 duration;
  f32 progress;
  u8 pad34[0x1D];
  s8 flag51;
  u8 pad52[2];
  TrailVec start;
  TrailVec end;
  TrailVec direction;
  u8 pad78[0x14];
  f32 angle;
} TrailObject;
typedef struct
{
  u8 pad0[0x18];
  s32 mode;
  f32 scale;
  f32 angle;
  TrailVec origin;
  f32 opacity;
  TrailMatrix basis;
  TrailVec offset;
  s32 renderMode;
  s32 field68;
  s32 field6C;
  u8 alpha;
  u8 pad71[0xF];
  void *resource;
  u8 pad84[0xC];
} TrailRender;
typedef struct
{
  s16 x;
  s16 y;
  s16 z;
  u16 flag;
  s16 s;
  s16 t;
  u32 color;
} TrailVertex;
extern u8 *gGlowEffectHandle;
extern s32 D_8002C844;
extern f32 gBurstSpokeMatrix[3][4];
extern TrailVec D_80036E0C;
extern TrailVec D_80036E18;
extern TrailVertex *allocTrailVertices(s32);
extern void drawTexturedPolyStrip(TrailVertex *, s32, s32, u8 *, TrailVec *);
extern f32 randomFloatRange(f32);
extern void concatTransforms(TrailMatrix *, f32 (*)[4], TrailMatrix *);
extern void setBurstSpokeAngle(f32);
extern void drawEffectObject(TrailRender *, s32, s32, s32);
extern u8 *effectGetHandle(s32);
extern s32 effectSampleTexture(s32, s32);
extern void makeDirectionMatrix(TrailVec *, TrailMatrix *);
extern f32 effectRampScale(TrailObject *, f32, f32);

#define SET_POS0(b, a) { (b)->x = (a).x; (b)->y = (a).y; (b)->z = (a).z; }
#define SET_POS(vp, a) { p = (vp); p->x = (a).x; p->y = (a).y; p->z = (a).z; }
#define CLR color
#define SET_ATTR0Q(s0, h) { v->flag = 0; v->s = (s0); v->t = (s32)(fraction * (h)) * 64; v->color = CLR; }
#define SET_ATTR0(s0, h) { v->flag = 0; v->s = (s0); v->t = (s32)(fraction * (h)) * 64; v->color = CLR; }
#define SET_ATTR(vp, s0, h) { p = (vp); p->flag = 0; p->s = (s0); p->t = (s32)(fraction * (h)) * 64; p->color = CLR; }

void func_802B5D68(TrailObject *obj)
{
  TrailRender render;
  TrailVec sparkBase;
  TrailVec base;
  TrailVec delta;
  TrailVec step;
  TrailVec left;
  TrailVec right;
  TrailVec side[2];
  TrailVec jitter;
  TrailVertex *vertices;
  TrailVertex *v;
  TrailVertex *p;
  TrailVertex *w;
  TrailVertex *end;
  TrailVertex *row;
  TrailVertex *quad;
  u8 *texture;
  u32 i;
  u32 pass;
  u32 k;
  u32 alpha;
  u32 next;
  TrailVertex *v2;
  TrailVertex *v4;
  u32 next4;
  u32 color4;
  u8 *texture4;
  u32 color;
  s32 count;
  f32 fraction;
  f32 q;
  f32 width;
  f32 noise;
  f32 accumulator;
  f32 increment;
  f32 slope;

  render.origin = obj->start;
  render.mode = 0;
  render.scale = 180.0f;
  render.angle = obj->angle;
  render.field6C = 0;
  render.field68 = 0;
  render.alpha = (u32)((obj->progress / obj->duration) * 255.0f);
  render.opacity = effectRampScale(obj, 1.0f, 0.95f);
  makeDirectionMatrix(&obj->direction, &render.basis);
  render.resource = effectGetHandle(D_8002C844);
  if (render.resource != NULL && obj->flag51 == 0)
  {
    render.renderMode = effectSampleTexture(0x20, 0);
    drawEffectObject(&render, 2, 0x46, -1);
  }
  else
  {
    render.offset.x = render.offset.y = render.offset.z = 0.0f;
  }
  gGlowEffectHandle = effectGetHandle(12);
  if (gGlowEffectHandle == NULL)
  {
    return;
  }
  vertices = allocTrailVertices(0x190);
  if (vertices == NULL)
  {
    return;
  }
  delta.x = obj->start.x - obj->end.x;
  delta.y = obj->start.y - obj->end.y;
  delta.z = obj->start.z - obj->end.z;
  step.x = delta.x * 0.03125f;
  step.y = delta.y * 0.03125f;
  step.z = delta.z * 0.03125f;
  setBurstSpokeAngle(obj->angle + 90.0f);
  concatTransforms(&render.basis, gBurstSpokeMatrix, &render.basis);
  side[0].x = D_80036E0C.x * render.basis.m[0][0] + D_80036E0C.y * render.basis.m[0][1] + D_80036E0C.z * render.basis.m[0][2];
  side[0].y = D_80036E0C.x * render.basis.m[1][0] + D_80036E0C.y * render.basis.m[1][1] + D_80036E0C.z * render.basis.m[1][2];
  side[0].z = D_80036E0C.x * render.basis.m[2][0] + D_80036E0C.y * render.basis.m[2][1] + D_80036E0C.z * render.basis.m[2][2];
  side[1].x = D_80036E18.x * render.basis.m[0][0] + D_80036E18.y * render.basis.m[0][1] + D_80036E18.z * render.basis.m[0][2];
  side[1].y = D_80036E18.x * render.basis.m[1][0] + D_80036E18.y * render.basis.m[1][1] + D_80036E18.z * render.basis.m[1][2];
  side[1].z = D_80036E18.x * render.basis.m[2][0] + D_80036E18.y * render.basis.m[2][1] + D_80036E18.z * render.basis.m[2][2];
  base.x = obj->end.x - obj->start.x;
  base.y = obj->end.y - obj->start.y;
  base.z = obj->end.z - obj->start.z;
  i = 0;
  count = 0;
  width = 80.0f;
  v = vertices;
loop1:
  {
    left = right = base;
    left.x += side[0].x * width;
    left.y += side[0].y * width;
    left.z += side[0].z * width;
    right.x += side[1].x * width;
    right.y += side[1].y * width;
    right.z += side[1].z * width;
    SET_POS0(v, left);
    SET_POS(&v[1], right);
    left.x += step.x;
    left.y += step.y;
    left.z += step.z;
    right.x += step.x;
    right.y += step.y;
    right.z += step.z;
    SET_POS(&v[2], right);
    SET_POS(&v[3], left);
    left = right = base;
    left.x += side[0].x;
    left.y += side[0].y;
    left.z += side[0].z;
    right.x += side[1].x;
    right.y += side[1].y;
    right.z += side[1].z;
    SET_POS(&v[4], left);
    SET_POS(&v[5], right);
    left.x += step.x;
    left.y += step.y;
    left.z += step.z;
    right.x += step.x;
    right.y += step.y;
    right.z += step.z;
    SET_POS(&v[6], right);
    SET_POS(&v[7], left);
    i += 2;
    i--;
    count += 4;
    count += 4;
    v += 8;
    width -= 2.5f;
    base.x += step.x;
    base.y += step.y;
    base.z += step.z;
  }
  if (i < 31) goto loop1;
  alpha = 0;
  slope = 0.125f;
  accumulator = 0.0f;
  q = obj->progress / obj->duration;
  increment = q * 7.96875f;
  fraction = q;
#define v ((TrailVertex *)((u8 *)vertices + k))
  k = 0;
  do
  {
    color = (alpha & 0xFF) + 0xB40AFF00;
    texture = gGlowEffectHandle;
    SET_ATTR0(0, texture[0x35]);
    SET_ATTR(&v[1], texture[0x34] << 6, texture[0x35]);
    SET_ATTR(&v[4], 0, texture[0x35]);
    SET_ATTR(&v[5], texture[0x34] << 6, texture[0x35]);
    accumulator += increment;
    fraction += slope;
    next = (u32)accumulator;
    alpha = next;
    texture = gGlowEffectHandle;
    SET_ATTR(&v[2], texture[0x34] << 6, texture[0x35]);
    SET_ATTR(&v[3], 0, texture[0x35]);
    SET_ATTR(&v[6], texture[0x34] << 6, texture[0x35]);
    SET_ATTR(&v[7], 0, texture[0x35]);
    k += 0x80;
  } while (k < 0xF80);
#undef v
  drawTexturedPolyStrip(vertices, count, 4, gGlowEffectHandle + 0x30, &obj->start);
  side[0].x *= 15.0f;
  side[0].y *= 15.0f;
  side[0].z *= 15.0f;
  side[1].x *= 15.0f;
  side[1].y *= 15.0f;
  side[1].z *= 15.0f;
  side[0].x -= obj->start.x;
  side[0].y -= obj->start.y;
  side[0].z -= obj->start.z;
  side[1].x -= obj->start.x;
  side[1].y -= obj->start.y;
  side[1].z -= obj->start.z;
  for (pass = 0; pass < 2; pass++)
  {
    vertices = allocTrailVertices(0x60);
    if (vertices == NULL)
    {
      return;
    }
    step.x = delta.x * 0.03125f;
    step.y = delta.y * 0.03125f;
    step.z = delta.z * 0.03125f;
    noise = 70.0f;
    sparkBase = obj->end;
    jitter.x = obj->end.x + randomFloatRange(noise);
    jitter.y = obj->end.y + randomFloatRange(noise);
    i = 0;
    jitter.z = obj->end.z + randomFloatRange(noise);
    do {
    left = right = jitter;
    left.x += side[0].x;
    left.y += side[0].y;
    left.z += side[0].z;
    right.x += side[1].x;
    right.y += side[1].y;
    right.z += side[1].z;
    count = 0;
    w = vertices;
loop3:
    {
      SET_POS0(w, left);
      SET_POS(&w[1], right);
      left.x = right.x = jitter.x + step.x;
      left.y = right.y = jitter.y + step.y;
      left.z = right.z = jitter.z + step.z;
      left.x += side[0].x;
      left.y += side[0].y;
      left.z += side[0].z;
      right.x += side[1].x;
      right.y += side[1].y;
      right.z += side[1].z;
      SET_POS(&w[2], right);
      SET_POS(&w[3], left);
      sparkBase.x += step.x;
      sparkBase.y += step.y;
      sparkBase.z += step.z;
      jitter.x = sparkBase.x + randomFloatRange(noise);
      jitter.y = sparkBase.y + randomFloatRange(noise);
      jitter.z = sparkBase.z + randomFloatRange(noise);
      i++;
      count += 4;
      w += 4;
      noise -= 2.9166667f;
    }
    if (i < 24) goto loop3;
    } while (0);
#undef CLR
#define CLR color4
    alpha = 0;
    accumulator = 0.0f;
    increment = (obj->progress / obj->duration) * 10.625f;
#define v ((TrailVertex *)((u8 *)vertices + k))
    k = 0;
    do
    {
      color4 = (alpha & 0xFF) + 0xB40AFF00;
      texture4 = gGlowEffectHandle;
      SET_ATTR0Q(0, texture4[0x45]);
      SET_ATTR(&v[1], texture4[0x44] << 6, texture4[0x45]);
      accumulator += increment;
      fraction += slope;
      next4 = (u32)accumulator;
      alpha = next4;
      SET_ATTR(&v[2], texture4[0x44] << 6, texture4[0x45]);
      SET_ATTR(&v[3], 0, texture4[0x45]);
      k += 0x40;
    } while (k < 0x600);
#undef v
    drawTexturedPolyStrip(vertices, count, 4, gGlowEffectHandle + 0x30, &obj->start);
  }
}
