typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} SpawnVector;
typedef struct 
{
  s32 archive;
  s16 model;
  s16 resource;
  s32 effect;
  u8 pad0C[0xC];
  u16 flags;
  u8 pad1A[0x12];
} SpawnDefinition;
typedef struct 
{
  u16 *ids;
  u8 pad04[8];
} SpawnResources;
typedef struct 
{
  u8 pad00[8];
  s16 mode;
  u8 pad0A[0x2A];
} SpawnMode;
typedef struct 
{
  u8 pad00[0x3C];
  u16 flags;
} SpawnModel;
typedef struct SpawnObject SpawnObject;
typedef struct 
{
  u8 pad00[8];
  SpawnObject *owner;
  const SpawnDefinition *definition;
} SpawnNode;
struct SpawnObject
{
  u8 pad00[0xC];
  s32 unk0C;
  s32 unk10;
  s32 unk14;
  SpawnVector rotation;
  SpawnVector position;
  f32 unk30;
  u8 pad34[0x30];
  SpawnModel *model;
  s32 effect;
  s32 unk6C;
  u8 unk70;
  u8 unk71;
  s16 unk72;
  u8 pad74[6];
  s16 unk7A;
  u8 pad7C[2];
  u16 flags;
  s32 resource;
  s32 unk84;
  SpawnNode *node;
};
extern s32 activeModelSlot;
extern const SpawnResources D_200468[];
extern const SpawnDefinition D_203A10[];
extern const SpawnMode gLevelInfo[];
extern char D_25B6C0[];
extern s32 gGlowEffectHandle;
extern s32 D_8002C684[];
extern s32 D_8002C7C4[];
extern s32 D_8002C7D4[];
extern s32 currentLevel;
extern u16 slotBlobIds[];
typedef struct {
    u8 pad00[0x2C];
    u8 active[4];
    s32 mode[4];
    f32 elapsed[2];
    u8 unk48[2];
    s8 unk4A[2];
    u8 pad4C[0x20];
    f32 vec[2][4];
} SpawnGlobals;
extern SpawnGlobals pendingLevel;
s32 getImageBankHandle(s32, s16);
void addBlobRequesterById(u16, SpawnModel **);
void computeModelBounds(SpawnModel *, void *);
SpawnNode *appendToPointList(s32 *, SpawnObject *, s32, void *, s32);
void *createMarkedChildNode(s32, s32);
void applyActorScale(SpawnObject *);
s32 createEffectInstance(s32);
SpawnObject *allocEffectObject(void);
s32 **getPointListTable(void);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
SpawnNode *func_8026A828(SpawnVector *position, SpawnVector *rotation, s32 type, s32 tag, s32 slot) {
    SpawnObject *obj;
    s32 resource = type;

    obj = allocEffectObject();
    obj->unk84 = 0;
    obj->position.x = position->x;
    obj->position.y = position->y;
    obj->position.z = position->z;
    obj->rotation.x = rotation->x;
    obj->rotation.y = rotation->y;
    obj->rotation.z = rotation->z;
    obj->unk0C = 0;
    obj->unk10 = 0;
    obj->unk14 = 0;
    obj->effect = 0;
    obj->unk6C = 0;
    obj->unk70 = 255;
    obj->unk72 = 0;
    switch (type) {
    case 7:
    case 25:
        obj->model = (SpawnModel *)effectSampleTexture(4, 0.0f);
        obj->resource = effectGetHandle(D_8002C684[0]);
        resource = 4;
        pendingLevel.elapsed[slot] = 0.0f;
        pendingLevel.active[slot] = 1;
        pendingLevel.unk48[slot] = 0;
        pendingLevel.unk4A[slot] = -1;
        if (gLevelInfo[currentLevel].mode == 1) {
            pendingLevel.mode[slot] = 1;
        } else {
            pendingLevel.mode[slot] = 0;
        }
        break;
    case 11:
        pendingLevel.mode[slot] = 2;
        pendingLevel.elapsed[slot] = 0.0f;
        pendingLevel.unk48[slot] = 0;
        pendingLevel.unk4A[slot] = -1;
        pendingLevel.active[slot] = 0;
        resource = -1;
        gGlowEffectHandle = obj->resource = getImageBankHandle(D_203A10[type].archive, D_203A10[type].resource);
        obj->model = createMarkedChildNode(D_203A10[type].archive, D_203A10[type].model);
        break;
    case 3:
        pendingLevel.mode[slot] = 6;
        pendingLevel.elapsed[slot] = 0.0f;
        pendingLevel.unk48[slot] = 0;
        pendingLevel.unk4A[slot] = -1;
        pendingLevel.active[slot] = 0;
        resource = -1;
        gGlowEffectHandle = obj->resource = getImageBankHandle(D_203A10[type].archive, D_203A10[type].resource);
        obj->model = createMarkedChildNode(D_203A10[type].archive, D_203A10[type].model);
        break;
    case 2:
        pendingLevel.mode[slot] = 5;
        pendingLevel.elapsed[slot] = 0.0f;
        pendingLevel.unk48[slot] = 0;
        pendingLevel.unk4A[slot] = -1;
        pendingLevel.active[slot] = 0;
        pendingLevel.vec[slot][0] = 0.0f;
        resource = -1;
        gGlowEffectHandle = obj->resource = getImageBankHandle(D_203A10[type].archive, D_203A10[type].resource);
        obj->model = createMarkedChildNode(D_203A10[type].archive, D_203A10[type].model);
        break;
    case 30:
        pendingLevel.elapsed[slot] = 0.0f;
        pendingLevel.active[slot] = 1;
        pendingLevel.unk48[slot] = 0;
        pendingLevel.unk4A[slot] = -1;
        pendingLevel.mode[slot] = 3;
        obj->model = (SpawnModel *)effectSampleTexture(7, 0.0f);
        resource = -1;
        obj->resource = 0;
        pendingLevel.vec[slot][0] = 2.0f;
        pendingLevel.vec[slot][1] = 6.0f;
        break;
    case 18:
        pendingLevel.mode[slot] = 4;
        pendingLevel.elapsed[slot] = 0.0f;
        pendingLevel.unk48[slot] = 0;
        pendingLevel.unk4A[slot] = -1;
        pendingLevel.active[slot] = 0;
        resource = -1;
        gGlowEffectHandle = obj->resource = getImageBankHandle(D_203A10[type].archive, D_203A10[type].resource);
        obj->model = createMarkedChildNode(D_203A10[type].archive, D_203A10[type].model);
        break;
    case 10:
        pendingLevel.mode[slot] = 7;
        pendingLevel.elapsed[slot] = 0.0f;
        pendingLevel.unk48[slot] = 0;
        pendingLevel.unk4A[slot] = -1;
        pendingLevel.active[slot] = 0;
        pendingLevel.vec[slot][0] = 0.0f;
        pendingLevel.vec[slot][1] = 0.0f;
        pendingLevel.vec[slot][2] = 0.0f;
        pendingLevel.vec[slot][3] = 0.0f;
        resource = -1;
        gGlowEffectHandle = obj->resource = getImageBankHandle(D_203A10[type].archive, D_203A10[type].resource);
        obj->model = createMarkedChildNode(D_203A10[type].archive, D_203A10[type].model);
        break;
    case 29:
        pendingLevel.mode[slot] = 8;
        pendingLevel.elapsed[slot] = 0.0f;
        pendingLevel.unk48[slot] = 0;
        pendingLevel.unk4A[slot] = -1;
        pendingLevel.active[slot] = 0;
        pendingLevel.vec[slot][0] = 0.0f;
        pendingLevel.vec[slot][1] = 0.0f;
        resource = -1;
        gGlowEffectHandle = obj->resource = getImageBankHandle(D_203A10[type].archive, D_203A10[type].resource);
        obj->model = createMarkedChildNode(D_203A10[type].archive, D_203A10[type].model);
        break;
    case 12:
        pendingLevel.elapsed[slot] = 0.0f;
        pendingLevel.active[slot] = 1;
        pendingLevel.unk48[slot] = 0;
        pendingLevel.unk4A[slot] = -1;
        pendingLevel.mode[slot] = 9;
        obj->model = (SpawnModel *)effectSampleTexture(24, 0.0f);
        resource = 24;
        obj->resource = effectGetHandle(D_8002C7C4[0]);
        break;
    case 13:
        pendingLevel.elapsed[slot] = 0.0f;
        pendingLevel.active[slot] = 1;
        pendingLevel.unk48[slot] = 0;
        pendingLevel.unk4A[slot] = -1;
        pendingLevel.mode[slot] = 10;
        obj->model = (SpawnModel *)effectSampleTexture(25, 0.0f);
        resource = 25;
        obj->resource = effectGetHandle(D_8002C7D4[0]);
        break;
    default:
        resource = -1;
        gGlowEffectHandle = obj->resource = getImageBankHandle(D_203A10[type].archive, D_203A10[type].resource);
        obj->model = createMarkedChildNode(D_203A10[type].archive, D_203A10[type].model);
        pendingLevel.active[slot] = 0;
        break;
    }
    if (!(D_203A10[type].flags & 0xC)) {
        obj->model->flags &= ~8;
    }
    obj->flags = D_203A10[type].flags & ~1;
    obj->unk7A = tag;
    obj->unk30 = 1.0f;
    obj->unk71 = activeModelSlot;
    if (D_203A10[type].effect != 0) {
        obj->effect = createEffectInstance(D_203A10[type].effect);
    }
    computeModelBounds(obj->model, (u8 *)obj->model + 0xC);
    obj->unk71 = activeModelSlot;
    applyActorScale(obj);
    obj->node = appendToPointList(getPointListTable()[activeModelSlot], obj, type, D_25B6C0, 2);
    obj->node->definition = &D_203A10[type];
    if (resource != -1) {
        slotBlobIds[slot] = *D_200468[resource].ids;
        addBlobRequesterById(slotBlobIds[slot], &obj->model);
        addBlobRequesterById(slotBlobIds[slot], &obj->node->owner->model);
    } else {
        slotBlobIds[slot] = 0xFFFF;
    }
    return obj->node;
}
