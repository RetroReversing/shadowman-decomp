#define S16(base, offset) (*(s16 *)((u8 *)(base) + (offset)))
#define U16(base, offset) (*(u16 *)((u8 *)(base) + (offset)))
#define I32(base, offset) (*(s32 *)((u8 *)(base) + (offset)))
#define PTR(base, offset) (*(void **)((u8 *)(base) + (offset)))
#define ALIGNED(value, align) (((value) + ((align) - 1)) & -((align)))
extern void func_80104458(void *, s16);
extern s32 func_80104C50(void *, s16);
extern s32 func_80104DE0(s32);
extern s32 func_80104EB0(s32);
extern void func_80104EC4(void *, s32, u16, s32);
extern s32 func_801052C0(void *, s16, s32);
extern void *func_801043F8(s32, s32, s32);
extern void *func_80103878(s32, s32, s32);
extern void *func_802304E0(s32);
extern void *func_80230AA8(s32, u16);
extern void func_8011BA20(void *, s32, s32);
extern void func_8022FE7C(void *);
extern void func_80231380(void *, void *);
extern void func_80232DD0(void *, u16);
extern void func_80232E84(void *, u16);
extern void func_8023301C(void *, u16);
extern void func_80233094(void *, u16);
extern void func_802330F0(void *, u16);
extern void func_8023317C(void *, u16);
extern s32 func_8023646C(s32);
extern s32 func_8023648C(s32);
extern s32 func_802364D0(s32);
extern void *memcpy(void *, const void *, u32);
extern s32 D_8002D400;
extern s32 D_8002D404;
extern s32 D_8005E9FC;
extern s32 D_800619D0;
extern u8 D_8007DB7D;
typedef struct 
{
  u16 x;
  u16 y;
  u16 z;
} ModelIndexTriple;
typedef struct 
{
  u32 x;
  u32 y;
} ModelAttribute;
typedef struct 
{
  u32 unk00;
  s16 unk04;
  s16 unk06;
  s16 unk08;
  s16 unk0A;
  u32 payload[12];
} ModelAuxRecord;
typedef struct { s16 v; } Field_s16;
typedef struct { s32 v; } Field_s32;
typedef struct { u16 v; } Field_u16;
typedef struct { void * v; } Field_void;
void func_8023B8B8(void *archive, s16 modelId, s16 auxId, void **modelOut, void **auxOut, s32 flags)
{
  u16 __repair_n3_u16;
  void *model = NULL;
  void *buffer = NULL;
  void *aux = NULL;
  s32 format = 0;
  s32 stream;
  s32 magic;
  s32 size;
  s32 __repair_phase_size;
  u32 i;
  s32 n0;
  s32 n1_1;
  s32 n1_2;
  s32 n1_3;
  s32 n1_b2;
  s32 n2;
  s32 n3;
  s32 n4;
  s32 n5;
  if (modelId == (-1))
  {
    return;
  }
  if (flags != 4)
  {
    *modelOut = NULL;
  }
  func_80104458(archive, modelId);
  stream = func_80104C50(archive, modelId);
  magic = func_802364D0(stream);
  if (magic != 0x454D7063)
  {
    if (magic == 0x454D7368)
    {
      format = 0;
    }
  }
  else
  {
    format = 1;
  }
  if (format == 0)
  {
    s32 n3_arm;
    s32 o14;
    s32 o18;
    s32 o20;
    s32 o24;
    s32 o28;
    s32 o1C;
    s32 savedStream;
    func_802364D0(stream);
    n0 = (s16) func_8023648C(stream);
    n1_1 = (s16) func_8023648C(stream);
    n2 = (s16) func_8023648C(stream);
    n3_arm = (s16) func_8023648C(stream);
    n4 = (s16) func_8023648C(stream);
    n5 = (s16) func_8023648C(stream);
    if ((D_800619D0 < n1_1) && (D_8007DB7D == 0))
    {
      D_800619D0 = n1_1;
    }
    o14 = 0x54;
    o18 = o14 + ALIGNED(n0 * 18, 4);
    o20 = o18 + ALIGNED(n1_1 * 6, 4);
    o24 = o20 + ALIGNED(n2 * 6, 4);
    o28 = o24 + ALIGNED(n5 * 4, 4);
    o1C = o28 + ALIGNED(n4 * 8, 4);
    size = o1C + ALIGNED(n3_arm * 16, 4);
    switch (flags & 7)
    {
      case 0:
        buffer = func_801043F8(size, 2, 0);
        break;

      case 1:
        buffer = func_80103878(size, 2, 0);
        break;

      case 2:
        buffer = func_802304E0(size);
        break;

      case 3:
        buffer = func_80230AA8(size, (u16) (((u32) flags) >> 8));
        break;

      case 4:
        buffer = *modelOut;
        func_8011BA20(buffer, 0, size);
        break;

    }

    model = buffer;
    if (model == NULL)
    {
      func_80104DE0(stream);
      return;
    }
    (((Field_void *) (((u8 *) buffer) + 0x14))->v) = ((u8 *) buffer) + o14;
    (((Field_void *) (((u8 *) buffer) + 0x18))->v) = ((u8 *) buffer) + o18;
    (((Field_void *) (((u8 *) buffer) + 0x20))->v) = ((u8 *) buffer) + o20;
    (((Field_void *) (((u8 *) buffer) + 0x24))->v) = ((u8 *) buffer) + o24;
    (((Field_void *) (((u8 *) buffer) + 0x28))->v) = ((u8 *) buffer) + o28;
    (((Field_void *) (((u8 *) buffer) + 0x1C))->v) = ((u8 *) buffer) + o1C;
    (((Field_s16 *) (((u8 *) buffer) + 0x30))->v) = n0;
    (((Field_s16 *) (((u8 *) buffer) + 0x32))->v) = n1_1;
    (((Field_s16 *) (((u8 *) buffer) + 0x36))->v) = n2;
    (((Field_s16 *) (((u8 *) buffer) + 0x38))->v) = n5;
    (((Field_s16 *) (((u8 *) buffer) + 0x3A))->v) = n4;
    (((Field_s16 *) (((u8 *) buffer) + 0x3C))->v) = 15;
    (((Field_s32 *) (((u8 *) buffer) + 0x2C))->v) = 0;
    (((Field_s16 *) (((u8 *) buffer) + 0x34))->v) = n3_arm;
    D_8002D400++;
    D_8002D404 += size;
    (((Field_s16 *) (((u8 *) buffer) + 0x46))->v) = func_8023648C(stream);
    (((Field_s16 *) (((u8 *) buffer) + 0x48))->v) = func_8023648C(stream);
    (((Field_s16 *) (((u8 *) buffer) + 0x4A))->v) = func_8023648C(stream);
    (((Field_s16 *) (((u8 *) buffer) + 0x40))->v) = func_8023648C(stream);
    (((Field_s16 *) (((u8 *) buffer) + 0x42))->v) = func_8023648C(stream);
    (((Field_s16 *) (((u8 *) buffer) + 0x44))->v) = func_8023648C(stream);
    if (((((Field_u16 *) (((u8 *) model) + 0x44))->v)) != 0)
    {
      (((Field_u16 *) (((u8 *) model) + 0x44))->v) += 2;
    }
    if (((((Field_u16 *) (((u8 *) model) + 0x40))->v)) != 0)
    {
      (((Field_u16 *) (((u8 *) model) + 0x40))->v) += 2;
    }
    if (((((Field_u16 *) (((u8 *) model) + 0x42))->v)) != 0)
    {
      (((Field_u16 *) (((u8 *) model) + 0x42))->v) += 2;
    }
    savedStream = D_8005E9FC;
    func_80232E84((((Field_void *) (((u8 *) buffer) + 0x14))->v), (((Field_u16 *) (((u8 *) buffer) + 0x30))->v));
    D_8005E9FC = stream;
    func_8023301C((((Field_void *) (((u8 *) buffer) + 0x20))->v), (((Field_u16 *) (((u8 *) buffer) + 0x36))->v));
    func_8023317C((((Field_void *) (((u8 *) buffer) + 0x1C))->v), (((Field_u16 *) (((u8 *) buffer) + 0x34))->v));
    func_802330F0((((Field_void *) (((u8 *) buffer) + 0x28))->v), (((Field_u16 *) (((u8 *) buffer) + 0x3A))->v));
    func_80233094((((Field_void *) (((u8 *) buffer) + 0x24))->v), (((Field_u16 *) (((u8 *) buffer) + 0x38))->v));
    func_80232DD0((((Field_void *) (((u8 *) buffer) + 0x18))->v), (((Field_u16 *) (((u8 *) buffer) + 0x32))->v));
    if ((func_80104EB0(stream) == 0) && (func_802364D0(stream) == 0x41544558))
    {
      (((Field_s16 *) (((u8 *) model) + 0x50))->v) = func_8023648C(stream);
      (((Field_s16 *) (((u8 *) model) + 0x52))->v) = func_8023648C(stream);
    }
    D_8005E9FC = savedStream;
    func_80104DE0(stream);
    func_80231380(buffer, ((u8 *) buffer) + 0xC);
    (((Field_s16 *) (((u8 *) buffer) + 0x3C))->v) = 11;
  }
  else
    if (format == 1)
  {
    u8 *cursor;
    u8 *start;
    s32 packed;
    func_802364D0(stream);
    n0 = func_8023648C(stream);
    n1_2 = func_8023648C(stream);
    n2 = func_8023648C(stream);
    n3 = func_8023648C(stream); __repair_n3_u16 = n3;
    size = ALIGNED(((0x58 + ((u16) n0)) + ((u16) n1_2)) + ((u16) n2), 16) + __repair_n3_u16;
    switch (flags & 7)
    {
      case 0:
        aux = func_801043F8(size, 2, 0);
        break;

      case 1:
        aux = func_80103878(size, 2, 0);
        break;

      case 2:
        aux = func_802304E0(size);
        break;

      case 3:
        aux = func_80230AA8(size, (u16) (((u32) flags) >> 8));
        break;

      case 4:
        aux = *modelOut;
        func_8011BA20(aux, 0, size);
        break;

    }

    model = aux;
    if (model == NULL)
    {
      func_80104DE0(stream);
      return;
    }
    cursor = (u8 *) ALIGNED(((u32) model) + 0x54, 8);
    start = cursor;
    n0 = (u16) n0;
    if (n0 != 0)
    {
      (((Field_void *) (((u8 *) model) + 0x40))->v) = cursor; cursor += n0;
    }
    n1_3 = (u16) n1_2;
    n2 = (u16) n2;
    if (n1_3 != 0)
    {
      (((Field_void *) (((u8 *) model) + 0x44))->v) = cursor; cursor += n1_3;
    }
    if (n2 != 0)
    {
      (((Field_void *) (((u8 *) model) + 0x48))->v) = cursor; cursor += n2;
    }
    (((Field_s16 *) (((u8 *) model) + 0xC))->v) = func_8023648C(stream);
    (((Field_s16 *) (((u8 *) model) + 0xE))->v) = func_8023648C(stream);
    (((Field_s16 *) (((u8 *) model) + 0x10))->v) = func_8023648C(stream);
    (((Field_s16 *) (((u8 *) model) + 0x12))->v) = func_8023648C(stream);
    (((Field_void *) (((u8 *) model) + 0x4C))->v) = (void *) ALIGNED((u32) cursor, 16);
    (((Field_s16 *) (((u8 *) model) + 0x3C))->v) = 15;
    packed = func_8023646C(stream);
    (((Field_s32 *) (((u8 *) model) + 0x3C))->v) = (((((((Field_s32 *) (((u8 *) model) + 0x3C))->v)) & (~0x80)) | (packed & 0x80)) & (~0x7F)) | (packed & 0x7F);
    func_8023646C(stream);
    func_80104EC4(start, (n0 + n1_3) + n2, 1, stream);
    func_80104EC4((((Field_void *) (((u8 *) model) + 0x4C))->v), __repair_n3_u16, 1, stream);
    func_80104DE0(stream);
  }
  *modelOut = model;
  if (auxId != (-1))
  {
    u8 *cursor;
    ModelAuxRecord *records;
    ModelIndexTriple *triples;
    ModelAttribute *attributes;
    ModelIndexTriple *modelTriples;
    if (flags != 4)
    {
      *auxOut = NULL;
    }
    func_80104458(archive, auxId);
    stream = func_801052C0(archive, auxId, 0x4E534B32);
    n0 = func_8023648C(stream);
    n1_b2 = func_8023648C(stream);
    n2 = func_8023648C(stream);
    n3 = (s16) func_8023648C(stream);
    __repair_phase_size = ((0x1C + (((u16) n0) * 4)) + (((u16) n0) * 12)) + (((u16) n1_b2) * 60);
    switch (flags & 7)
    {
      case 0:
        aux = func_801043F8(__repair_phase_size, 2, 0);
        break;

      case 1:
        aux = func_80103878(__repair_phase_size, 2, 0);
        break;

      case 2:
        aux = func_802304E0(__repair_phase_size);
        break;

      case 3:
        aux = func_80230AA8(__repair_phase_size, (u16) (((u32) flags) >> 8));
        break;

      case 4:
        aux = *auxOut;
        func_8011BA20(aux, 0, __repair_phase_size);
        break;

    }

    if (aux == NULL)
    {
      return;
    }
    cursor = ((u8 *) aux) + 0x1C;
    (((Field_s16 *) (((u8 *) aux) + 0))->v) = n0;
    (((Field_void *) (((u8 *) aux) + 0x18))->v) = cursor;
    cursor += ((u16) n0) * 4;
    (((Field_s16 *) (((u8 *) aux) + 4))->v) = n2;
    (((Field_void *) (((u8 *) aux) + 8))->v) = cursor;
    cursor += ((u16) n0) * 12;
    (((Field_s16 *) (((u8 *) aux) + 2))->v) = n1_b2;
    (((Field_void *) (((u8 *) aux) + 0xC))->v) = cursor;
    (((Field_void *) (((u8 *) aux) + 0x10))->v) = func_802304E0(((u16) n2) * 2);
    (((Field_void *) (((u8 *) aux) + 0x14))->v) = func_802304E0(n3 * 6);
    func_80104EC4((((Field_void *) (((u8 *) aux) + 0x18))->v), 4, (((Field_u16 *) (((u8 *) aux) + 0))->v), stream);
    func_80104EC4((((Field_void *) (((u8 *) aux) + 8))->v), 12, (((Field_u16 *) (((u8 *) aux) + 0))->v), stream);
    records = (((Field_void *) (((u8 *) aux) + 0xC))->v);
    for (i = 0; i < ((((Field_u16 *) (((u8 *) aux) + 2))->v)); i++)
    {
      records->unk00 = func_802364D0(stream);
      records->unk04 = func_8023648C(stream);
      records->unk06 = func_8023648C(stream);
      records->unk08 = func_8023648C(stream);
      func_80104EC4(records->payload, 4, 12, stream);
      records++;
    }

    func_80104EC4((((Field_void *) (((u8 *) aux) + 0x10))->v), 2, (((Field_u16 *) (((u8 *) aux) + 4))->v), stream);
    triples = func_802304E0(n3 * 6);
    func_80104EC4(triples, 6, n3, stream);
    for (i = 0; i < ((u32) n3); i++)
    {
      ((ModelIndexTriple *) ((((Field_void *) (((u8 *) aux) + 0x14))->v)))[i] = triples[((u16 *) ((((Field_void *) (((u8 *) aux) + 0x10))->v)))[i]];
    }

    func_80104DE0(stream);
    *auxOut = aux;
    memcpy((((Field_void *) (((u8 *) model) + 0x18))->v), (((Field_void *) (((u8 *) aux) + 0x14))->v), ((((Field_u16 *) (((u8 *) model) + 0x32))->v)) * 6);
    attributes = func_802304E0(((((Field_u16 *) (((u8 *) model) + 0x32))->v)) * 8);
    memcpy(attributes, (((Field_void *) (((u8 *) model) + 0x28))->v), ((((Field_u16 *) (((u8 *) model) + 0x32))->v)) * 8);
    for (i = 0; i < ((((Field_u16 *) (((u8 *) model) + 0x32))->v)); i++)
    {
      ((ModelAttribute *) ((((Field_void *) (((u8 *) model) + 0x28))->v)))[i] = attributes[((u16 *) ((((Field_void *) (((u8 *) aux) + 0x10))->v)))[i]];
    }

    modelTriples = (((Field_void *) (((u8 *) model) + 0x20))->v);
    for (i = 0; i < ((((Field_u16 *) (((u8 *) model) + 0x36))->v)); i++, modelTriples++)
    {
      s32 j;
      u16 count = (((Field_u16 *) (((u8 *) aux) + 4))->v);
      u16 *indices = (((Field_void *) (((u8 *) aux) + 0x10))->v);
      for (j = 0; j < count; j++)
      {
        if (indices[j] == modelTriples->x)
        {
          break;
        }
      }

      do
      {
        modelTriples->x = j;
      }
      while (0);
      count = (((Field_u16 *) (((u8 *) aux) + 4))->v);
      indices = (((Field_void *) (((u8 *) aux) + 0x10))->v);
      for (j = 0; j < count; j++)
      {
        if (indices[j] == modelTriples->z)
        {
          break;
        }
      }

      modelTriples->z = j;
    }

    func_8022FE7C((((Field_void *) (((u8 *) aux) + 0x10))->v));
    func_8022FE7C((((Field_void *) (((u8 *) aux) + 0x14))->v));
    func_8022FE7C(triples);
    func_8022FE7C(attributes);
    (((Field_void *) (((u8 *) aux) + 0x10))->v) = NULL;
    (((Field_s16 *) (((u8 *) aux) + 4))->v) = 0;
    (((Field_void *) (((u8 *) aux) + 0x14))->v) = (((Field_void *) (((u8 *) model) + 0x18))->v);
  }
}

