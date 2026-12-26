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
void func_8023A0DC(f32, f32, f32, Vec3f *, f32 *);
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

s32 func_80231A5C(Obj *obj)
{
  s32 temp;
  Camera * *D_8005EA2C_base;
  Vec3f world;
  Vec3f view;
  ObjInfo *info = obj->info;
  f32 r;
  f32 rx;
  f32 ry;
  f32 ax;
  f32 ay;
  temp = info->radius;
  xform(&world, &obj->mtx, inline_fn(&info->pos), &world.x);
  r = temp;
  D_8005EA2C_base = stepHeightState;
  func_8023A0DC(world.x - D_8005EA2C_base[0]->pos.x, world.y - D_8005EA2C_base[0]->pos.y, world.z - D_8005EA2C_base[0]->pos.z, &view, D_8005EA2C_base[0]->rot);
  if ((view.z + r) <= 0.0f)
  {
    return 1;
  }
  rx = r * (*((f32 *) 0x202294));
  ax = fabsf(view.x);
  if (view.z < (ax - rx))
  {
    return 1;
  }
  ry = rx * (stepHeightState[0]->fcc / stepHeightState[0]->fd0);
  ay = fabsf(view.y);
  if (view.z < (ay - ry))
  {
    return 1;
  }
  if (view.z < (ax + rx))
  {
    return 2;
  }
  if (view.z < (ay + ry))
  {
    return 2;
  }
  return 4;
}


