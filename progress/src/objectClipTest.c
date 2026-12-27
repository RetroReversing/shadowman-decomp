typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f;
typedef struct 
{
  s16 x;
  s16 y;
  s16 z;
} Vec3s;
typedef struct 
{
  f32 m[3][3];
  f32 t[3];
} Mtx34;
typedef struct 
{
  u8 pad0[0xC];
  Vec3s pos;
  u16 radius;
} ObjInfo;
typedef struct 
{
  u8 pad0[0x34];
  Mtx34 mtx;
  ObjInfo *info;
} Obj;
typedef struct 
{
  Vec3f pos;
  u8 pad0C[0x30];
  f32 rot[9];
  u8 pad60[0x6C];
  f32 fcc;
  f32 fd0;
} Camera;
void mtxMulPoint(f32, f32, f32, Vec3f *, f32 *);
extern Camera *stepHeightState[];
inline static void xform(Vec3f *out, Mtx34 *m, Vec3s *in, f32 *outX)
{
  f32 x = in->x;
  f32 y = in->y;
  f32 z = in->z;
  f32 rx = (((x * m->m[0][0]) + (y * m->m[0][1])) + (z * m->m[0][2])) + m->t[0];
  out->y = (((x * m->m[1][0]) + (y * m->m[1][1])) + (z * m->m[1][2])) + m->t[1];
  *outX = rx;
  out->z = (((x * m->m[2][0]) + (y * m->m[2][1])) + (z * m->m[2][2])) + m->t[2];
}

inline static Vec3s *inline_fn(Vec3s *arg0)
{
  return arg0;
}

/* Tests an object's bounding sphere against the active camera's frustum.
   Returns 1 if the sphere is fully outside, 2 if it straddles an edge, 4 if inside. */
s32 objectClipTest(Obj *obj)
{
  s32 radiusInt;
  Camera * *cameras;
  Vec3f worldPos;
  Vec3f viewPos;
  ObjInfo *objInfo = obj->info;
  f32 radius;
  f32 halfWidth;
  f32 halfHeight;
  f32 absViewX;
  f32 absViewY;
  radiusInt = objInfo->radius;
  xform(&worldPos, &obj->mtx, inline_fn(&objInfo->pos), &worldPos.x);
  radius = radiusInt;
  cameras = stepHeightState;
  mtxMulPoint(worldPos.x - cameras[0]->pos.x, worldPos.y - cameras[0]->pos.y, worldPos.z - cameras[0]->pos.z, &viewPos, cameras[0]->rot);
  if ((viewPos.z + radius) <= 0.0f)
  {
    return 1;
  }
  halfWidth = radius * (*((f32 *) 0x202294));
  absViewX = fabsf(viewPos.x);
  if (viewPos.z < (absViewX - halfWidth))
  {
    return 1;
  }
  halfHeight = halfWidth * (stepHeightState[0]->fcc / stepHeightState[0]->fd0);
  absViewY = fabsf(viewPos.y);
  if (viewPos.z < (absViewY - halfHeight))
  {
    return 1;
  }
  if (viewPos.z < (absViewX + halfWidth))
  {
    return 2;
  }
  if (viewPos.z < (absViewY + halfHeight))
  {
    return 2;
  }
  return 4;
}
