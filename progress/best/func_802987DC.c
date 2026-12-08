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
extern Time802987DC D_8007DB78;
extern Rgba802987DC D_80061A04;
extern s32 D_8002C1B0;
void func_8021E990(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
s32 func_80296698(s32);
s32 func_80296738(s32);
inline static f32 inline_fn(Obj802987DC *arg0)
{
  return arg0->z;
}

void func_802987DC(Obj802987DC *obj)
{
  s32 n;
  f32 s;
  obj->unk2C += D_8007DB78.dt * (*((f32 *) 0x2159CC));
  obj->size *= *((f32 *) 0x2159D0);
  obj->x += obj->vx * D_8007DB78.dt;
  obj->y += obj->vy * D_8007DB78.dt;
  obj->z += obj->vz * D_8007DB78.dt;
  obj->unk54 -= D_8007DB78.dt;
  if (obj->unk54 <= 0.0f)
  {
    obj->unk54 = 0.0f;
  }
  n = func_80296698(2) - 1;
  obj->frame += obj->unk5C * D_8007DB78.dt;
  if ((n != 0) && (obj->frame > n))
  {
    obj->frame = ((s32) obj->frame) % n;
  }
  D_8002C1B0 = func_80296738(2);
  if (D_8002C1B0 != 0)
  {
    func_8021E990(obj->x, obj->y, inline_fn(obj), (*((f32 *) 0x2159D8)) * obj->size, (*((f32 *) 0x2159D8)) * obj->size, *((f32 *) 0x2159D4), D_80061A04.r, D_80061A04.g, D_80061A04.b, D_80061A04.a, D_8002C1B0 + (((s32) obj->frame) * 0x10));
  }
}

