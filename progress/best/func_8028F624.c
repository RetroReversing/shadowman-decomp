typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3_73A60;
typedef struct 
{
  u8 pad0[0x24];
  V3_73A60 pos;
} P_73A60;
typedef struct 
{
  u8 pad0[0x40];
  u8 type;
  u8 pad41[0x97];
  f32 floorY;
  s32 surf;
  s16 kind;
} G_73A60;
typedef struct 
{
  u8 pad0[0x30];
  f32 f30;
  u8 pad34[4];
  f32 f38;
  u8 pad3C[0x30];
} E_73A60;
typedef struct 
{
  u8 pad0[2];
  u8 kind;
  u8 pad3[5];
  u16 idx;
} T_73A60;
typedef struct 
{
  u8 pad0[0x1C];
  s32 base;
} M_73A60;
typedef struct 
{
  u8 pad0[0x78];
  s32 hit;
  u8 pad7C[8];
  f32 y;
  u8 pad88[4];
  M_73A60 *mesh;
  T_73A60 *tri;
} H_73A60;
extern P_73A60 *D_8006A4FC;
extern G_73A60 *D_8007AFF8;
extern E_73A60 D_212078[];
extern H_73A60 D_8006A510;
extern void func_802403D4(V3_73A60 *, V3_73A60 *, f32);
inline static f32 inline_fn()
{
  return D_8006A510.y;
}

void func_8028F624(V3_73A60 pos)
{
  V3_73A60 start;
  V3_73A60 end;
  start = D_8006A4FC->pos;
  start.y += D_212078[D_8007AFF8->type].f38;
  end.x = start.x;
  end.y = pos.y - (*((f32 *) 0x2155F4));
  end.z = start.z;
  func_802403D4(&start, &end, 1.0f);
  if (D_8006A510.hit != 0)
  {
    T_73A60 *tri = D_8006A510.tri;
    G_73A60 *state = D_8007AFF8;
    u16 index = tri->idx;
    M_73A60 *mesh = D_8006A510.mesh;
    f32 y = inline_fn();
    state->surf = mesh->base + (index * 16);
    state->floorY = inline_fn();
    y -= D_212078[state->type].f30;
    state->kind = D_8006A510.tri->kind;
    D_8006A4FC->pos.y = y;
  }
  else
  {
    D_8007AFF8->surf = 0;
    D_8007AFF8->floorY = *((f32 *) 0x2155F8);
  }
}

