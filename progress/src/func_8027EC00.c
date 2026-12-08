typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct 
{
  u8 pad[0x38];
  f32 f38;
  u8 pad2[0x6C - 0x3C];
} Ent;
extern Ent D_212078[];
extern u8 *D_8006A4FC;
extern u8 *D_8007AFF8;
extern struct 
{
  u8 p[0x78];
  s32 f78;
  f32 f7C;
  f32 f80;
  f32 f84;
  u8 p2[4];
  u8 *f8C;
  u8 *f90;
} D_8006A510;
s32 func_802403D4(Vec3 *, Vec3 *, f32);
inline static Ent *inline_fn(u8 arg0)
{
  return &D_212078[arg0];
}

s32 func_8027EC00(void)
{
  Vec3 a;
  Vec3 b;
  Vec3 *p = (Vec3 *) (D_8006A4FC + 0x24);
  a = *p; a.y += D_212078[D_8007AFF8[0x40]].f38;
  b.x = a.x; b.y = (*((f32 *) (D_8006A4FC + 0x28))) - (*((f32 *) 0x214858)); b.z = a.z;
  func_802403D4(&a, &b, 1.0f);
  if (D_8006A510.f78)
  {
    f32 t;
    t = D_8006A510.f84 - (*((f32 *) (((u8 *) inline_fn(D_8007AFF8[0x40])) + 0x30)));
    if ((*((f32 *) (D_8006A4FC + 0x28))) < t)
    {
      *((f32 *) (D_8006A4FC + 0x28)) = t;
      return 1;
    }
    return 0;
  }
  return 0;
}

