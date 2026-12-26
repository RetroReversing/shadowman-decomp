typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  s32 flags;
} XVtx;
typedef struct 
{
  s16 x;
  s16 y;
  s16 z;
} SVtx;
typedef struct 
{
  f32 m[3][3];
  f32 t[3];
} XMtx;
typedef struct 
{
  u8 pad0[0xCC];
  f32 sx;
  u8 padD0[4];
  f32 sy;
  u8 padD8[8];
  f32 ox;
  f32 oy;
  u8 padE8[0x1C];
  f32 aspect;
} XView;
typedef struct 
{
  u8 pad0[0x18];
  SVtx *verts;
} XModel;
extern XView *stepHeightState;
extern SVtx *screenVerts;
extern XVtx *regionClipFlags;
extern XModel *sweepMesh;
extern const f32 D_0020262C;
s16 func_8023E4F8(s32 arg0, XMtx *m, s32 count, u16 *arg3)
{
  s16 andF;
  u16 orF;
  s32 i;
  XVtx *out;
  SVtx *v;
  SVtx *scr;
  XView *vp;
  andF = 0xFF;
  orF = 0;
  out = &regionClipFlags[arg0];
  v = &sweepMesh->verts[arg0];
  scr = &screenVerts[arg0];
  i = 0;
  if (i < count)
  {
    f32 k;
    (void)&k;
    k = *((f32 *) 0x20262C);
    do
    {
      f32 vx;
      f32 vy;
      f32 vz;
      f32 z;
      f32 s;
      s32 f;
      vx = v->x;
      vy = v->y;
      vz = v->z;
      out->x = (((vx * m->m[0][0]) + (vy * m->m[0][1])) + (vz * m->m[0][2])) + m->t[0];
      out->y = (((vx * m->m[1][0]) + (vy * m->m[1][1])) + (vz * m->m[1][2])) + m->t[1];
      z = (((vx * m->m[2][0]) + (vy * m->m[2][1])) + (vz * m->m[2][2])) + m->t[2];
      do { do { out->z = z; } while (0); } while (0);
      f = 0;
      if (z < out->x)
      {
        f = 1;
      }
      if (z < out->y)
      {
        f |= 8;
      }
      if (out->x < (-z))
      {
        f |= 2;
      }
      if (out->y < (-z))
      {
        f |= 4;
      }
      out->flags = f;
      andF &= out->flags;
      orF |= out->flags;
      vp = stepHeightState;
      out->y *= vp->aspect;
      s = 0.0f;
      if (!(out->z < k))
      {
        s = k / out->z;
      }
      scr->x = ((out->x * vp->sx) * s) + vp->ox;
      scr->y = ((out->y * vp->sy) * s) + vp->oy;
      scr->z = s;
      i++;
      scr++;
      v++;
      out++;
    }
    while (i < count);
  }
  *arg3 |= orF;
  return andF;
}


