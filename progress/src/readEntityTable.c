extern u32 entityCapacity;
extern s32 entityStream;
s32 readStreamU32(s32);
s16 readStreamS16(s32);
s32 readStreamU8(s32);
f32 readStreamF32(s32);
s32 func_80233D40(s32);
typedef struct 
{
  f32 f;
  s32 p;
} VE;
typedef struct E
{
  s16 type;
  s16 cnt;
  f32 a;
  f32 b;
  f32 c;
  f32 d;
  f32 e;
  f32 f;
  s32 g;
  f32 h;
  f32 i;
  f32 j;
  f32 pad2C;
  f32 pad30;
  VE *vp;
  f32 k;
  f32 l;
  s16 m;
  s16 n;
  u8 *str;
  f32 o;
  f32 p;
  s16 q;
  s16 r;
  s16 s;
  s16 pad56[3];
} E;

/* Reads the entity table from the entity stream into entries: a header count, then per-entry fields, optional vertex lists and name strings packed after the data base offsets. Unused slots are marked type -1. */
void readEntityTable(E *entries, s32 unusedArg1, s32 dataBase, unsigned long vertexBase)
{
  u16 __repair_c_u16;
  u32 i;
  u32 k;
  u16 dataOffset;
  s32 entryCount;
  s32 type;
  s32 vertexCount;
  u8 nameLen;
  f32 half;
  entryCount = readStreamS16(entityStream);
  readStreamS16(entityStream);
  dataOffset = 0;
  readStreamU32(entityStream);
  i = 0;
  if (entityCapacity != 0)
  {
    do
    {
      entries[i].type = -1;
    } while (++i < entityCapacity);
  }

  i = 0;
  if (entryCount != 0)
  {

    do
    {
    entries[i].type = readStreamU8(entityStream) & 0xFF;
    entries[i].s = readStreamU8(entityStream) & 0xFF;
    entries[i].m = readStreamS16(entityStream);
    entries[i].n = readStreamS16(entityStream);
    entries[i].a = readStreamF32(entityStream);
    entries[i].b = readStreamF32(entityStream);
    entries[i].c = readStreamF32(entityStream);
    entries[i].h = entries[i].a; entries[i].i = entries[i].b; entries[i].j = entries[i].c;
    entries[i].d = readStreamS16(entityStream);
    entries[i].e = readStreamF32(entityStream);
    entries[i].f = readStreamS16(entityStream) * (1.0f / 4096.0f);
    entries[i].o = readStreamS16(entityStream) * (1.0f / 4096.0f);
    entries[i].p = readStreamS16(entityStream) * (1.0f / 4096.0f);
    entries[i].q = readStreamS16(entityStream);
    entries[i].r = readStreamS16(entityStream);
    entries[i].k = readStreamS16(entityStream) * (1.0f / 4096.0f);
    entries[i].l = readStreamS16(entityStream) * (1.0f / 4096.0f);
    entries[i].g = func_80233D40(entityStream);
    type = entries[i].type;
    if (type < 6)
    {
      if (type >= 2)
      {
        vertexCount = readStreamS16(entityStream);
        entries[i].cnt = vertexCount;
        entries[i].vp = (VE *) ((*(&dataBase)) + dataOffset);
        dataOffset += vertexCount * 8;
        while (dataOffset & 3)
        {
          dataOffset++;
        }

        for (k = 0; k < ((u32) vertexCount); k++)
        {
          entries[i].vp[k].p = (*(&vertexBase)) + (readStreamS16(entityStream) << 3);
          entries[i].vp[k].f = readStreamS16(entityStream) * (1.0f / 4096.0f);
        }

      }
    }
    if (entries[i].type == 5)
    {
      nameLen = readStreamU8(entityStream); __repair_c_u16 = nameLen;
      entries[i].str = (u8 *) ((*(&dataBase)) + dataOffset);
      dataOffset += (__repair_c_u16) + 1;
      while (dataOffset & 3)
      {
        dataOffset++;
      }

      for (k = 0; k < ((u32) (__repair_c_u16)); k++)
      {
        entries[i].str[k] = readStreamU8(entityStream);
      }

      entries[i].str[__repair_c_u16] = 0;
    }
    } while (++i < (u32)entryCount);
  }
}
