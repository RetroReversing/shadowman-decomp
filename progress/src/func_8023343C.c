extern s32 entityStream;
u16 readStreamS16(s32);
u8 readStreamU8(s32);
typedef struct {
  u16 unk0, unk2, unk4;
  u16 pad6[2];
  u8 unkA, unkB;
  u16 unkC, unkE, unk10, unk12, unk14, unk16;
  u16 unk18, unk1A, unk1C, unk1E;
  s32 unk20;
  u8 unk24;
  u8 pad25[3];
} Rec8023343C;
void func_8023343C(Rec8023343C *p, s32 n)
{
  u16 a, b, c;
  do {
    p->unk20 = 0;
    p->unk2 = readStreamS16(entityStream);
    p->unk0 = readStreamS16(entityStream);
    p->unk18 = readStreamS16(entityStream);
    p->unk1A = readStreamS16(entityStream);
    p->unk1C = readStreamS16(entityStream);
    p->unk1E = readStreamS16(entityStream);
    a = readStreamS16(entityStream);
    b = readStreamS16(entityStream);
    c = readStreamS16(entityStream);
    p->unkC = p->unk18 - a;
    p->unkE = p->unk18 + a;
    p->unk10 = p->unk1A - b;
    p->unk12 = p->unk1A + b;
    p->unk14 = p->unk1C - c;
    p->unk16 = p->unk1C + c;
    p->unkA = readStreamU8(entityStream);
    p->unkB = readStreamU8(entityStream);
    p->unk24 = readStreamU8(entityStream);
    p++;
  } while (--n);
}
