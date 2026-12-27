extern s32 entityStream;
u16 readStreamS16(s32);
typedef struct {
  u16 unk0, unk2, unk4;
  u16 pad6[4];
  u16 unkE, unk10, unk12, unk14, unk16, unk18;
  u16 unk1A, unk1C, unk1E, unk20;
} Rec80233578;
/* Reads n box records from the entity stream. Each record stores the box centre, its half extents and an extra flag word; the min and max corners are derived from the centre and half extents. */ void readBoxRecords(Rec80233578 *rec, s32 n)
{
  u16 a, b, c;
  do {
    rec->unk2 = readStreamS16(entityStream);
    rec->unk4 = readStreamS16(entityStream);
    rec->unk1A = readStreamS16(entityStream);
    rec->unk1C = readStreamS16(entityStream);
    rec->unk1E = readStreamS16(entityStream);
    rec->unk20 = readStreamS16(entityStream);
    a = readStreamS16(entityStream);
    b = readStreamS16(entityStream);
    c = readStreamS16(entityStream);
    rec->unk0 = readStreamS16(entityStream);
    rec->unkE = rec->unk1A - a;
    rec->unk10 = rec->unk1A + a;
    rec->unk12 = rec->unk1C - b;
    rec->unk14 = rec->unk1C + b;
    rec->unk16 = rec->unk1E - c;
    rec->unk18 = rec->unk1E + c;
    rec++;
  } while (--n);
}
