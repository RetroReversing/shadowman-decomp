#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
  u32 file_size;
  u32 game_code;
  u16 company_code;
  char ext_name[4];
  char game_name[16];
} PState;
typedef struct {
  s32 name[6];
  PState state;
  u16 pages;
  u8 unk3A;
  u8 unk3B;
} PEntry;
typedef struct {
  u8 queue[0x20];
  PEntry entries[16];
  s32 mode;
  u8 pad3E4[4];
  u8 unk3E8;
  u8 unk3E9;
  u8 unk3EA;
  u8 index;
  u8 pad3EC[0xA];
  u16 unk3F6;
  u16 unk3F8;
  u16 unk3FA;
  s16 unk3FC;
  u16 unk3FE;
  s32 unk400;
} PMgr;
typedef struct {
  s32 type;
  u8 unk4;
  u8 unk5;
  u8 pad6[0xA];
  void *unk10;
  void *unk14;
} PReq;
extern PMgr D_8007DC30;
extern PReq D_8007DC10;
extern u8 D_80046380[];
extern u8 D_8005901C[];
extern s32 D_2D70A8[];
s32 func_80116D80(void *, void *, s32);
s32 func_80116EB0(void *, void *, s32);
void func_8011BA20(void *, s32, s32);
s32 func_802D9EC4(s32);
void func_802DA198(void *, void *);
u8 func_802DA654(void);

s32 func_802DA6E0(void)
{
  s32 msg;
  s32 result;
  PEntry *e_1;
  PEntry *e_2;
  PEntry *e_3;
  PEntry *e_4;

  func_80116D80(&D_8007DC30, &msg, 1);
  result = func_802D9EC4(msg);
  switch ((u32) D_8007DC30.mode)
  {
    case 0:
      if (result != 0)
        return result;
      D_8007DC30.mode = 1;
      D_8007DC10.type = 1;
      D_8007DC10.unk5 = D_8007DC30.index;
      D_8007DC10.unk14 = &D_8007DC30.entries[D_8007DC30.index].state;
      func_80116EB0(D_8005901C, D_80046380, 1);
      return 1;
    case 1:
      if (result == 6)
      {
        e_1 = (PEntry *) (D_8007DC30.index << 4);
        e_2 = (PEntry *) ((u32) e_1 - D_8007DC30.index);
        e_3 = (PEntry *) ((u32) D_8007DC30.entries + ((u32) e_2 << 2));
        func_8011BA20(e_3, 0, sizeof(PEntry));
        __builtin_memcpy(e_3->name, D_2D70A8, 6);
        e_3->unk3B = 0;
        e_3->pages = 0;
        e_3->unk3A = 1;
        D_8007DC30.unk3F6++;
      }
      else if (result == 0)
      {
        e_4 = &D_8007DC30.entries[D_8007DC30.index];
        func_802DA198(&e_4->state, e_4);
        e_4->unk3A = 0;
        e_4->unk3B = 0;
        e_4->pages = (u32) (e_4->state.file_size + 0xFF) >> 8;
        D_8007DC30.unk3FA += *(volatile u16 *)&e_4->pages;
        D_8007DC30.unk3F8++;
        if (e_4->state.company_code == 0x3531 && e_4->state.game_code == 0x4E534445)
        {
          e_4->unk3B = 1;
          D_8007DC30.unk3E8++;
        }
      }
      else
        return result;
      D_8007DC30.index++;
      D_8007DC10.unk5 = D_8007DC30.index;
      D_8007DC10.unk14 = &D_8007DC30.entries[D_8007DC30.index].state;
      if (D_8007DC30.index >= 16)
      {
        D_8007DC30.mode = 2;
        D_8007DC10.type = 2;
        D_8007DC10.unk10 = &D_8007DC30.unk400;
      }
      func_80116EB0(D_8005901C, D_80046380, 1);
      return 1;
    case 2:
      if (result != 0)
        return result;
      D_8007DC30.mode = 3;
      D_8007DC30.unk3FC = D_8007DC30.unk400 / 256;
      D_8007DC30.unk3EA = func_802DA654();
    case 3:
      return 0;
    default:
      return 1;
  }
}
