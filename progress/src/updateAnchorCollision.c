#define F32_AT(addr) (*(const f32 *)(addr))
#define F64_AT(addr) (*(const f64 *)(addr))
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct 
{
  Vec3 pos;
  f32 unk0C;
} Vertex;
typedef struct 
{
  u16 index;
  s16 height;
  s16 unk04;
} FaceIndex;
typedef struct 
{
  u8 pad00[0x18];
  FaceIndex *heights;
  Vertex *vertices;
  FaceIndex *faces;
} Mesh;
typedef struct 
{
  u8 count;
  u8 pad01[5];
  u16 firstFace;
  u16 vertex;
} Region;
typedef struct 
{
  u8 pad00[0x14];
  s16 type;
} ObjectType;
typedef struct 
{
  u8 pad00[0x28];
  f32 height;
  u8 pad2C[8];
  f32 matrix[3][3];
  u8 pad58[0x30];
  ObjectType *type;
} Object;
typedef struct 
{
  Mesh *mesh;
  Object *object;
  Region *region;
} Entry;
struct S_D_80044EB0
{
  s32 active;
  u8 pad04[0x12];
  s16 loaded;
  u8 pad18[4];
  Entry entries[5];
};
typedef struct 
{
  s32 active;
  u8 pad04[0x12];
  s16 loaded;
  u8 pad18[0x148];
  s32 otherActive;
  u8 pad164[0x12];
  s16 otherLoaded;
} GroupState;
typedef struct 
{
  u8 pad00[4];
  u16 flags;
  u8 pad06[0x32];
} Scene;
typedef struct 
{
  u8 pad00[4];
  s16 index;
  u8 pad06[0x2A];
  Scene *scenes;
} SceneState;
typedef struct 
{
  u8 pad00[0xC];
  Vec3 direction;
  u8 pad18[0xC];
  Vec3 pos;
} ViewState;
extern GroupState *D_80045404;
extern S_D_80044EB0 sweepContacts;
extern S_D_80044EB0 D_80045068;
extern SceneState animSlotIndices;
extern ViewState levelTarget;
extern Vec3 D_8007BDA8;
extern Vec3 effectTargetTravel;
extern Mesh *gSweepMesh;
extern f32 gSweepOffset[];
extern s16 gLevelFrameCount;
extern u32 gInputFlags;
void vecNormalize(Vec3 *);
f32 sweepLevelTargetPath(Vec3 *, Vec3 *, f32);
void tryAdvanceEffectTarget(f32, f32);
inline static void transform(Vec3 *out, const Vec3 *in, f32 matrix[3][3])
{
  out->x = ((in->x * matrix[0][0]) + (in->y * matrix[0][1])) + (in->z * matrix[0][2]);
  out->y = ((in->x * matrix[1][0]) + (in->y * matrix[1][1])) + (in->z * matrix[1][2]);
  out->z = ((in->x * matrix[2][0]) + (in->y * matrix[2][1])) + (in->z * matrix[2][2]);
}

inline static f32 inline_fn(f32 arg0)
{
  return arg0;
}

/* Keeps levelTarget clear of the ground and walls: checks the terrain height below it in both mesh groups, then probes forward along its motion and applies the correction when it would hit something. */ void updateAnchorCollision(void)
{
  Vec3 pos;
  Vec3 end;
  Vec3 local;
  Vec3 transformed;
  GroupState *state = D_80045404;
  f32 base = F32_AT(0x217F60);
  s32 group;
  f32 first;
  f32 second;
  f32 movement;
  f32 direction;
  f32 limit;
  if ((((state->loaded == 0) || (state->active == 0)) || (!(animSlotIndices.scenes[animSlotIndices.index].flags & 1))) || ((state->otherLoaded != 0) && (state->otherActive != 0)))
  {
    return;
    if (1)
    {
    }
  }
  group = 0;
  do
  {
    S_D_80044EB0 *owner = (group) ? (&sweepContacts) : (&D_80045068);
    s32 i = 0;
    u8 *cursor = (u8 *) owner;
    do
    {
      Mesh *mesh;
      Region *region;
      Vertex *vertex;
      Object *object;
      void *value;
      f32 height;
      FaceIndex *faces;
      FaceIndex *heights;
      s32 j;
      int count;
      f32 top;
      f32 relative;
      if ((owner->loaded == 0) || (owner->active == 0))
      {
        goto next_entry;
      }
      mesh = owner->entries[i].mesh;
      if (mesh == ((Mesh *) (-1)))
      {
        break;
      }
      region = owner->entries[i].region;
      if (region == NULL)
      {
        break;
      }
      gSweepMesh = mesh;
      vertex = &mesh->vertices[region->vertex];
      if (vertex == NULL)
      {
        goto next_entry;
      }
      value = owner->entries[i].object;
      if (value == NULL)
      {
        goto next_entry;
      }
      value = ((Object *)value)->type;
      if (value == NULL)
      {
        height = vertex->pos.y;
      }
      else
      {
        if (((ObjectType *)value)->type == 5)
        {
          goto next_entry;
        }
        local.x = vertex->pos.x;
        local.y = vertex->pos.y;
        local.z = vertex->pos.z;
        do
        {
          transform(&transformed, &local, owner->entries[i].object->matrix);
        }
        while (0);
        height = transformed.y;
      }
      if (!(__builtin_fabs(height) < F64_AT(0x217F68)))
      {
        goto next_entry;
      }
      faces = &gSweepMesh->faces[region->firstFace];
      heights = gSweepMesh->heights;
      j = 1;
      top = heights[faces->index].height;
      count = region->count;
      if (j < count)
      {
        FaceIndex *loopHeights = heights;
        int loopCount = count;
        FaceIndex *face = faces + 1;
        do
        {
          do
          {
            f32 next = loopHeights[face->index].height;
            if (top < next)
            {
              top = next;
            }
            j++;
            face++;
          }
          while (j < loopCount);
        }
        while (0);
      }
      relative = top - (inline_fn(levelTarget.pos.y) - F32_AT(0x217F70));
      object = owner->entries[i].object;
      if (object->type != NULL)
      {
        relative += object->height;
      }
      else
      {
        relative += gSweepOffset[1];
      }
      if (relative < F32_AT(0x217F74))
      {
        second = base * F32_AT(0x217F78);
        first = relative + F32_AT(0x217F7C);
        tryAdvanceEffectTarget(first, second);
        return;
      }
      next_entry:
      i++;

    }
    while (i < 5);
  }
  while ((++group) < 2);
  if (gInputFlags & 2)
  {
    return;
  }
  movement = (D_8007BDA8.x * D_8007BDA8.x) + (D_8007BDA8.z * D_8007BDA8.z);
  direction = (levelTarget.direction.x * levelTarget.direction.x) + (levelTarget.direction.z * levelTarget.direction.z);
  if (!(((direction * F32_AT(0x217F80)) < movement) || (movement < F32_AT(0x217F84))))
  {
    return;
  }
  limit = F32_AT(0x217F88);
  if ((((movement < limit) && (gLevelFrameCount < 5)) || (F32_AT(0x217F8C) < direction)) || (limit < (((effectTargetTravel.x * effectTargetTravel.x) + (effectTargetTravel.y * effectTargetTravel.y)) + ((&effectTargetTravel)->z * effectTargetTravel.z))))
  {
    return;
  }
  pos.x = levelTarget.pos.x;
  pos.z = levelTarget.pos.z;
  pos.y = levelTarget.pos.y - F32_AT(0x217F90);
  end = levelTarget.direction;
  vecNormalize(&end);
  {
    f32 x = *(volatile f32 *)&end.x;
    f32 scale = F32_AT(0x217F94);
    f32 distance = F32_AT(0x217F98);
    end.x = x * scale;
    end.y *= scale;
    end.z *= scale;
    end.x += pos.x;
    end.y += pos.y;
    end.z += pos.z;
    if (sweepLevelTargetPath(&pos, &end, distance) != 0.0f)
    {
      return;
    }
    first = distance;
    second = F32_AT(0x217F9C);
  }
  tryAdvanceEffectTarget(first, second);

}



