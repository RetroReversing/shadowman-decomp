extern s32 entityStream;
u16 readStreamS16(s32);
typedef struct {
  u16 unk0, unk2, unk4;
  u16 pad6[4];
  u16 unkE, unk10, unk12, unk14, unk16, unk18;
  u16 unk1A, unk1C, unk1E, unk20;
} Rec80233578;
void func_80233578(Rec80233578 *p, s32 n)
{
  u16 a, b, c;
  do {
    p->unk2 = readStreamS16(entityStream);
    p->unk4 = readStreamS16(entityStream);
    p->unk1A = readStreamS16(entityStream);
    p->unk1C = readStreamS16(entityStream);
    p->unk1E = readStreamS16(entityStream);
    p->unk20 = readStreamS16(entityStream);
    a = readStreamS16(entityStream);
    b = readStreamS16(entityStream);
    c = readStreamS16(entityStream);
    p->unk0 = readStreamS16(entityStream);
    p->unkE = p->unk1A - a;
    p->unk10 = p->unk1A + a;
    p->unk12 = p->unk1C - b;
    p->unk14 = p->unk1C + b;
    p->unk16 = p->unk1E - c;
    p->unk18 = p->unk1E + c;
    p++;
  } while (--n);
}
