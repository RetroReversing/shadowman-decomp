typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3f;
typedef struct 
{
  u8 pad00[4];
  u16 flags;
  u8 pad06[0x32];
} EffectEntry;
typedef struct 
{
  u8 pad00[4];
  s16 entryIndex;
  u8 pad06[0x2A];
  EffectEntry *entries;
} EffectEntries;
typedef struct 
{
  u8 pad00[0x78];
  s32 overridePosition;
  u8 pad7C[4];
  Vec3f position;
} EffectState;
extern Vec3f D_80030E74;
extern Vec3f D_80030E80;
extern Vec3f D_8007BB10;
extern Vec3f D_20DE50;
extern Vec3f *D_8005EA2C;
extern s32 D_800458F0;
extern s32 D_8006A5B4;
extern s32 D_800752D0;
extern s32 D_8007BDE8[];
extern EffectEntries D_80075518;
extern EffectState D_8006A510;
extern u8 D_80075568[];
extern u8 D_8007558C[];
extern u8 D_21780C[];
extern f32 D_8007559C[3][3];
extern s32 func_80108B30(void);
extern void func_80109DB4(s32);
extern s32 func_80113AD0(void);
extern s8 *func_8011BA20(s8 *, s8, s32);
extern void func_8022B114(s32, f32, f32, f32);
extern f32 func_8022EBE8(f32);
extern f32 func_8022EC3C(f32);
extern void func_8023E724(EffectEntries *, s32, Vec3f *, Vec3f *);
extern void func_802401D0(void *, Vec3f *, f32);
extern void func_802645F0(s32, Vec3f *, Vec3f *);
extern void func_80265E80(Vec3f *, s32);
extern void *func_802A1140(Vec3f *, Vec3f *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern void *func_802A1A98(Vec3f *, Vec3f *, Vec3f *, s32, f32, f32, s32);
extern s32 func_802A5EC4(Vec3f *, Vec3f *, void *, s32, s32, s32);
extern void func_802A6548(void *, s32);
inline static void transform_effect_direction(Vec3f *out, Vec3f *in, f32 matrix[3][3])
{
  out->x = (in->y * matrix[0][1]) + (in->z * matrix[0][2]);
  out->y = (in->y * matrix[1][1]) + (in->z * matrix[1][2]);
  out->z = (in->y * matrix[2][1]) + (in->z * matrix[2][2]);
}

inline static f32 inline_fn(f32 arg0)
{
  return func_8022EC3C(arg0);
}

void func_80264D30(s32 mode)
{
  Vec3f localDirection;
  Vec3f velocity;
  Vec3f direction;
  Vec3f position;
  Vec3f left;
  Vec3f right;
  Vec3f effectDirection;
  f32 scale;
  u32 i;
  func_8011BA20((s8 *) (&left), 0, sizeof(left));
  func_8011BA20((s8 *) (&right), 0, sizeof(right));
  left.x = D_80030E74.x;
  left.y = D_80030E74.y;
  left.z = D_80030E74.z;
  right.x = D_80030E80.x;
  right.y = D_80030E80.y;
  right.z = D_80030E80.z;
  switch (mode)
  {
    case 0:
      localDirection = left;
      func_8023E724(&D_80075518, 9, &localDirection, &position);
      break;

    case 1:
      localDirection = right;
      func_8023E724(&D_80075518, 13, &localDirection, &position);
      break;

  }

  scale = *((f32 *) 0x20DE5C);
  localDirection.x = 0.0f;
  localDirection.y = 0.0f;
  localDirection.z = scale;
  if (D_800752D0 != 0)
  {
    position = *D_8005EA2C;
    func_80265E80(&position, mode);
    direction.x = D_8007BB10.x - position.x;
    direction.y = D_8007BB10.y - position.y;
    direction.z = D_8007BB10.z - position.z;
  }
  else
    if (D_8007BDE8[mode] != 0)
  {
    func_802645F0(mode, &direction, &position);
    direction.x *= scale;
    direction.y *= scale;
    direction.z *= scale;
  }
  else
  {
    transform_effect_direction(&direction, &localDirection, D_8007559C);
  }
  if (!(D_80075518.entries[D_80075518.entryIndex].flags & 0x20))
  {
    void *effect;
    D_8006A5B4 = 3;
    if (D_800458F0 != 0)
    {
      effect = D_80075568;
    }
    else
    {
      effect = D_8007558C;
    }
    func_802401D0(effect, &position, 1.0f);
    if (D_8006A510.overridePosition != 0)
    {
      position.x = D_8006A510.position.x;
      position.y = D_8006A510.position.y;
      position.z = D_8006A510.position.z;
    }
  }
  if (func_802A5EC4(&position, &direction, D_21780C, 0, 0, 0) == 0)
  {
    if (func_80108B30() == 0)
    {
      func_80109DB4(1);
    }
  }
  else
  {
    f32 spread;
    f32 bias;
    f32 drift;
    f32 x;
    f32 y;
    unsigned char color;
    effectDirection = D_20DE50;
    switch (mode)
    {
      case 0:
        effectDirection.x = 0.0f;
        effectDirection.y = *((f32 *) 0x20DE60);
        effectDirection.z = 0.0f;
        break;

      case 1:
        effectDirection.x = 0.0f;
        effectDirection.y = *((f32 *) 0x20DE64);
        effectDirection.z = 0.0f;
        break;

    }

    i = 0;
    spread = *((f32 *) 0x20DE68);
    bias = *((f32 *) 0x20DE6C);
    color = 0x50;
    func_802A1A98(&position, &direction, &effectDirection, 0x14, *((f32 *) 0x20DE70), *((f32 *) 0x20DE74), 0);
    func_802A6548(D_8007558C, 0x17);
    do
    {
      velocity.x = direction.x * (inline_fn(spread) + bias);
      velocity.y = direction.y * (func_8022EC3C(spread) + bias);
      velocity.z = direction.z * (func_8022EC3C(spread) + bias);
      x = inline_fn(*((f32 *) 0x20DE78)) + (*((f32 *) 0x20DE7C));
      y = func_8022EC3C(*((f32 *) 0x20DE80)) + (*((f32 *) 0x20DE84));
      i++;
      func_802A1140(&position, &velocity, 0.96f, x, y, 0x1C, (f32) (func_80113AD0() % 3), color, color, color, 0);
    }
    while (i < 4U);
    i = 0;
    color = 0xB4;
    spread = *((f32 *) 0x20DE88);
    drift = *((f32 *) 0x20DE8C);
    bias = *((f32 *) 0x20DE90);
    do
    {
      f32 r;
      f32 offset;
      r = inline_fn(spread);
      offset = func_8022EBE8(drift);
      velocity.x = (direction.x * (r + bias)) + offset;
      r = func_8022EBE8(spread);
      offset = func_8022EBE8(drift);
      velocity.y = (direction.y * (r + bias)) + offset;
      r = inline_fn(spread);
      offset = func_8022EBE8(drift);
      velocity.z = (direction.z * (r + bias)) + offset;
      x = inline_fn(*((f32 *) 0x20DE94)) + (*((f32 *) 0x20DE98));
      y = inline_fn(*((f32 *) 0x20DE9C)) + (*((f32 *) 0x20DEA0));
      i++;
      func_802A1140(&position, &velocity, 0.94f, x, y, 0x1C, (f32) (func_80113AD0() % 3), color, color, color, 0);
    }
    while (i < 0x14U);
    func_8022B114(3, drift, drift, 0.0f);
  }
}

