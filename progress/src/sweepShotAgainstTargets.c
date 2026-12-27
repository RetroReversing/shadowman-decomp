typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V6D;
typedef struct 
{
  u8 pad0[0x24];
  f32 radius;
  u8 pad28[0x1C];
  s32 id;
  u8 pad48[0xC];
  V6D pos;
  u8 pad60[0xC];
  V6D vel;
} A6D;
typedef struct 
{
  u8 pad0[0x30];
  u8 flags;
  u8 pad31[0x1F];
} I6D;
typedef struct 
{
  s32 unk0;
  s32 unk4;
  I6D *items;
} L6D;
typedef struct 
{
  u8 pad0[0x12];
  u16 size;
} O6D;
typedef struct 
{
  u8 pad0[0x24];
  V6D pos;
  u8 pad30[0x34];
  O6D *obj;
} C6D;
typedef struct 
{
  u8 pad0[0x24];
  V6D pos;
  u8 pad30[0x10];
} P6D;
typedef struct 
{
  u8 pad0[0x3E];
  s16 count;
  P6D *items;
} G6D;
typedef struct 
{
  u8 type;
  s32 d;
  s32 e;
  V6D pos;
  s32 obj;
  u32 index;
  f32 f;
} E6D;
extern L6D *currentOwnerType;
extern A6D *currentOwner;
extern f32 D_8007DB88[];
extern s32 spawnTriggersDisabled;
extern G6D animSlotIndices;
extern C6D levelTarget;
extern u32 collisionEntryCount;
extern E6D collisionEntries[];
s32 segmentHitsSphere(V6D *, V6D *, f32, V6D *, f32);
/* Sweeps the shot's path for this frame and records each target segment or effect matrix it hits in collisionEntries. */ void sweepShotAgainstTargets(A6D *shot)
{
    s16 dead_count_0 = 0;
    s16 dead_count_1 = 0;
    s16 dead_count_2 = 0;
    s16 dead_count_3 = 0;
  V6D segStart;
  V6D segEnd;
  V6D matrixPos;
  A6D *owner = currentOwner;
  C6D *target = &levelTarget;
  u32 matrixIndex;
  if ((currentOwnerType->items[shot->id].flags & 2) && ((currentOwnerType->unk0 != 0x1E) || (spawnTriggersDisabled == 0)))
  {
    { segEnd = owner->pos;
    segStart = segEnd;
    segEnd.x += owner->vel.x * D_8007DB88[1];
    segEnd.y += owner->vel.y * D_8007DB88[1];
    segEnd.z += owner->vel.z * D_8007DB88[1];
    if (((segEnd.x == segStart.x) && (segEnd.x == segStart.y)) && (segEnd.z == segStart.z))
    {
      segEnd.y += *((f32 *) 0x2162F0);
    }
    if (segmentHitsSphere(&segStart, &segEnd, owner->radius, &target->pos, target->obj->size))
    {
      P6D *matrix = animSlotIndices.items;
      matrixIndex = 0;
      if (animSlotIndices.count != 0)
      {
        f32 matrixRadius = *((f32 *) 0x2162F4);
        do
        {
          matrixPos.x = matrix->pos.x;
          matrixPos.y = matrix->pos.y;
          matrixPos.z = matrix->pos.z;
          if (segmentHitsSphere(&segStart, &segEnd, owner->radius, &matrixPos, matrixRadius))
          {
            if (collisionEntryCount < 10)
            {
              { collisionEntries[collisionEntryCount].type = 3; }
              collisionEntries[collisionEntryCount].pos = segEnd;
              collisionEntries[collisionEntryCount].index = matrixIndex;
              collisionEntryCount++;
            } else {
                dead_count_0++;
            }
          }
          matrixIndex++;
          matrix++;
        }
        while (matrixIndex < animSlotIndices.count);
      }
    }        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
 }
  }
}
