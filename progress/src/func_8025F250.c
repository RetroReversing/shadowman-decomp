extern void func_80246F50();
extern void requestKindEffect(s32, s32, s32);
extern void func_8026B618(s32, s32);
extern void func_80268E6C(s32, s32);
extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern s32 D_25D6EC;
extern s32 D_25EB34;
extern s32 D_25FB40;
extern s8 D_8002C1BC;
extern s32 gInputPressed;
typedef struct { s32 a; s32 b; } Pair;
extern u8 D_8002DBD0[];
extern s32 D_80030C74;
extern s32 D_80031114;
extern Pair D_80044E84;
extern s16 D_80044E9A;
extern s32 *D_80052778;
extern u8 D_80074C37;
extern u8 D_80074C38;
extern u8 D_80074C39;
extern s32 *D_80074C44;
extern s32 D_800752D0;
extern s32 D_800753E4;
extern s32 effectMatrices;
extern s32 effectAnchor;
extern s8 D_80075F22;
extern u8 effectSlots[];
typedef struct { u8 pad[2]; u8 flag; u8 rest[25]; } Ent;
extern Ent D_800309F0[];
void func_8025F250(void)
{
  if (gInputPressed & 4) {
    if (D_80074C37 != 0) { D_80074C37 -= 1; D_80074C39 -= 1; }
    else { D_80074C37 = 3; D_80074C39 += 3; }
  } else if (gInputPressed & 8) {
    if (D_80074C37 < 3U) { D_80074C37 += 1; D_80074C39 += 1; }
    else { D_80074C37 = 0; D_80074C39 -= 3; }
  }
  if (gInputPressed & 1) {
    if (D_80074C38 != 0) { D_80074C38 -= 1; D_80074C39 -= 4; }
    else { D_80074C38 = 4; D_80074C39 += 0x10; }
  } else if (gInputPressed & 2) {
    if (D_80074C38 < 4U) { D_80074C38 += 1; D_80074C39 += 4; }
    else { D_80074C38 = 0; D_80074C39 -= 0x10; }
  }
  if (gInputPressed & 0x700) {
    if (D_80074C39 < 0x11U) {
      if (D_800309F0[D_80074C39].flag != 0) {
        D_80031114 = D_80074C39;
        {
          u8 *p = D_8002DBD0;
          D_80044E84.a = *(s32 *)(p + 4);
          D_80044E84.b = *(s32 *)(p + 0x14);
        }
        func_80246F50(-1, 1);
        requestKindEffect(-1, 1, 0);
        func_80246F50(-1, 0);
        requestKindEffect(-1, 0, 0);
        func_80246F50(0x1D, 1);
        requestKindEffect(0x1D, 1, 0);
        effectSlots[0x23] = 1;
        D_80075F22 = 0;
        func_8026B618(1, 1);
        queueEffectRequest(&effectAnchor, &effectMatrices, 0x87, 0xA, 0x28, 2);
        D_80030C74 = 4;
        D_800752D0 = 0;
        D_800753E4 = 0;
        D_80030C74 = 1;
        effectSlots[0x20] = 1;
        D_80044E9A = 0;
        gInputPressed = 0;
        func_80268E6C(4, -0x7530);
        D_80074C44 = &D_25D6EC;
        D_8002C1BC = 1;
        D_80052778 = &D_25FB40;
      }
    } else if (D_80074C39 == 0x13) {
      D_80074C44 = &D_25EB34;
      D_8002C1BC = 1;
      D_80052778 = &D_25FB40;
    }
  }
}
