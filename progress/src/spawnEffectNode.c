typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} SpawnVec;
typedef union 
{
  s32 word;
  struct 
  {
    s16 high;
    s16 low;
  } half;
} SpawnSound;
typedef struct 
{
  s32 id;
  s32 mode;
  f32 unk08;
  u8 pad0C[4];
  f32 unk10;
  u8 pad14[8];
  f32 minScale;
  f32 maxScale;
  u8 pad24[0xE];
  u8 flags;
  u8 pad33[5];
  SpawnSound sound38;
  u8 pad3C[0x10];
  SpawnSound sound4C;
} SpawnEntry;
typedef struct SpawnNode SpawnNode;
typedef struct 
{
  u16 type;
  u16 subtype;
  u32 count;
  SpawnEntry *entries;
  void (*init)(SpawnNode *);
} SpawnDef;
struct SpawnNode
{
  SpawnNode *next;
  SpawnNode *prev;
  SpawnDef *def;
  u8 pad0C[0xC];
  s32 unk18;
  void *sound;
  u8 pad20[4];
  f32 unk24;
  u8 pad28[0x14];
  u32 unk3C;
  u8 pad40[4];
  u32 index;
  u8 pad48[4];
  u16 unk4C;
  s16 unk4E;
  u8 flags;
  u8 unk51;
  u16 subtype;
  SpawnVec pos;
  u8 pad60[0xC];
  SpawnVec dir;
  u8 pad78[0x24];
};
extern SpawnVec splashVelocity;
extern s32 spawnTriggersDisabled[];
typedef struct 
{
  u16 value;
} GlobalU16;
extern GlobalU16 D_8005EA0E;
typedef struct { SpawnVec rot; u8 pad0C[0x1C]; f32 m[3][3]; } View;
extern View D_80075574;
extern SpawnNode *gFreeObjectHead;
extern SpawnNode *gObjectList;
s32 playPositionalSound(s16, s32, s32);
void *queuePointEffect(s32, s32, s16);
s8 *memsetBytes(s8 *, s8, s32);
f32 randomFloatUpTo(f32);
void mtxRotateVec(void *, void *, void *);
void mtxMulPoint(f32, f32, f32, void *, void *);
void vec3Normalize(void *);
void playSweepSlotSound(void *, s32);
s32 checkSpiritSpawnStep(SpawnDef *);
static inline SpawnNode *popNode(void) {
    SpawnNode *n = gFreeObjectHead;
    gFreeObjectHead = n->next;
    memsetBytes((s8 *) n, 0, 0x9C);
    return n;
}
/* Takes a node from the free list, fills it from the spawn definition and the caller's position and direction, and links it into the active list; plays the failure sound if the spawn is refused. */ SpawnNode *spawnEffectNode(SpawnVec *pos, SpawnVec *dir, SpawnDef *def, s32 flags, s32 matchId, s32 id) {
    SpawnDef *spawnDef = def;
    SpawnNode *node;
    u32 idx;
    f32 scale;
    SpawnVec localDir;
    SpawnVec camOffset;

    if (gFreeObjectHead == NULL) {
        return NULL;
    }
    if (spawnDef == NULL) {
        return NULL;
    }
    if (!(u8) checkSpiritSpawnStep(spawnDef)) {
        if (spawnDef->entries[0].sound4C.word != -1) {
            playPositionalSound(spawnDef->entries[0].sound4C.half.low, (s32) pos, 0);
        }
        return NULL;
    }
    node = popNode();
    if (*&matchId != 1) {
        node->index = 0;
    } else {
        for (idx = 0; idx < spawnDef->count; idx++) {
            if (spawnDef->entries[idx].id == id) {
                node->index = idx;
                break;
            }
        }
        node->index = 0;
    }
    node->subtype = node->unk4C = D_8005EA0E.value;
    if (pos != NULL) {
        node->pos = *pos;
    } else {
        node->pos = splashVelocity;
    }
    if (dir != NULL) {
        node->dir = *dir;
    } else {
        node->dir = splashVelocity;
    }
    node->flags = flags;
    node->def = def;
    node->unk4E = 0;
    node->unk51 = 0;
    node->unk18 = 0;
    node->flags &= 0xFB;
    if (spawnDef->entries[node->index].flags & 1) {
        vec3Normalize(&node->dir);
        scale = randomFloatUpTo(spawnDef->entries[node->index].maxScale - spawnDef->entries[node->index].minScale) + spawnDef->entries[node->index].minScale;
        node->dir.x *= scale;
        node->dir.y *= scale;
        node->dir.z *= scale;
    }
    if (spawnDef->entries[node->index].flags & 2) {
        mtxRotateVec(&D_80075574, &localDir, D_80075574.m);
        mtxMulPoint(0.0f, 0.0f, localDir.z, &camOffset, D_80075574.m);
        node->dir.x += camOffset.x;
        node->dir.y += camOffset.y;
        node->dir.z += camOffset.z;
    }
    if (spawnDef->init != NULL) {
        spawnDef->init(node);
    }
    node->unk3C = spawnDef->entries[node->index].unk10;
    node->unk24 = spawnDef->entries[node->index].unk08;
    node->subtype = spawnDef->subtype;
    if (spawnTriggersDisabled[0] == 0 || (s16) node->subtype != 2) {
        playSweepSlotSound(node, 0);
        if (node->def->entries[node->index].sound38.word != -1) {
            node->sound = queuePointEffect((s32) &node->pos, 0x7F, node->def->entries[node->index].sound38.half.low);
        }
    }
    node->next = gObjectList;
    if (gObjectList != NULL) {
        gObjectList->prev = node;
    }
    node->prev = NULL;
    gObjectList = node;
    return node;
}
