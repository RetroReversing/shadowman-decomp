typedef struct 
{
  u8 pad0[0xC];
  s32 unkC;
  u8 pad10[6];
  s16 unk16;
  s16 unk18;
  s16 unk1A;
  u8 pad1C[6];
  s16 unk22;
  s16 unk24;
  u8 pad26[0x16];
  u8 unk3C;
  u8 pad3D[3];
  u8 unk40;
  u8 pad41[3];
  volatile s32 flags;
  u8 pad48[7];
  s8 unk4F;
  u8 pad50[0x1C];
  f32 unk6C;
  f32 unk70;
  f32 unk74;
  f32 unk78;
} S277528;
typedef struct 
{
  s32 unk0;
  f32 unk4;
  f32 unk8;
  f32 unkC;
  u8 pad[0x24];
} E277528;
void func_80273FB8(void);
s16 func_802761B0(s32, f32);
void func_802776D8(s32);
extern E277528 *D_80036944;
extern s32 *D_8003694C;
extern s32 D_8006A4FC;
extern S277528 *D_8007AFF8;
void func_80277528(s32 arg0)
{
  s16 idx;
  s32 temp;
  s32 temp2;
  idx = func_802761B0(D_8006A4FC + 0x24, 2000.0f);
  if (idx >= 0)
  {
    if (D_8007AFF8->unk24 < 0)
    {
      D_8007AFF8->unk24 = idx;
    }
    D_8007AFF8->unk70 = D_80036944[idx].unk4;
    D_8007AFF8->unk74 = D_80036944[idx].unk8;
    D_8007AFF8->unk78 = D_80036944[idx].unkC;
    D_8007AFF8->unk16 = idx;
    D_8007AFF8->unk1A = idx;
    if ((D_8007AFF8->unkC == 0) && (D_8003694C[idx] == (-1)))
    {
      if (D_8007AFF8->unk40 != 0x21)
      {
        D_8007AFF8->unk22 = -1;
        D_8007AFF8->unk16 = -1;
        D_8007AFF8->unk1A = -1;
        D_8007AFF8->unk18 = -1;
        D_8007AFF8->unk6C = *((f32 *) 0x2142C0);
        {
          s32 t = D_8007AFF8->flags;
          t &= ~0x800; t &= ~0x400;
          do
          {
            do
            {
              D_8007AFF8->flags = t;
            }
            while (0);
          }
          while (0);
        }
        D_8007AFF8->unk4F = 0;
        func_80273FB8();
        return;
      }
      D_8007AFF8->unk22 = (D_8007AFF8->unk18 = D_8007AFF8->unk24);
      D_8007AFF8->unk4F = 6;
    }
 do { D_8007AFF8->unk3C = 3; } while (0);
    D_8007AFF8->unk6C = *((f32 *) 0x2142C4);
    temp = D_8007AFF8->flags & (~0x800);
    temp &= ~0x400;
    D_8007AFF8->flags = temp;
    D_8007AFF8->flags = temp | 0x40;
    func_802776D8(arg0 & 0xFF);
  }
  else
  {
    D_8007AFF8->unk22 = -1;
    D_8007AFF8->unk6C = *((f32 *) 0x2142C8);
    temp2 = D_8007AFF8->flags & (~0x800);
    D_8007AFF8->flags = temp2 & (~0x400);
    D_8007AFF8->unk4F = 0;
    func_80273FB8();
  }
}
