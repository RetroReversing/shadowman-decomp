typedef struct { s16 unk0; u8 unk2; u8 flags; u8 pad[0x1C]; } Rec;
extern Rec D_80030630[];
extern u8 D_80074C36;
extern u8 D_80074C32;
extern u8 D_8002C1BC;
extern void *D_80074C44;
extern void *D_80052778;
extern u8 D_0025FB78[];
extern u8 D_0025E928[];
extern u8 D_8002DB80[];
extern u8 D_8002DB90[];
extern u8 D_8002DBA0[];
extern u8 D_8002DBB0[];
extern s8 D_80074C3A[];
void func_80246DA8(void *);
void func_8025EEF4(s32);
void func_8025EF64(s32 arg0)
{
  Rec *base = D_80030630;
  Rec *r = &base[D_80074C36];
  s32 mode;
  if (r->unk0 != -1)
  {
    if ((r->flags & 8) && (r->flags & D_80074C32))
    {
      switch (r->unk0)
      {
        case 0: func_80246DA8(D_8002DB80); return;
        case 1: func_80246DA8(D_8002DB90); return;
        case 2: func_80246DA8(D_8002DBA0); return;
        case 3: func_80246DA8(D_8002DBB0); return;
        case 29:
          D_80074C44 = D_0025FB78;
          D_8002C1BC = 1;
          D_80052778 = D_0025E928;
          return;
      }
    }
    mode = 0x20;
    if (!arg0) mode = 0x10;
    if (D_80030630[D_80074C36].flags & 8)
    {
      func_8025EEF4(arg0);
      if (D_80030630[D_80074C36].flags & D_80074C32)
      {
        D_80074C3A[arg0] = D_80074C36;
        D_80030630[D_80074C36].flags &= 0xF7;
        D_80030630[D_80074C36].flags |= mode;
      }
      return;
    }
  }
  func_8025EEF4(arg0);
}
