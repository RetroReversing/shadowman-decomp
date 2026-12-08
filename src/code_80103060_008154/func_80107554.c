#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct 
{
  u8 pad0[0xA];
  u8 unkA;
  u8 unkB;
  u8 padC[4];
} Ent7554;
typedef struct 
{
  u16 unk0;
  u8 unk2;
  u8 unk3;
} Slot7554;
typedef struct 
{
  u8 pad0[0x928];
  Ent7554 ent[0xA5];
  u8 unk1378[0x208];
  Slot7554 slot[1];
} Bank7554;
typedef struct 
{
  u8 pad0[8];
  s16 unk8;
  u8 unkA;
  u8 unkB;
} Obj7554;
extern Bank7554 D_8004B420;
extern u8 D_80080000[];
s32 func_801073A0();
s32 func_801073F4();
s16 func_801074D8();
void func_801079E0();
void func_80107554(s32 arg0_in, Obj7554 *arg1, s32 arg2, u8 *arg3)
{
  unsigned short arg0;
  u8 *list = arg3;
  s16 idx;
  Slot7554 *s;
  Ent7554 *e;
  arg0 = arg0_in;
  if (arg0 & 1)
  {
    list = arg3 - 1;
  }
  if ((list[0] != 0xFF) && (D_8004B420.ent[list[0]].unkB != 0xFF))
  {
    idx = D_8004B420.ent[list[0]].unkB;
    D_8004B420.slot[idx].unk3 = arg1->unkA;
  }
  else
    if ((list[1] != 0xFF) && (D_8004B420.ent[list[1]].unkB != 0xFF))
  {
    idx = D_8004B420.ent[list[1]].unkB;
    D_8004B420.slot[idx].unk2 = arg1->unkA;
  }
  else
  {
    idx = func_801074D8();
    if (arg0 & 1)
    {
      D_8004B420.slot[idx].unk3 = arg1->unkA;
      if (list[0] != 0xFF)
      {
        Ent7554 *e0 = &D_8004B420.ent[list[0]];
        D_8004B420.slot[idx].unk2 = e0->unkA;
        e0->unkB = idx;
        func_801073A0(D_8004B420.unk1378, e0);
        func_801073F4(D_8004B420.unk1378, e0);
      }
    }
    else
    {
      D_8004B420.slot[idx].unk2 = arg1->unkA;
      if (list[1] != 0xFF)
      {
        e = &D_8004B420.ent[list[1]];
        D_8004B420.slot[idx].unk3 = e->unkA;
        e->unkB = idx;
        func_801073A0(D_8004B420.unk1378, e);
        func_801073F4(D_8004B420.unk1378, e);
      }
    }
    D_8004B420.slot[idx].unk0 = arg0 & 0xFFFE;
  }
  arg1->unk8 = arg0;
  arg1->unkB = idx;
  *arg3 = arg1->unkA;
  func_801079E0(idx, 0, D_8004B420.slot[idx].unk0 << 12, (D_8004B420.slot[idx].unk2 != 0xFF) ? ((((u32) D_80080000) & 0x3FFFFFF) + (D_8004B420.slot[idx].unk2 << 12)) : (-1), (D_8004B420.slot[idx].unk3 != 0xFF) ? ((((u32) D_80080000) & 0x3FFFFFF) + (D_8004B420.slot[idx].unk3 << 12)) : (-1), 7);
}


