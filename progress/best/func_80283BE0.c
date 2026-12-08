#define AF D_8007AFF8
#define CF(addr) (*(f32 *)(addr))
typedef struct 
{
  u8 pad0[0x38];
  u8 mode;
  u8 pad39[2];
  u8 oldMode;
  u8 state;
  u8 pad3D[3];
  u8 index;
  u8 pad41[3];
  u32 flags;
  u8 pad48[9];
  u8 counter51;
  u8 pad52[2];
  s8 counter54;
  u8 pad55[5];
  u16 unk5A;
  u8 pad5C[0x3A];
  u16 phase;
  u8 pad98[0x18];
  f32 unkB0;
  f32 unkB4;
  u8 padB8[0x54];
  struct 
  {
    u8 pad0[4];
    s16 id;
  } *unk10C;
} Actor;
typedef struct 
{
  u8 pad0[0x2C];
  f32 unk2C;
  u8 pad30[0x3C];
} ActorInfo;
extern Actor *D_8007AFF8;
extern ActorInfo D_212078[];
extern s16 D_80033A28[];
extern s16 D_80033A30[];
void func_80273BCC(void);
void func_80270E5C(void);
s32 func_8026F8FC(void);
f32 func_80272260(void);
void func_80273E28(void);
void func_802745C4(s32, s32, s32, s32);
void func_80271F88(s32, s32);
u32 func_80113AD0(void);
void func_80270090(u8);
s32 func_8026FDD8(f32, s32);
s32 func_802725CC(s32);
s32 func_80270430(s32);
void func_80277528(s32);
void func_802705B8(s32);
s32 func_80277400(u8);
void func_80275B40(s32, s32, s32, s32);
void func_802748D4(s16 *, u8);
void func_802841B4(void);
void func_802842C8(s32);
s32 func_8026F078(s32);
void func_80274A90(s32, s16 *, u8);
void func_80271F04(s32, s32, s32);
void func_80272100(s32);
void func_80274204(s32);
void func_80271370(void);
void func_80283BE0(void)
{
  u32 r;
  s32 mode;
  s32 mode_1;
  s32 a;
  s32 b;
  func_80273BCC();
  func_80270E5C();
  if (!(func_8026F8FC() & 0xFF))
  {
    return;
  }
  func_80272260();
  switch (AF->state)
  {
    case 0:
      func_802745C4(0x12, 0xF, 0x15, 0x4B);
      return;

    case 1:
      mode_1 = AF->mode;
      if (mode_1 == 2)
    {
      
      func_80271F88(1, 0x4B);

      func_8026FDD8(D_212078[AF->index].unk2C, 0x16);
    }
      else {
if (mode_1 == 4)
    {
      AF->oldMode = mode_1;
      func_80271F88(0, 0x4B);
      if ((--AF->counter54) <= 0)
      {
        r = func_80113AD0();
        AF->counter54 = r & 0xFE;
        func_80270090(0x1A);
      }
    }
    else
      if (mode_1 == 3)
    {
      
      func_80271F88(1, 0x4B);

      func_8026FDD8(D_212078[AF->index].unk2C, 0x16);
    }
    else
      if (mode_1 == 1)
    {
      func_80271F88(9, 0x4B);
      if ((func_8026FDD8(D_212078[AF->index].unk2C, 0x15) & 0xFF) == mode_1)
      {
        r = func_80113AD0();
        AF->counter54 = r & 0xFE;
      }
    }
    else
    {
      func_8026FDD8(D_212078[AF->index].unk2C, 2);
    }
}
      return;

    case 3:
      AF->flags &= ~0x8000;
      if ((func_802725CC(6) & 0xFF) != 1)
    {
      mode = AF->mode;
      if (mode == 4)
      {
        r = func_80113AD0();
        AF->counter54 = r & 0xFE;
        func_80270090(1);
      }
      else
      {
        if (mode == 1)
        {
          a = 5;
          b = 0;
        }
        else
        {
          a = 0xB;
          b = 0x4B;
        }
        func_80271F88(a, b);
        func_80270430(4);
      }
    }
      break;

    case 4:
      func_80277528(5);
      return;

    case 5:
      func_802705B8(5);
      break;

    case 6:
      func_80277400(2);

    case 2:
      func_80275B40(0xB, 0xB, 0xB, 0x4B);
 do { if ((AF->mode == 1) && (AF->state == 2)) { AF->counter54 = 0; func_80270090(0x15); AF->mode = 0; } break; } while (0);

    case 7:
      func_80277400(7);
      break;

    case 8:
      AF->unkB0 = 0.0f;
      AF->phase = 0;
      AF->unkB4 = 0.0f;
      func_802748D4(D_80033A30, 2);
      break;

    case 10:
      if (!AF->phase)
    {
      AF->unkB0 += CF(0x214D6C);
      AF->unkB4 += CF(0x214D70);
      if (CF(0x214D74) <= AF->unkB4)
      {
        AF->unkB4 = CF(0x214D74);
      }
      if (AF->unkB0 >= CF(0x214D78))
      {
        func_802841B4();
        AF->phase = 1;
      }
    }
    else
    {
      AF->unkB0 -= CF(0x214D7C);
      AF->unkB4 -= CF(0x214D80);
      if (AF->unkB4 <= CF(0x214D84))
      {
        AF->unkB4 = CF(0x214D84);
      }
      if (AF->unkB0 <= 0.0f)
      {
        func_80270090(2);
      }
    }
      func_802842C8(1);
      AF->counter54 = 10;
      func_8026F078(2);
      return;

    case 11:
      AF->mode = 4;
      func_80274A90(2, D_80033A28, 2);
      break;

    case 12:
      func_80270090(2);
      break;

    case 13:
      AF->mode = 4;
      if (AF->unk10C->id == 13)
    {
      AF->unk5A = 1;
      AF->flags &= ~0x2000;
    }
      func_80271F04(0x16, 0xD, 0xA);
      func_80272100(0xD);
      break;

    case 14:
      func_80271F88(0x17, 0x4B);
      func_80274204(2);
      break;

    case 21:
      func_80271F88(0xC, 0x4B);
      goto animate;

    case 22:
      a = 6;
      b = 8;
      goto startAnim;

    case 23:
      a = 7;
      b = 4;
      startAnim:
    AF->mode = 0;

      func_80271F04(a, b, 0x4B);
      animate:
    func_80272100(2);

      break;

    case 24:
      func_80271F88(3, 0x4B);
      AF->counter51 = 3;
      AF->flags &= ~1;
      func_80270430(2);
      break;

    case 25:
      func_80271370();
      return;

    case 26:
      func_80271F88(0xB, 0x96);
      func_80277400(2);
      return;

  }

  func_80273E28();
}
