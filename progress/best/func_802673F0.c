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
extern S74BB0_673F0 D_80074BB0;
extern S75518_673F0 D_80075518;
extern S75568_673F0 D_80075568;
extern S453D8_673F0 D_800453D8;
extern Vec3_673F0 D_8007BE68;
extern Vec3_673F0 D_8007BEB8;
extern f32 D_8002D390[];
extern f32 D_8002D360[];
extern s32 D_80030E40[];
f32 func_8011BA50(f32, f32);
void func_802399E4(f32);
void func_80239A3C(f32);
void func_802398C8(f32 *, f32 *, f32 *);
void func_8023A0DC(f32, f32, f32, Vec3_673F0 *, f32 *);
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
  if (t == (*((f32 *) 0x20DF28)))
  {
    return *((f32 *) 0x20DF28);
  }
  return (t * ((*((f32 *) 0x20DF28)) - decay)) / ((*((f32 *) 0x20DF28)) - t);
}

void func_802673F0(Obj_673F0 *obj)
{
  Vec3_673F0 dir;
  f32 mtx[12];
  f32 x;
  f32 y;
  f32 z;
  f32 az;
  f32 dx;
  f32 dy;
  f32 dz;
  Row_673F0 *row;
  f32 decay;
  f32 s;
  x = obj->vel.x;
  y = obj->vel.y;
  row = ((__typeof__(&(D_80075518.unk30)[0])) ((D_80075518.unk4) * sizeof((D_80075518.unk30)[0]) + (u32) (D_80075518.unk30)));
  z = obj->vel.z;
  decay = func_8011BA50(row->unk24, D_80074BB0.dt);
  do { func_802399E4(D_80075568.unk18); } while (0);
  func_80239A3C(D_80075568.unk1C);
  func_802398C8(D_8002D390, D_8002D360, mtx);
  do
  {
    func_8023A0DC(row->unkC, row->unk10, row->unk14, &dir, mtx);
    s = weight673F0(row->unk24, decay);
    az = z * decay;
    dx = dir.x * s;
    z = x * decay;
    x = y * decay;
    dy = dir.y;
    dy *= s;
    dz = s * dir.z;
  }
  while (0);
  D_80030E40[0] = 0;
  obj->vel.x = z + dx;
  obj->vel.y = x + dy;
  obj->vel.z = dz + az;
  D_800453D8.unk1C.x = obj->vel.x * D_80074BC0;
  D_800453D8.unk1C.y = obj->vel.y * D_80074BC0;
  D_800453D8.unk1C.z = obj->vel.z * D_80074BC0;
  scale673F0(&D_8007BE68, *((f32 *) 0x20DF2C));
  add673F0(&D_8007BE68);
  add673F0(&D_8007BEB8);
  D_8007BEB8.x = 0.0f;
  D_8007BEB8.y = 0.0f;
  D_8007BEB8.z = 0.0f;
}

