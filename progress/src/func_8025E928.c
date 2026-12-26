typedef struct 
{
  s16 unk0;
  u8 pad[0x1E];
} Rec;
typedef struct 
{
  u8 pad0[8];
  s16 unk8;
  u8 padA[0x2A];
} Level;
typedef struct 
{
  u8 pad0[8];
  s16 unk8;
  s16 unkA;
} Unk75F58;
typedef struct 
{
  s32 unk0;
  s32 unk4;
  s32 unk8;
  s32 unkC;
} Unk2DBD0;
extern Rec D_80030630[];
extern s8 D_80074C3A[];
extern u8 D_8002C1BC;
extern s32 D_80074C44;
extern s32 D_80052778;
extern s32 D_8002DBD4;
extern s32 D_8002DBE4;
extern s32 D_80074C3C;
extern Unk75F58 D_80075F58;
extern Level D_209890[];
extern s32 currentLevel;
extern s16 D_80044E9A;
extern s32 gInputPressed;
extern Unk2DBD0 D_8002DBD0[];
void func_802255C0(void);
void func_80268E6C(s32, s32);
void func_80246F50(s32, s32);
void requestKindEffect(s32, s32, s32);
void func_8025E928(void)
{
    s32 *__base_D_80074C3C;
    Level *__base_D_209890;
  s32 mode;
  func_802255C0();
  D_8002C1BC = 1;
  D_80052778 = D_80074C44;
  func_80268E6C(4, -0x7530);
  if (D_80030630[D_80074C3A[0]].unk0 != D_8002DBD4)
  {
    if (D_80074C3A[0] == (-1))
    {
      func_80246F50(-1, 0);
      requestKindEffect(-1, 0, 0);
    }
    else
    {
      func_80246F50(D_80030630[D_80074C3A[0]].unk0, 0);
      requestKindEffect(D_80030630[D_80074C3A[0]].unk0, 0, 0);
    }
  }
  if (D_80030630[D_80074C3A[1]].unk0 != D_8002DBE4)
  {
    if (D_80074C3A[1] == (-1))
    {
      func_80246F50(-1, 1);
      requestKindEffect(-1, 1, 0);
    }
    else
    {
      func_80246F50(D_80030630[D_80074C3A[1]].unk0, 1);
      requestKindEffect(D_80030630[D_80074C3A[1]].unk0, 1, 0);
    }
  }
  __base_D_80074C3C = &D_80074C3C;
  do { Unk75F58 *reset;
  (*__base_D_80074C3C) = -1;
  reset = &D_80075F58;
  __base_D_209890 = D_209890;
  mode = (__base_D_209890 + currentLevel)->unk8;
  reset->unk8 = -1;
  reset->unkA = -1;
  if (mode == 0)
  {
    if (D_80030630[D_80074C3A[0]].unk0 == 7)
    {
      (*__base_D_80074C3C) = 7;
    }
    if (D_80030630[D_80074C3A[1]].unk0 == 7)
    {
      (*__base_D_80074C3C) = 7;
    }
  }
  else
  {
    if (D_80030630[D_80074C3A[0]].unk0 == 0x19)
    {
      (*__base_D_80074C3C) = 0x19;
    }
    if (D_80030630[D_80074C3A[1]].unk0 == 0x19)
    {
      (*__base_D_80074C3C) = 0x19;
    }
  } } while (0);
  (*(u16 *)&D_80044E9A) = 0;
  gInputPressed = 0;
  D_8002DBD0[0].unkC = 0;
  D_8002DBD0[1].unkC = 0;
}


