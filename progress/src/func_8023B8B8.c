#define S16(base, offset) (*(s16 *)((u8 *)(base) + (offset)))
#define U16(base, offset) (*(u16 *)((u8 *)(base) + (offset)))
#define I32(base, offset) (*(s32 *)((u8 *)(base) + (offset)))
#define PTR(base, offset) (*(void **)((u8 *)(base) + (offset)))
#define ALIGNED(value, align) (((value) + ((align) - 1)) & -((align)))
extern void func_80104458(void *, s16);
extern s32 func_80104C50(void *, s16);
extern s32 func_80104DE0(s32);
extern s32 func_80104EB0(s32);
extern void func_80104EC4(void *, s32, s32, s32);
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
extern const s32 D_8002D400;
extern const s32 D_8002D404;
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
void func_8023B8B8(void *archive, s16 modelId, s16 auxId, void **modelOut, void **auxOut, s32 flags)
{
  u8 *model = NULL;
  u8 *buffer = NULL;
  u8 *aux = NULL;
  s32 format = 0;
  s32 stream;
  s32 magic;
  s32 size;
  s32 cnt;
  u32 i;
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
    s32 n5;
    s32 n4;
    s32 n3;
    s32 n0;
    s32 n2;
    s32 o18;
    s32 o20;
    s32 o24;
    s32 o28;
    s32 o1C;
    s32 savedStream;
    func_802364D0(stream);
    n0 = (s16) func_8023648C(stream);
    cnt = (s16) func_8023648C(stream);
    n2 = (s16) func_8023648C(stream);
    n3 = (s16) func_8023648C(stream);
    n4 = (s16) func_8023648C(stream);
    n5 = (s16) func_8023648C(stream);
    if ((D_800619D0 < cnt) && (D_8007DB7D == 0))
    {
      D_800619D0 = cnt;
    }
    o18 = 0x54 + ALIGNED(n0 * 18, 4);
    o20 = o18 + ALIGNED(cnt * 6, 4);
    o24 = o20 + ALIGNED(n2 * 6, 4);
    o28 = o24 + ALIGNED(n5 * 4, 4);
    o1C = o28 + ALIGNED(n4 * 8, 4);
    size = o1C + ALIGNED(n3 * 16, 4);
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
    if (buffer == NULL)
    {
      func_80104DE0(stream);
      return;
    }
    model = buffer;
    if (((((u16) n0) >> 16) != 0) && ((((u16) n2) >> 16) != 0))
    {
      I32(model, 0x2C) = 0;
    D_8002D400++;
    }
    PTR(model, 0x14) = buffer + 0x54;
    PTR(model, 0x18) = buffer + o18;
    PTR(model, 0x20) = buffer + o20;
    PTR(model, 0x24) = buffer + o24;
    PTR(model, 0x28) = buffer + o28;
    PTR(model, 0x1C) = buffer + o1C;
    S16(model, 0x30) = n0;
    S16(model, 0x32) = cnt;
    S16(model, 0x36) = n2;
    S16(model, 0x38) = n5;
    S16(model, 0x3A) = n4;
    S16(model, 0x34) = n3;
    S16(model, 0x3C) = 15;
    I32(model, 0x2C) = 0;
    D_8002D400++;
    D_8002D404 += size;
    S16(model, 0x46) = func_8023648C(stream);
    S16(model, 0x48) = func_8023648C(stream);
    S16(model, 0x4A) = func_8023648C(stream);
    S16(model, 0x40) = func_8023648C(stream);
    S16(model, 0x42) = func_8023648C(stream);
    S16(model, 0x44) = func_8023648C(stream);
    if (U16(model, 0x44) != 0)
    {
      U16(model, 0x44) += 2;
    }
    if (U16(model, 0x40) != 0)
    {
      U16(model, 0x40) += 2;
    }
    if (U16(model, 0x42) != 0)
    {
      U16(model, 0x42) += 2;
    }
    {
      void *p = PTR(model, 0x14);
      s32 c = U16(model, 0x30);
      savedStream = D_8005E9FC;
      D_8005E9FC = stream;
      func_80232E84(p, c);
    }
    func_8023301C(PTR(model, 0x20), U16(model, 0x36));
    func_8023317C(PTR(model, 0x1C), U16(model, 0x34));
    func_802330F0(PTR(model, 0x28), U16(model, 0x3A));
    func_80233094(PTR(model, 0x24), U16(model, 0x38));
    func_80232DD0(PTR(model, 0x18), U16(model, 0x32));
    if ((func_80104EB0(stream) == 0) && (func_802364D0(stream) == 0x41544558))
    {
      S16(model, 0x50) = func_8023648C(stream);
      S16(model, 0x52) = func_8023648C(stream);
    }
    D_8005E9FC = savedStream;
    func_80104DE0(stream);
    func_80231380(model, model + 0xC);
    S16(model, 0x3C) = 11;
  }
  else if (format == 1)
  {
    u8 *start;
    s32 packed;
    s32 n2u;
    s32 n1;
    s32 n2;
    s32 n3;
    func_802364D0(stream);
    format = func_8023648C(stream);
    size = ((u16) format) + 0x58;
    n1 = func_8023648C(stream);
    size += (u16) n1;
    n2 = func_8023648C(stream);
    size += (u16) n2;
    size = ALIGNED(size, 16);
    n3 = func_8023648C(stream);
    size += (u16) n3;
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
    if (aux == NULL)
    {
      func_80104DE0(stream);
      return;
    }
    model = aux;
    aux = (u8 *) ALIGNED((u32) (model + 0x54), 8);
    start = aux;
    format = (u16) format;
    if (format != 0)
    {
      PTR(model, 0x40) = aux;
      /*__repair_update_run*/do { aux += format; } while (0);
    }
    n1 = (u16) n1;
    n2u = (u16) n2;
    if (n1 != 0)
    {
      PTR(model, 0x44) = aux;
      aux += n1;
    }
    if (n2u != 0)
    {
      PTR(model, 0x48) = aux;
      aux += n2u;
    }
    S16(model, 0xC) = func_8023648C(stream);
    S16(model, 0xE) = func_8023648C(stream);
    S16(model, 0x10) = func_8023648C(stream);
    S16(model, 0x12) = func_8023648C(stream);
    aux = (u8 *) ALIGNED((u32) aux, 16);
    PTR(model, 0x4C) = aux;
    S16(model, 0x3C) = 15;
    packed = func_8023646C(stream);
    I32(model, 0x3C) = (((I32(model, 0x3C) & (~0x80)) | (packed & 0x80)) & (~0x7F)) | (packed & 0x7F);
    func_8023646C(stream);
    func_80104EC4(start, (format + n1) + n2u, 1, stream);
    func_80104EC4(PTR(model, 0x4C), (u16) n3, 1, stream);
    func_80104DE0(stream);
  }
  *modelOut = model;
  if (auxId != (-1))
  {
    u8 *skin;
    u8 *cursor;
    ModelAuxRecord *records;
    ModelIndexTriple *triples;
    ModelAttribute *attributes;
    ModelIndexTriple *modelTriples;
    s32 n0;
    s32 n2;
    s32 n1;
    s32 skinSize;
    if (flags != 4)
    {
      *auxOut = NULL;
    }
    func_80104458(archive, auxId);
    stream = func_801052C0(archive, auxId, 0x4E534B32);
    n0 = func_8023648C(stream);
    n1 = func_8023648C(stream);
    n2 = func_8023648C(stream);
    cnt = (s16) func_8023648C(stream);
    skinSize = 0x1C;
    skinSize += ((u16) n0) * 4;
    skinSize += ((u16) n0) * 12;
    skinSize += ((u16) n1) * 60;
    switch (flags & 7)
    {
      case 0:
        aux = func_801043F8(skinSize, 2, 0);
        break;
      case 1:
        aux = func_80103878(skinSize, 2, 0);
        break;
      case 2:
        aux = func_802304E0(skinSize);
        break;
      case 3:
        aux = func_80230AA8(skinSize, (u16) (((u32) flags) >> 8));
        break;
      case 4:
        aux = *auxOut;
        func_8011BA20(aux, 0, skinSize);
        break;
    }
    if (aux == NULL)
    {
      return;
    }
    skin = aux;
    aux = skin + 0x1C;
    i = 0;
    S16(skin, 0) = n0;
    PTR(skin, 0x18) = aux;
    aux += U16(skin, 0) * 4;
    S16(skin, 4) = n2;
    PTR(skin, 8) = aux;
    aux += U16(skin, 0) * 12;
    S16(skin, 2) = n1;
    PTR(skin, 0xC) = aux;
    PTR(skin, 0x10) = func_802304E0(U16(skin, 4) * 2);
    PTR(skin, 0x14) = func_802304E0(cnt * 6);
    func_80104EC4(PTR(skin, 0x18), 4, U16(skin, 0), stream);
    func_80104EC4(PTR(skin, 8), 12, U16(skin, 0), stream);
    records = PTR(skin, 0xC);
    if (U16(skin, 2) != 0)
    {
      do
      {
        records->unk00 = func_802364D0(stream);
        records->unk04 = func_8023648C(stream);
        records->unk06 = func_8023648C(stream);
        records->unk08 = func_8023648C(stream);
        func_80104EC4(records->payload, 4, 12, stream);
        i++, records++;
      } while (i < U16(skin, 2));
    }
    func_80104EC4(PTR(skin, 0x10), 2, U16(skin, 4), stream);
    triples = func_802304E0(cnt * 6);
    func_80104EC4(triples, 6, cnt, stream);
    for (i = 0; i < ((u32) cnt); i++)
    {
      ((ModelIndexTriple *) PTR(skin, 0x14))[i] = triples[((u16 *) PTR(skin, 0x10))[i]];
    }
    func_80104DE0(stream);
    *auxOut = skin;
    memcpy(PTR(model, 0x18), PTR(skin, 0x14), U16(model, 0x32) * 6);
    attributes = func_802304E0(U16(model, 0x32) * 8);
    memcpy(attributes, PTR(model, 0x28), U16(model, 0x32) * 8);
    for (i = 0; i < U16(model, 0x32); i++)
    {
      ((ModelAttribute *) PTR(model, 0x28))[i] = attributes[((u16 *) PTR(skin, 0x10))[i]];
    }
    modelTriples = PTR(model, 0x20);
    for (i = 0; i < U16(model, 0x36); i++, modelTriples++)
    {
      s32 j;
      for (j = 0; j < U16(skin, 4); j++)
      {
        if (((u16 *) PTR(skin, 0x10))[j] == modelTriples->x)
        {
          break;
        }
      }
      modelTriples->x = j;
      for (j = 0; j < U16(skin, 4); j++)
      {
        if (((u16 *) PTR(skin, 0x10))[j] == modelTriples->z)
        {
          break;
        }
      }
      modelTriples->z = j;
    }
    func_8022FE7C(PTR(skin, 0x10));
    func_8022FE7C(PTR(skin, 0x14));
    func_8022FE7C(triples);
    func_8022FE7C(attributes);
    {
      void *last = PTR(model, 0x18);
      PTR(skin, 0x10) = NULL;
      S16(skin, 4) = 0;
      PTR(skin, 0x14) = last;
    }
  }
}
