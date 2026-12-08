#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
extern s32 D_8005E9FC;
u16 func_8023648C(s32);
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
    p->unk2 = func_8023648C(D_8005E9FC);
    p->unk4 = func_8023648C(D_8005E9FC);
    p->unk1A = func_8023648C(D_8005E9FC);
    p->unk1C = func_8023648C(D_8005E9FC);
    p->unk1E = func_8023648C(D_8005E9FC);
    p->unk20 = func_8023648C(D_8005E9FC);
    a = func_8023648C(D_8005E9FC);
    b = func_8023648C(D_8005E9FC);
    c = func_8023648C(D_8005E9FC);
    p->unk0 = func_8023648C(D_8005E9FC);
    p->unkE = p->unk1A - a;
    p->unk10 = p->unk1A + a;
    p->unk12 = p->unk1C - b;
    p->unk14 = p->unk1C + b;
    p->unk16 = p->unk1E - c;
    p->unk18 = p->unk1E + c;
    p++;
  } while (--n);
}

