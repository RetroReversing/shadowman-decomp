#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8005E9FC;
u16 func_8023648C(s32);
u8 func_8023646C(s32);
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
    p->unk2 = func_8023648C(D_8005E9FC);
    p->unk0 = func_8023648C(D_8005E9FC);
    p->unk18 = func_8023648C(D_8005E9FC);
    p->unk1A = func_8023648C(D_8005E9FC);
    p->unk1C = func_8023648C(D_8005E9FC);
    p->unk1E = func_8023648C(D_8005E9FC);
    a = func_8023648C(D_8005E9FC);
    b = func_8023648C(D_8005E9FC);
    c = func_8023648C(D_8005E9FC);
    p->unkC = p->unk18 - a;
    p->unkE = p->unk18 + a;
    p->unk10 = p->unk1A - b;
    p->unk12 = p->unk1A + b;
    p->unk14 = p->unk1C - c;
    p->unk16 = p->unk1C + c;
    p->unkA = func_8023646C(D_8005E9FC);
    p->unkB = func_8023646C(D_8005E9FC);
    p->unk24 = func_8023646C(D_8005E9FC);
    p++;
  } while (--n);
}

