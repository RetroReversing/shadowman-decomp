typedef struct { f32 x; f32 y; f32 z; } Vec3_793C;
typedef struct {
  u8 pad0[0x24];
  f32 radius;
  u8 pad28[8];
  f32 active;
  u8 pad34[0x20];
  Vec3_793C pos;
} Src793C;
typedef struct {
  s8 type;
  u8 pad1[0xB];
  Vec3_793C pos;
  s32 owner;
  s32 unk1C;
  s32 unk20;
} Elem793C;
typedef struct { u8 pad0[0x24]; Vec3_793C pos; } Obj793C;
extern u32 collisionEntryCount;
extern Elem793C collisionEntries[];
extern s32 D_8007BD3C;
extern Vec3_793C D_8007BD50;
extern Src793C *currentOwner;

void func_802A793C(s32 arg0, Obj793C *arg1)
{
  Src793C *src;
  f32 dx;
  f32 dy;
  f32 dz;
  src = currentOwner;
  if (src->active != 0.0f)
  {
    dx = arg1->pos.x - src->pos.x;
    dy = arg1->pos.y - src->pos.y;
    dz = arg1->pos.z - src->pos.z;
    if (dx * dx + dy * dy + dz * dz < src->radius * src->radius)
    {
      D_8007BD50 = src->pos;
      D_8007BD3C = 0;
      if (collisionEntryCount < 10)
      {
        collisionEntries[collisionEntryCount].type = 2;
        collisionEntries[collisionEntryCount].pos = src->pos;
        collisionEntries[collisionEntryCount].unk1C = 0;
        collisionEntries[collisionEntryCount].owner = arg0;
        collisionEntryCount++;
      }
    }
  }
}
