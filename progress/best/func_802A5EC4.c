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
extern SpawnVec D_80036B1C;
extern s32 D_800458F0;
typedef struct 
{
  u16 value;
} __repair_global_u16;
extern __repair_global_u16 D_8005EA0E;
extern u8 D_80075574[];
extern SpawnNode *D_8007BD60;
extern SpawnNode *D_8007BD64;
s32 func_80109318(s16, s32, s32);
void *func_80109918(s32, s32, s16);
s8 *func_8011BA20(s8 *, s8, s32);
f32 func_8022EC3C(f32);
void func_80239FCC(void *, void *, void *);
void func_8023A0DC(f32, f32, f32, void *, void *);
void func_8025D960(void *);
void func_802A64B0(void *, s32);
s32 func_802A6650(SpawnDef *);
SpawnNode *func_802A5EC4(SpawnVec *pos, SpawnVec *dir, SpawnDef *def, s8 flags, s32 find, s32 id)
{
  u8 *__base_D_80075574;
  SpawnNode *node;
  SpawnNode *freeNode;
  SpawnDef *info = def;
  SpawnEntry *entry;
  u32 i;
  u32 count;
  f32 scale;
  SpawnVec projected;
  SpawnVec offset;
  u8 *matrix;
  u16 subtype;
  if (D_8007BD60 == NULL)
  {
    goto fail;
  }
  do
  {
    node = NULL;
    if (info == NULL)
    {
      return (SpawnNode *) info;
    }
    if (!((u8) func_802A6650(info)))
    {
      if (info->entries[0].sound4C.word != (-1))
      {
        do { func_80109318(info->entries[0].sound4C.half.low, (s32) pos, 0); } while (0);
      }
      fail:
      node = NULL;

      return (SpawnNode *) info;
    }
    freeNode = D_8007BD60; D_8007BD60 = freeNode->next;
    func_8011BA20((s8 *) freeNode, 0, 0x9C);
    node = freeNode;
    if (find != 1)
    {
      node->index = 0;
    }
    else
    {
 do { count = info->count; i = 0; if (count != 0) { entry = info->entries; do { if (entry->id == id) { node->index = i; goto found; } i++; entry++; } while (i < count); } node->index = 0; } while (0);
      found:
      ;

      ;
      ;
    }
    node->unk4C = D_8005EA0E.value; node->subtype = D_8005EA0E.value;
    if (pos != NULL)
    {
      node->pos = *pos;
    }
    else
    {
      node->pos = D_80036B1C;
    }
    if (dir != NULL)
    {
do {
      node->dir = *dir; node->flags = flags;
} while (0);
}
    else
    {
      node->dir = D_80036B1C; node->flags = flags;
    }
    do { node->def = def; node->unk4E = 0; node->unk51 = 0; node->unk18 = 0; node->flags = ((u8) flags) & 0xFB;
    if (info->entries[node->index].flags & 1)
    {
      func_8025D960(&node->dir);
      scale = func_8022EC3C(((SpawnEntry *) (node->index + info->entries))->maxScale - ((SpawnEntry *) (node->index + info->entries))->minScale); scale += info->entries[node->index].minScale; node->dir.x *= scale; node->dir.y *= scale; node->dir.z *= scale;
    }
    if (info->entries[node->index].flags & 2)
    {
      __base_D_80075574 = D_80075574; matrix = __base_D_80075574 + 0x28;
      func_80239FCC(__base_D_80075574, &projected, matrix);
      func_8023A0DC(0.0f, 0.0f, projected.z, &offset, matrix);
      node->dir.x += offset.x; node->dir.y += offset.y; node->dir.z += offset.z;
    }
    if (info->init != NULL)
    {
      info->init(node);
    }
    {
      f32 value = info->entries[node->index].unk10;
      f32 limit = *((f32 *) 0x2162BC);
      u32 converted;
      if (!(limit <= value))
      {
        converted = (s32) value;
      }
      else
      {
        converted = (s32) (value - limit); converted = converted | 0x80000000;
      }
      node->unk3C = converted;
    }
    node->unk24 = info->entries[node->index].unk08; } while (0); subtype = info->subtype; node->subtype = subtype;
  }
  while (0);
  if ((D_800458F0 == 0) || (((s16) subtype) != 2))
  {
    func_802A64B0(node, 0);
    if ((node->index + node->def->entries)->sound38.word != (-1))
    {
      node->sound = func_80109918((s32) (&node->pos), 0x7F, (node->index + node->def->entries)->sound38.half.low);
    }
  }
  node->next = D_8007BD64;
  if (D_8007BD64 != NULL)
  {
    D_8007BD64->prev = node;
  }
  node->prev = NULL;
  D_8007BD64 = node;
  return (SpawnNode *) info;
}
