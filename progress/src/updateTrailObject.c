typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} TrailVec;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} TrailQuat;
typedef struct 
{
  u8 pad_00[0x33];
  u8 flags;
  u8 pad_34[0x1C];
} TrailEntry;
typedef struct { u32 unk_00; TrailVec *target; u32 unk_08; TrailVec points[5][10]; u32 counts[5]; } TrailHistory;
typedef struct TrailObject TrailObject;
typedef struct 
{
  u8 pad_00[8];
  TrailEntry *entries;
  u8 pad_0C[0xC];
  void (*onExpire)(TrailObject *);
} TrailDefinition;
struct TrailObject
{
  u8 pad_00[8];
  TrailDefinition *definition;
  TrailHistory *history;
  u8 pad_10[0x20];
  f32 lifetime;
  u8 pad_34[0x10];
  s32 entry;
  u8 pad_48[6];
  u16 arrived;
  u8 flags;
  s8 mode;
  u8 pad_52[2];
  TrailVec position;
  TrailVec target;
  TrailVec velocity;
};
typedef struct 
{
  u8 pad_00[0x14];
  f32 step;
} TrailTime;
extern TrailTime pendingLevel;
f32 randomFloatRange(f32);
f32 vec3Normalize(TrailVec *);
void quatFromVectors(TrailVec *, TrailVec *, TrailQuat *);
void quatClampW(TrailQuat *, f32);
void quatRotateVec3(void *, void *, void *);
void updateCollisionOwner(TrailObject *);
/* Per-frame update for one trail object: shifts each trail's point history, steers the object toward its target, applies gravity while it is free, and runs its expire callback when its lifetime ends. */
void updateTrailObject(TrailObject *object)
{
  u32 trailIndex = 0;
  TrailDefinition *definition = object->definition;
  TrailHistory *history = object->history;
  TrailHistory *base = history;
  TrailVec delta;
  TrailVec direction;
  TrailQuat rotation;
  do
  {
    if (base != NULL)
    {
      s32 pointIndex = 9;
      do {
        base->points[trailIndex][pointIndex].x = base->points[trailIndex][pointIndex-1].x + randomFloatRange(8.0f);
        base->points[trailIndex][pointIndex].y = base->points[trailIndex][pointIndex-1].y + randomFloatRange(8.0f);
        base->points[trailIndex][pointIndex].z = base->points[trailIndex][pointIndex-1].z + randomFloatRange(8.0f);
        pointIndex--;
      } while (pointIndex != 0);
      base->points[trailIndex][0] = object->position;
      if ((++base->counts[trailIndex]) > 10U)
      {
        base->counts[trailIndex] = 10;
      }
    }
    trailIndex++;
  }
  while (trailIndex < 5U);
  if (!(object->flags & 4))
  {
    updateCollisionOwner(object);
    if (object->definition->entries[object->entry].flags & 1)
    {
      object->velocity.y -= pendingLevel.step * 0.9f;
    }
  }
  else
    if (object->mode == 0)
  {
    object->position.x += object->velocity.x * pendingLevel.step;
    object->position.y += object->velocity.y * pendingLevel.step;
    object->position.z += object->velocity.z * pendingLevel.step;
    delta.x = object->target.x - object->position.x;
    delta.y = object->target.y - object->position.y;
    delta.z = object->target.z - object->position.z;
    if (50.0f < vec3Normalize(&delta))
    {
      if (object->arrived == 0)
      {
        direction = object->velocity;
        vec3Normalize(&direction);
        quatFromVectors(&direction, &delta, &rotation);
        quatClampW(&rotation, 0.97814f);
        quatRotateVec3(&rotation, &direction, &object->velocity);
        object->velocity.x *= 12.0f;
        object->velocity.y *= 12.0f;
        object->velocity.z *= 12.0f;
      }
    }
    else
      if (object->arrived == 0)
    {
      object->arrived++;
    }
  }
  else
    if ((object->mode == 1) && (history != NULL))
  {
    if (history->target != NULL)
    {
      object->target = *history->target;
    }
    object->position.x += object->velocity.x * pendingLevel.step;
    object->position.y += object->velocity.y * pendingLevel.step;
    object->position.z += object->velocity.z * pendingLevel.step;
    delta.x = object->target.x - object->position.x;
    delta.y = object->target.y - object->position.y;
    delta.z = object->target.z - object->position.z;
    if (100.0f < vec3Normalize(&delta))
    {
      direction = object->velocity;
      vec3Normalize(&direction);
      quatFromVectors(&direction, &delta, &rotation);
      quatClampW(&rotation, 0.97814f);
      quatRotateVec3(&rotation, &direction, &object->velocity);
      object->velocity.x *= 15.0f;
      object->velocity.y *= 15.0f;
      object->velocity.z *= 15.0f;
    }
  }
  object->lifetime = object->lifetime - pendingLevel.step;
  if (object->lifetime <= 0.0f)
  {
    object->lifetime = 0.0f;
  }
  if ((object->lifetime <= 0.0f) && (definition->onExpire != NULL))
  {
    definition->onExpire(object);
  }
}
