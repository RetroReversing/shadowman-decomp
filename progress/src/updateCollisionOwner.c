typedef struct CollisionOwner CollisionOwner;
typedef struct CollisionEntry CollisionEntry;
typedef struct CollisionItem CollisionItem;
typedef void (*CollisionCallback)(CollisionOwner *, s32, void *);
typedef void (*ItemCallback)(CollisionItem *);
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} CollisionVec;
typedef struct 
{
  u8 pad00[0x30];
  u8 flags;
  u8 pad31[2];
  u8 moveFlags;
  u8 pad34[0x1C];
} CollisionState;
typedef struct 
{
  s32 mode;
  u8 pad04[4];
  CollisionState *states;
  u8 pad0C[0x10];
  CollisionCallback callback;
} CollisionClass;
typedef struct 
{
  u8 pad00[0x20];
  ItemCallback callback;
} CollisionItemClass;
struct CollisionItem
{
  u8 pad00[0xC];
  CollisionItemClass *type;
  u8 pad10[6];
  s16 state;
};
struct CollisionOwner
{
  u8 pad00[8];
  CollisionClass *type;
  u8 pad0C[0x24];
  f32 speed;
  u8 pad34[8];
  u32 scale;
  u8 pad40[4];
  s32 state;
  u8 pad48[8];
  u8 id;
  u8 pad51[3];
  CollisionVec pos;
  u8 pad60[0xC];
  CollisionVec velocity;
};
struct CollisionEntry
{
  s8 kind;
  u8 pad01[3];
  u8 data[8];
  CollisionVec pos;
  CollisionItem *item;
  s32 id;
  u8 pad20[4];
};
typedef struct 
{
  u8 pad00[0x14];
  f32 step;
} CollisionClock;
void func_80239480(void *);
void func_8023959C(void *);
f32 func_8025DA38(f32, f32, f32);
void spawnSurfaceEffect(f32, void *, s32, s32);
void *spawnEffectInstance(f32, s32, s32, s32);
void playSweepSlotSound(void *, s32);
void sweepShotAgainstTargets(void *);
void sweepOwnerMotion(void *);
void bounceEffectOnSweepHit(void *, CollisionEntry *);
void func_802A7A58(void *);
u8 func_802A7C3C(void *);
extern u8 D_2A706C;
extern u8 D_2A793C;
extern u8 D_2A7B60;
extern u8 effectMatrices;
extern u32 collisionEntryCount;
extern CollisionEntry collisionEntries[];
extern s32 D_8007BD3C;
extern CollisionOwner *D_8007BD48;
extern CollisionVec D_8007BD50;
extern u8 D_8007BD5C;
extern CollisionOwner *currentOwner;
extern CollisionClass *currentOwnerType;
extern CollisionClock pendingLevel;
/* Per-frame collision update for one owner: dispatches contact callbacks for the nearest collision entry, then applies the owner's velocity to its position. */ void updateCollisionOwner(CollisionOwner *owner)
{
  CollisionClass *type;
  CollisionEntry *best;
  CollisionEntry *entry;
  CollisionCallback callback;
  CollisionItem *item;
  ItemCallback itemCallback;
  u32 index;
  f32 range;
  f32 distance;
  s32 scale;
  f64 converted;
  currentOwner = owner;
  D_8007BD5C = 0;
  type = owner->type;
  range = *((f32 *) 0x2162CC);
  collisionEntryCount = 0;
  currentOwnerType = type;
  best = NULL;
  if (type->mode == 4)
  {
    func_802A7A58(owner);
    if ((currentOwnerType->states[owner->state].flags & 1) && (owner->id != 0x21))
    {
      func_80239480(&D_2A793C);
    }
    if (currentOwnerType->states[owner->state].flags & 4)
    {
      func_8023959C(&D_2A7B60);
    }
    if (collisionEntryCount != 0)
    {
      for (index = 0; index < collisionEntryCount; index++)
      {
        best = &collisionEntries[index];
        switch (best->kind)
        {
          case 3:
            if (!func_802A7C3C(owner))
          {
            scale = 2 * (owner->scale * 50);
            converted = (f64) scale;
            if (scale < 0)
            {
              converted += *((f64 *) 0x2162D0);
            }
            spawnSurfaceEffect((f32) converted, &owner->pos, 5, 0);
          }
            playSweepSlotSound(owner, 2);
            callback = currentOwnerType->callback;
            if (callback != NULL)
          {
            callback(owner, 3, NULL);
          }
            break;

          case 1:
            callback = currentOwnerType->callback;
            if (callback != NULL)
          {
            callback(owner, 2, best->item);
          }
            item = best->item;
            if (0)
          {
          }
            itemCallback = item->type->callback;
            if ((item->state != 0x10) && (itemCallback != NULL))
          {
            D_8007BD48 = owner;
            itemCallback(best->item);
          }
            break;

          case 2:
            callback = currentOwnerType->callback;
            if (callback != NULL)
          {
            callback(owner, 1, best->item);
          }
            break;

        }

      }

    }
  }
  else
  {
    sweepShotAgainstTargets(owner);
    if (currentOwnerType->states[owner->state].flags & 1)
    {
      func_80239480(&D_2A706C);
    }
    sweepOwnerMotion(owner);
    if (collisionEntryCount != 0)
    {
      for (index = 0; index < collisionEntryCount; index++)
      {
        entry = &collisionEntries[index];
        distance = func_8025DA38(owner->pos.x - entry->pos.x, owner->pos.y - entry->pos.y, owner->pos.z - entry->pos.z);
        if (distance < range)
        {
          range = distance;
          best = entry;
        }
      }

      if (best != NULL)
      {
        switch (best->kind)
        {
          case 0:
            bounceEffectOnSweepHit(owner, best);
            callback = currentOwnerType->callback;
            if (callback != NULL)
          {
            callback(owner, 0, best->data);
          }
            break;

          case 1:
            bounceEffectOnSweepHit(owner, best);
            callback = currentOwnerType->callback;
            if (callback != NULL)
          {
            callback(owner, 2, best->item);
          }
            break;

          case 3:
            if (!func_802A7C3C(owner))
          {
            if (currentOwnerType->mode == 5)
            {
              scale = owner->scale * 100;
              converted = (f64) scale;
              if (scale < 0)
              {
                converted += *((f64 *) 0x2162D8);
              }
              spawnSurfaceEffect((f32) converted, &owner->pos, 3, best->id + 0x16);
              spawnEffectInstance(*((f32 *) 0x2162E0), (s32) (&effectMatrices), best->id, 0);
            }
            else
            {
              scale = owner->scale * 100;
              converted = (f64) scale;
              if (scale < 0)
              {
                converted += *((f64 *) 0x2162E8);
              }
              spawnSurfaceEffect((f32) converted, &owner->pos, 5, best->id + 0x16);
            }
          }
            playSweepSlotSound(owner, 2);
            owner->speed = 0.0f;
            callback = currentOwnerType->callback;
            if (callback != NULL)
          {
            callback(owner, 3, NULL);
          }
            break;

          case 2:
          {
            CollisionCallback notify;
            do
            {
              D_8007BD50 = best->pos;
            }
            while (0);
            notify = currentOwnerType->callback;
            D_8007BD3C = best->id;
            if (notify != NULL)
            {
              notify(owner, 1, best->item);
            }
            break;
          }

        }

      }
    }
  }
  if ((owner->speed != 0.0f) && ((!(currentOwnerType->states[owner->state].moveFlags & 2)) || (D_8007BD5C == 0)))
  {
    owner->pos.x += owner->velocity.x * pendingLevel.step;
    owner->pos.y += owner->velocity.y * pendingLevel.step;
    owner->pos.z += owner->velocity.z * pendingLevel.step;
  }
}
