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
extern SpawnVec effectSourcePoints;
extern s32 D_800458F0[];
typedef struct 
{
  u16 value;
} GlobalU16;
extern GlobalU16 D_8005EA0E;
typedef struct { SpawnVec rot; u8 pad0C[0x1C]; f32 m[3][3]; } View;
extern View D_80075574;
extern SpawnNode *D_8007BD60;
extern SpawnNode *D_8007BD64;
s32 playPositionalSound(s16, s32, s32);
void *func_80109918(s32, s32, s16);
s8 *func_8011BA20(s8 *, s8, s32);
f32 randomFloatUpTo(f32);
void func_80239FCC(void *, void *, void *);
void func_8023A0DC(f32, f32, f32, void *, void *);
void vec3Normalize(void *);
void func_802A64B0(void *, s32);
s32 func_802A6650(SpawnDef *);
static inline SpawnNode *popNode(void) {
    SpawnNode *n = D_8007BD60;
    D_8007BD60 = n->next;
    func_8011BA20((s8 *) n, 0, 0x9C);
    return n;
}
SpawnNode *func_802A5EC4(SpawnVec *pos, SpawnVec *dir, SpawnDef *def, s32 flags, s32 find, s32 id) {
    SpawnDef *info = def;
    SpawnNode *node;
    u32 i;
    f32 scale;
    SpawnVec projected;
    SpawnVec offset;

    if (D_8007BD60 == NULL) {
        return NULL;
    }
    if (info == NULL) {
        return NULL;
    }
    if (!(u8) func_802A6650(info)) {
        if (info->entries[0].sound4C.word != -1) {
            playPositionalSound(info->entries[0].sound4C.half.low, (s32) pos, 0);
        }
        return NULL;
    }
    node = popNode();
    if (*&find != 1) {
        node->index = 0;
    } else {
        for (i = 0; i < info->count; i++) {
            if (info->entries[i].id == id) {
                node->index = i;
                break;
            }
        }
        node->index = 0;
    }
    node->subtype = node->unk4C = D_8005EA0E.value;
    if (pos != NULL) {
        node->pos = *pos;
    } else {
        node->pos = effectSourcePoints;
    }
    if (dir != NULL) {
        node->dir = *dir;
    } else {
        node->dir = effectSourcePoints;
    }
    node->flags = flags;
    node->def = def;
    node->unk4E = 0;
    node->unk51 = 0;
    node->unk18 = 0;
    node->flags &= 0xFB;
    if (info->entries[node->index].flags & 1) {
        vec3Normalize(&node->dir);
        scale = randomFloatUpTo(info->entries[node->index].maxScale - info->entries[node->index].minScale) + info->entries[node->index].minScale;
        node->dir.x *= scale;
        node->dir.y *= scale;
        node->dir.z *= scale;
    }
    if (info->entries[node->index].flags & 2) {
        func_80239FCC(&D_80075574, &projected, D_80075574.m);
        func_8023A0DC(0.0f, 0.0f, projected.z, &offset, D_80075574.m);
        node->dir.x += offset.x;
        node->dir.y += offset.y;
        node->dir.z += offset.z;
    }
    if (info->init != NULL) {
        info->init(node);
    }
    node->unk3C = info->entries[node->index].unk10;
    node->unk24 = info->entries[node->index].unk08;
    node->subtype = info->subtype;
    if (D_800458F0[0] == 0 || (s16) node->subtype != 2) {
        func_802A64B0(node, 0);
        if (node->def->entries[node->index].sound38.word != -1) {
            node->sound = func_80109918((s32) &node->pos, 0x7F, node->def->entries[node->index].sound38.half.low);
        }
    }
    node->next = D_8007BD64;
    if (D_8007BD64 != NULL) {
        D_8007BD64->prev = node;
    }
    node->prev = NULL;
    D_8007BD64 = node;
    return node;
}
