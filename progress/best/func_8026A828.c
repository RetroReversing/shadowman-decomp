#define SLOT_BYTES ((SpawnSlotBytes *)(D_8007DB78 + slot))
#define SLOT_WORDS ((SpawnSlotWords *)(D_8007DB78 + slot * 4))
#define SLOT_VECTOR ((SpawnSlotVector *)(D_8007DB78 + slot * 16))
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
  SpawnDefinition *definition;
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
typedef union 
{
  s32 index;
  u8 bytes[4];
} SpawnSelector;
extern SpawnSelector D_8005EA0C;
extern SpawnResources D_00200468[];
extern SpawnDefinition D_00203A10[];
extern SpawnMode D_00209890[];
extern u32 D_0020E290[];
extern char D_0025B6C0[];
extern s32 D_8002C1B0;
extern s32 D_8002C684;
extern s32 D_8002C7C4;
extern s32 D_8002C7D4;
extern s32 D_80074BB0;
extern u16 D_80075B40[];
extern u8 D_8007DB78[];
s32 func_8021DD0C(s32, s16);
void func_80230D88(u16, SpawnModel **);
void func_80231380(SpawnModel *, void *);
SpawnNode *func_80239398(s32 *, SpawnObject *, s32, void *, s32);
void *func_8023A1D0(s32, s32);
void func_8023B094(SpawnObject *);
s32 func_8023B104(s32);
SpawnObject *func_8023C3E0(void);
s32 **func_80261408(void);
s32 func_80296738(s32);
s32 func_802968C0(s32, f32);
typedef struct 
{
  u8 pad00[0x2C];
  u8 active;
  u8 pad2D[0x1B];
  u8 unk48;
  u8 pad49;
  u8 unk4A;
} SpawnSlotBytes;
typedef struct 
{
  u8 pad00[0x30];
  s32 mode;
  u8 pad34[0xC];
  f32 elapsed;
} SpawnSlotWords;
typedef struct 
{
  u8 pad00[0x6C];
  f32 vec[4];
} SpawnSlotVector;
SpawnNode *func_8026A828(SpawnVector *position, SpawnVector *rotation, s32 type, s32 tag, s32 slot)
{
  SpawnDefinition *tab1;
  SpawnDefinition *tab2;
  SpawnDefinition *tab4;
  SpawnDefinition *tab5;
  SpawnDefinition *tab6;
  SpawnObject *obj;
  SpawnDefinition *def;
  SpawnDefinition *__repair_phase_def;
  s32 resourceIndex = type;
  s32 resourceId;
  s32 effect;
  u16 flags;
  SpawnModel *model;
  SpawnNode *node;
  s32 **nodes;
  f32 zero;
  u32 dispatch = 0;
  obj = func_8023C3E0();
  obj->unk84 = 0;
  obj->position.x = position->x;
  obj->position.y = position->y;
  obj->position.z = position->z;
  obj->rotation.x = rotation->x;
  obj->rotation.y = rotation->y;
  obj->unk70 = 255;
  obj->unk0C = 0;
  obj->unk10 = 0;
  obj->unk14 = 0;
  obj->effect = 0;
  obj->unk6C = 0;
  obj->unk72 = 0;
  obj->rotation.z = rotation->z;
  if ((((u32) type) - 2U) < 29U)
  {
    dispatch = (D_0020E290[type - 2] - 0x8026A828U) / 4;
  }
  switch (dispatch)
  {
    case 0x32:
      zero = 0.0f;
      obj->model = (SpawnModel *) func_802968C0(4, zero);
      resourceIndex = 4;
      obj->resource = func_80296738(D_8002C684);
      SLOT_WORDS->elapsed = zero;
      SLOT_BYTES->active = 1;
      SLOT_BYTES->unk48 = 0;
      SLOT_BYTES->unk4A = -1;
      if (D_00209890[D_80074BB0].mode == 1)
    {
      SLOT_WORDS->mode = 1;
    }
    else
    {
      SLOT_WORDS->mode = 0;
    }
      break;

    case 0x57:
      resourceIndex = -1;
      tab1 = D_00203A10;
      def = tab1 + type;
      SLOT_WORDS->mode = 2;
      SLOT_WORDS->elapsed = 0;
      SLOT_BYTES->unk48 = 0;
      SLOT_BYTES->unk4A = resourceIndex;
      SLOT_BYTES->active = 0;
      obj->resource = func_8021DD0C(def->archive, def->resource);
      D_8002C1B0 = obj->resource;
      obj->model = func_8023A1D0(def->archive, def->model);
      break;

    case 0x6F:
      resourceIndex = -1;
      tab2 = D_00203A10;
      def = tab2 + type;
      SLOT_WORDS->mode = 6;
      SLOT_WORDS->elapsed = 0;
      SLOT_BYTES->unk48 = 0;
      SLOT_BYTES->unk4A = resourceIndex;
      SLOT_BYTES->active = 0;
      obj->resource = func_8021DD0C(def->archive, def->resource);
      D_8002C1B0 = obj->resource;
      obj->model = func_8023A1D0(def->archive, def->model);
      break;

    case 0x87:
      resourceIndex = -1;
      tab1 = D_00203A10;
      def = tab1 + type;
      SLOT_WORDS->mode = 5;
      SLOT_WORDS->elapsed = 0;
      SLOT_BYTES->unk48 = 0;
      SLOT_BYTES->unk4A = resourceIndex;
      SLOT_BYTES->active = 0;
      SLOT_VECTOR->vec[0] = 0.0f;
      obj->resource = func_8021DD0C(def->archive, def->resource);
      D_8002C1B0 = obj->resource;
      obj->model = func_8023A1D0(def->archive, def->model);
      break;

    case 0xA2:
      SLOT_WORDS->elapsed = 0;
      SLOT_BYTES->active = 1;
      SLOT_BYTES->unk4A = -1;
      SLOT_BYTES->unk48 = 0;
      SLOT_WORDS->mode = 3;
      obj->model = (SpawnModel *) func_802968C0(7, 0.0f);
      resourceIndex = -1;
      obj->resource = 0;
      SLOT_VECTOR->vec[0] = *((f32 *) 0x20E304);
      SLOT_VECTOR->vec[1] = *((f32 *) 0x20E308);
      break;

    case 0xBE:
      resourceIndex = -1;
      tab4 = D_00203A10;
      def = tab4 + type;
      SLOT_WORDS->mode = 4;
      SLOT_WORDS->elapsed = 0;
      SLOT_BYTES->unk48 = 0;
      SLOT_BYTES->unk4A = resourceIndex;
      SLOT_BYTES->active = 0;
      obj->resource = func_8021DD0C(def->archive, def->resource);
      D_8002C1B0 = obj->resource;
      obj->model = func_8023A1D0(def->archive, def->model);
      break;

    case 0xD6:
      resourceIndex = -1;
      tab5 = D_00203A10;
      def = tab5 + type;
      SLOT_WORDS->mode = 7;
      SLOT_WORDS->elapsed = 0;
      SLOT_BYTES->unk48 = 0;
      SLOT_BYTES->unk4A = resourceIndex;
      SLOT_BYTES->active = 0;
      SLOT_VECTOR->vec[0] = 0.0f;
      SLOT_VECTOR->vec[1] = 0.0f;
      SLOT_VECTOR->vec[2] = 0.0f;
      SLOT_VECTOR->vec[3] = 0.0f;
      obj->resource = func_8021DD0C(def->archive, def->resource);
      D_8002C1B0 = obj->resource;
      obj->model = func_8023A1D0(def->archive, def->model);
      break;

    case 0xF4:
      resourceIndex = -1;
      tab6 = D_00203A10;
      def = tab6 + type;
      SLOT_WORDS->mode = 8;
      SLOT_WORDS->elapsed = 0;
      SLOT_BYTES->unk48 = 0;
      SLOT_BYTES->unk4A = -1;
      SLOT_BYTES->active = 0;
      SLOT_VECTOR->vec[0] = 0.0f;
      SLOT_VECTOR->vec[1] = 0.0f;
      obj->resource = func_8021DD0C(def->archive, def->resource);
      D_8002C1B0 = obj->resource;
      obj->model = func_8023A1D0(def->archive, def->model);
      break;

    case 0x119:
      SLOT_WORDS->elapsed = 0;
      SLOT_BYTES->active = 1;
      SLOT_BYTES->unk48 = 0;
      SLOT_BYTES->unk4A = -1;
      SLOT_WORDS->mode = 9;
      obj->model = (SpawnModel *) func_802968C0(24, 0.0f);
      resourceIndex = 24;
      resourceId = D_8002C7C4;
      obj->resource = func_80296738(resourceId);
      break;

    case 0x12E:
      SLOT_WORDS->elapsed = 0;
      SLOT_BYTES->active = 1;
      SLOT_BYTES->unk48 = 0;
      SLOT_BYTES->unk4A = -1;
      SLOT_WORDS->mode = 10;
      obj->model = (SpawnModel *) func_802968C0(25, 0.0f);
      resourceIndex = 25;
      resourceId = D_8002C7D4;
      obj->resource = func_80296738(resourceId);
      break;

    default:
      __repair_phase_def = &D_00203A10[type];
      resourceIndex = -1;
      obj->resource = func_8021DD0C(__repair_phase_def->archive, __repair_phase_def->resource);
      D_8002C1B0 = obj->resource;
      obj->model = func_8023A1D0(__repair_phase_def->archive, __repair_phase_def->model);
      SLOT_BYTES->active = 0;
      break;

  }

  {
    SpawnDefinition *definitions = D_00203A10;
    SpawnSelector *selector = &D_8005EA0C;
    u8 selectorByte;
    f32 setting;
    def = &definitions[type];
    flags = def->flags;
    if ((flags & 0xC) == 0)
    {
      obj->model->flags &= ~8;
    }
    setting = *((f32 *) 0x20E30C);
    selectorByte = selector->bytes[3];
    effect = def->effect;
    obj->flags = flags & (~1);
    obj->unk7A = tag;
    obj->unk30 = setting;
    obj->unk71 = selectorByte;
  }
  if (effect != 0)
  {
    obj->effect = func_8023B104(effect);
  }
  model = obj->model;
  func_80231380(model, ((u8 *) model) + 0xC);
  obj->unk71 = D_8005EA0C.bytes[3];
  func_8023B094(obj);
  nodes = func_80261408();
  node = func_80239398(nodes[D_8005EA0C.index], obj, type, D_0025B6C0, 2);
  obj->node = node;
  node->definition = def;
  if (resourceIndex != (-1))
  {
    u16 *slotId = &D_80075B40[slot];
    u16 id = *D_00200468[resourceIndex].ids;
    *slotId = id;
    func_80230D88(id, &obj->model);
    func_80230D88(*slotId, &obj->node->owner->model);
  }
  else
  {
    D_80075B40[slot] = 0xFFFF;
  }
  return obj->node;
}

