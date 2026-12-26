typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3F;
typedef struct 
{
  s16 x;
  s16 y;
  s16 z;
  s16 f6;
  s16 s;
  s16 t;
  s32 c;
} VtxS;
typedef struct 
{
  Vec3F pos;
  f32 fC;
  u8 pad10[0x18];
  f32 f28;
  u8 pad2C[0x20];
  f32 f4C;
  f32 f50;
  f32 f54;
} Obj97BDC;
typedef struct 
{
  Vec3F v[4];
  s32 n;
} Quad97BDC;
VtxS *allocTrailVertices(s32);
s32 func_8021E81C(void *, s32, s32, s32, s32, void *);
s32 func_80239A3C(f32);
u8 *effectGetHandle(s32);
extern u8 *effectDrawList;
extern f32 D_8002D390[3][3];
extern Vec3F *stepHeightState;
extern f32 D_8007DB88[];
inline static void mtxVec(f32 m00, f32 (*m)[3], Vec3F *out, Vec3F *in)
{
  f32 x = in->x;
  f32 y = in->y;
  f32 z = in->z;
  out->x = ((x * m00) + (y * m[0][1])) + (z * m[0][2]);
  out->y = ((x * m[1][0]) + (y * m[1][1])) + (z * m[1][2]);
  out->z = ((x * m[2][0]) + (y * m[2][1])) + (z * m[2][2]);
}

inline static Obj97BDC *inline_fn(Obj97BDC *arg0)
{
  return arg0;
}

void func_80297BDC(Obj97BDC *arg0)
{
  Vec3F tmp;
  Quad97BDC q;
  VtxS *vtx;
  u8 *p;
  s32 i;
  s32 c;
  f32 m00;
  arg0->f4C = arg0->f4C + arg0->fC;
  arg0->fC = arg0->fC * (*((f32 *) 0x215940));
  arg0->f54 = inline_fn(arg0)->f54 - D_8007DB88[1];
  if (arg0->f54 <= 0.0f)
  {
    arg0->f54 = 0.0f;
  }
  vtx = allocTrailVertices(4);
  if (vtx == NULL)
  {
    return;
  }
  effectDrawList = effectGetHandle(0x15);
  if (effectDrawList == NULL)
  {
    return;
  }
  func_80239A3C(arg0->f28);
  q.n = (s32) ((arg0->f54 / arg0->f50) * (*((f32 *) 0x215944)));
  if (q.n == 0)
  {
    return;
  }
  q.v[0].x = -arg0->f4C;
  q.v[0].y = 0.0f;
  q.v[0].z = -arg0->f4C;
  q.v[1].x = arg0->f4C;
  q.v[1].y = 0.0f;
  q.v[1].z = -arg0->f4C;
  q.v[2].x = arg0->f4C;
  q.v[2].y = 0.0f;
  q.v[2].z = arg0->f4C;
  q.v[3].x = -arg0->f4C;
  q.v[3].y = 0.0f;
  q.v[3].z = arg0->f4C;
  c = ((u8) q.n) - 0x100;
  m00 = D_8002D390[0][0];
  for (i = 3; i != (-1); i--)
  {
    mtxVec(m00, D_8002D390, &tmp, &q.v[i]);
    vtx[i].x = (tmp.x + arg0->pos.x) - stepHeightState->x;
    vtx[i].y = (tmp.y + arg0->pos.y) - stepHeightState->y;
    vtx[i].z = (tmp.z + arg0->pos.z) - stepHeightState->z;
  }

  p = effectDrawList;
  vtx[0].f6 = 0;
  vtx[0].t = 0;
  vtx[0].s = 0;
  vtx[0].c = c;
  vtx[1].f6 = 0;
  vtx[1].s = p[4] << 6;
  vtx[1].t = 0;
  vtx[1].c = c;
  vtx[2].f6 = 0;
  vtx[2].s = p[4] << 6;
  vtx[2].t = p[5] << 6;
  vtx[2].c = c;
  vtx[3].f6 = 0;
  vtx[3].s = 0;
  vtx[3].t = p[5] << 6;
  vtx[3].c = c;
  if (p != NULL)
  {
    func_8021E81C(vtx, 0, 0, 4, 0, p);
  }
}

