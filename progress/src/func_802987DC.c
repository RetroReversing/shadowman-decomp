typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  u8 padC[0x18 - 0xC];
  f32 vx;
  f32 vy;
  f32 vz;
  u8 pad24[0x2C - 0x24];
  f32 unk2C;
  u8 pad30[0x4C - 0x30];
  f32 size;
  f32 unk50;
  f32 unk54;
  f32 frame;
  f32 unk5C;
} Obj802987DC;
typedef struct 
{
  u8 pad[0x14];
  f32 dt;
} Time802987DC;
typedef struct 
{
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} Rgba802987DC;
extern Time802987DC effectSlots;
extern Rgba802987DC D_80061A04;
extern s32 effectDrawList;
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
s32 func_80296698(s32);
s32 effectGetHandle(s32);
inline static f32 inline_fn(Obj802987DC *arg0)
{
  return arg0->z;
}

inline static f32 inline_fn2(Obj802987DC *arg0)
{
  return arg0->frame;
}

void func_802987DC(Obj802987DC *obj)
{
  s32 n;
  f32 s;
  obj->unk2C += effectSlots.dt * (*((f32 *) 0x2159CC));
  obj->size *= *((f32 *) 0x2159D0);
  obj->x += obj->vx * effectSlots.dt;
  obj->y += obj->vy * effectSlots.dt;
  obj->z += obj->vz * effectSlots.dt;
  obj->unk54 -= effectSlots.dt;
  if (obj->unk54 <= 0.0f)
  {
    obj->unk54 = 0.0f;
  }
  n = func_80296698(2) - 1;
  obj->frame += obj->unk5C * effectSlots.dt;
  if ((n != 0) && (obj->frame > n))
  {
    obj->frame = ((s32) obj->frame) % n;
  }
  effectDrawList = effectGetHandle(2);
  if (effectDrawList != 0)
  {
    spriteAddBillboard(obj->x, obj->y, (obj->z), obj->size * (*((f32 *) 0x2159D8)), obj->size * (*((f32 *) 0x2159D8)), *((f32 *) 0x2159D4), D_80061A04.r, D_80061A04.g, D_80061A04.b, D_80061A04.a, effectDrawList + (((s32) inline_fn2(obj)) * 0x10));
  }
}
