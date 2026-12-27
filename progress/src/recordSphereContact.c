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
extern Vec3_793C lastContactPos;
extern Src793C *currentOwner;

/* If the target lies inside the current owner's sphere and the sphere is active, remembers the contact point and adds a type-2 collision entry for hitOwner (up to 10 entries). */
void recordSphereContact(s32 hitOwner, Obj793C *target)
{
  Src793C *sphere;
  f32 dx;
  f32 dy;
  f32 dz;
  sphere = currentOwner;
  if (sphere->active != 0.0f)
  {
    dx = target->pos.x - sphere->pos.x;
    dy = target->pos.y - sphere->pos.y;
    dz = target->pos.z - sphere->pos.z;
    if (dx * dx + dy * dy + dz * dz < sphere->radius * sphere->radius)
    {
      lastContactPos = sphere->pos;
      D_8007BD3C = 0;
      if (collisionEntryCount < 10)
      {
        collisionEntries[collisionEntryCount].type = 2;
        collisionEntries[collisionEntryCount].pos = sphere->pos;
        collisionEntries[collisionEntryCount].unk1C = 0;
        collisionEntries[collisionEntryCount].owner = hitOwner;
        collisionEntryCount++;
      }
    }
  }
}
