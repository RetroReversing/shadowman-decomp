#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
#define GCMD(pkt, a, b) { GfxF1FC *_g = (GfxF1FC *)(pkt); _g->w0 = (a); _g->w1 = (b); }
typedef struct 
{
  u32 w0;
  u32 w1;
} GfxF1FC;
typedef struct Node_8021F4D0
{
  u16 flags;
  u8 pad02[2];
  u8 unk04;
  u8 unk05;
  u8 pad06[2];
  struct Node_8021F4D0 *next;
  s32 unk0C;
} Node_8021F4D0;
void func_8011365C(s32 *, s32);
s32 func_8021D4C0(void);
GfxF1FC *func_8021E344(s32);
GfxF1FC *func_8021E3F0(GfxF1FC *, s32, s32, s32, s32, s32);
GfxF1FC *func_8021F1FC(GfxF1FC *, Node_8021F4D0 *);
GfxF1FC *func_8021F43C(GfxF1FC *, Node_8021F4D0 *);
extern GfxF1FC *D_80056998;
extern Node_8021F4D0 *D_80058E04;
extern s32 D_80058E08;
extern s32 D_80058E0C;
extern s32 D_80058E10;
extern s32 D_80058E60;
extern s32 D_80058EA8;
inline static int inline_fn(int arg0)
{
  return D_80058E0C + (D_80058E10 + arg0);
}

void func_8021F4D0(void)
{
  s32 mtx;
  s32 mode;
  GfxF1FC *gdl;
  Node_8021F4D0 *node;
  if (D_80058E08 == 0)
  {
    return;
  }
  mtx = func_8021D4C0();
  if (mtx == 0)
  {
    return;
  }
  gdl = func_8021E344(inline_fn(4));
  if (gdl == NULL)
  {
    return;
  }
  GCMD(D_80056998++, 0xDE000000, (u32) gdl);
  GCMD(gdl++, 0xE200001C, 0x504A50);
  func_8011365C(&D_80058EA8, mtx);
  mode = 2;
  GCMD(gdl++, 0xDA380000, mtx);
  D_80058E60 = 0;
  for (node = D_80058E04; node != NULL; node = node->next)
  {
    gdl = func_8021E3F0(gdl, 3, 0, node->unk0C, node->unk04, node->unk05);
    if (mode == 2)
    {
      if (node->flags & 2)
      {
        gdl = func_8021F43C(gdl, node);
      }
      if (node->flags & 1)
      {
        GCMD(gdl++, 0xE7000000, 0);
        GCMD(gdl++, 0xE3000C00, 0x80000);
        GCMD(gdl++, 0xE2001D00, 0);
        GCMD(gdl++, 0xFC121824, 0xFF33FFFF);
        mode = 1;
        gdl = func_8021F1FC(gdl, node);
      }
    }
    else
    {
      if (node->flags & 1)
      {
        gdl = func_8021F1FC(gdl, node);
      }
      if (node->flags & 2)
      {
        GCMD(gdl++, 0xE7000000, 0);
        GCMD(gdl++, 0xFC119623, 0xFF2FFFFF);
        GCMD(gdl++, 0xE3000C00, 0);
        GCMD(gdl++, 0xE2001D00, 4);
        mode = 2;
        gdl = func_8021F43C(gdl, node);
      }
    }
  }

  if (mode == 1)
  {
    GCMD(gdl++, 0xE7000000, 0);
    GCMD(gdl++, 0xFC119623, 0xFF2FFFFF);
    GCMD(gdl++, 0xE3000C00, 0);
    GCMD(gdl++, 0xE2001D00, 4);
  }
  if (D_80058E60 != 0)
  {
    GCMD(gdl++, 0xD8380002, 0x40);
  }
  GCMD(gdl++, 0xD8380002, 0x40);
  GCMD(gdl++, 0xDF000000, 0);
}


