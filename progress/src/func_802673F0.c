typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3_673F0;
typedef struct 
{
  u8 pad0[0xC];
  f32 unkC;
  f32 unk10;
  f32 unk14;
  u8 pad18[0xC];
  f32 unk24;
  u8 pad28[0x10];
} Row_673F0;
typedef struct 
{
  u8 pad0[4];
  s16 unk4;
  u8 pad6[0x2A];
  Row_673F0 *unk30;
} S75518_673F0;
typedef struct 
{
  u8 pad0[0x18];
  f32 unk18;
  f32 unk1C;
} S75568_673F0;
typedef struct 
{
  u8 pad0[0x1C];
  Vec3_673F0 unk1C;
} S453D8_673F0;
typedef struct 
{
  u8 pad0[0xC];
  Vec3_673F0 vel;
} Obj_673F0;
typedef struct 
{
  u8 pad[0x10];
  f32 dt;
} S74BB0_673F0;
extern f32 gFragVelocityScale;
extern S75518_673F0 effectMatrices;
extern S75568_673F0 levelTarget;
extern S453D8_673F0 D_800453D8;
extern Vec3_673F0 D_8007BE68;
extern Vec3_673F0 D_8007BEB8;
extern f32 gRotationMatrix[];
extern f32 D_8002D360[];
extern struct { s32 value; } D_80030E40;
f32 func_8011BA50(f32, f32);
void func_802399E4(f32);
void setYRotationMatrix(f32);
void func_802398C8(f32 *, f32 *, f32 *);
void mtxMulPoint(f32, f32, f32, Vec3_673F0 *, f32 *);
inline static void scale673F0(Vec3_673F0 *v, f32 s)
{
  v->x *= s;
  v->y *= s;
  v->z *= s;
}

inline static void add673F0(Vec3_673F0 *v)
{
  D_800453D8.unk1C.x += v->x;
  D_800453D8.unk1C.y += v->y;
  D_800453D8.unk1C.z += v->z;
}

inline static f32 weight673F0(f32 t, f32 decay)
{
  if (t == (1.0f))
  {
    return 1.0f;
  }
  return (t * ((1.0f) - decay)) / ((1.0f) - t);
}

static inline void setscale(Vec3_673F0 *o, Vec3_673F0 *a, f32 s) { o->x = a->x * s; o->y = a->y * s; o->z = a->z * s; }
static inline void addv(Vec3_673F0 *o, Vec3_673F0 *a) { o->x += a->x; o->y += a->y; o->z += a->z; }
void func_802673F0(Obj_673F0 *obj)
{
  Vec3_673F0 dir;
  f32 mtx[12];
  f32 x, y, z;
  Row_673F0 *row;
  f32 decay, s;
  x = obj->vel.x;
  y = obj->vel.y;
  z = obj->vel.z;
  row = (Row_673F0 *)(effectMatrices.unk4 * sizeof(Row_673F0) + (s32)effectMatrices.unk30);

  decay = func_8011BA50(row->unk24, gFragVelocityScale);
  func_802399E4(levelTarget.unk18);
  setYRotationMatrix(levelTarget.unk1C);
  func_802398C8(gRotationMatrix, D_8002D360, mtx);
  mtxMulPoint(row->unkC, row->unk10, row->unk14, &dir, mtx);
  s = weight673F0(row->unk24, decay);
  x = x * decay + s * dir.x;
  y = y * decay + s * dir.y;
  z = z * decay + s * dir.z;
  D_80030E40.value = 0;
  obj->vel.x = x;
  obj->vel.y = y;
  obj->vel.z = z;
  D_800453D8.unk1C.x = obj->vel.x * gFragVelocityScale;
  D_800453D8.unk1C.y = obj->vel.y * gFragVelocityScale;
  D_800453D8.unk1C.z = obj->vel.z * gFragVelocityScale;
  D_8007BE68.x *= 0.8f;
  D_8007BE68.y *= 0.8f;
  D_8007BE68.z *= 0.8f;
  D_800453D8.unk1C.x += D_8007BE68.x;
  D_800453D8.unk1C.y += D_8007BE68.y;
  D_800453D8.unk1C.z += D_8007BE68.z;
  D_800453D8.unk1C.x += D_8007BEB8.x;
  D_800453D8.unk1C.y += D_8007BEB8.y;
  D_800453D8.unk1C.z += D_8007BEB8.z;
  D_8007BEB8.x = 0.0f;
  D_8007BEB8.y = 0.0f;
  D_8007BEB8.z = 0.0f;
}
