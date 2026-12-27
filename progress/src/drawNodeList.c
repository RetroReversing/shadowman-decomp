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
void mtxFloatToFixed(s32 *, s32);
s32 func_8021D4C0(void);
GfxF1FC *allocGfxCommands(s32);
GfxF1FC *gfxLoadTexTile(GfxF1FC *, s32, s32, s32, s32, s32);
GfxF1FC *emitNodeDisplayList(GfxF1FC *, Node_8021F4D0 *);
GfxF1FC *emitNodeSlotRects(GfxF1FC *, Node_8021F4D0 *);
extern GfxF1FC *gfxDlOverlay;
extern Node_8021F4D0 *D_80058E04;
extern s32 effectPoolCount;
extern s32 D_80058E0C;
extern s32 gEffectWordCursor;
extern s32 D_80058E60;
extern s32 D_80058EA8;
inline static int inline_fn(int arg0)
{
  return D_80058E0C + (gEffectWordCursor + arg0);
}

/* Draws the node list at D_80058E04 into the display list: sets up the matrix and render mode, then emits each node's texture tile and its pass (flagged nodes use the two drawing helpers, switching render mode as needed). */ void drawNodeList(void)
{
  s32 mtxAddr;
  s32 renderMode;
  GfxF1FC *dl;
  Node_8021F4D0 *node;
  if (effectPoolCount == 0)
  {
    return;
  }
  mtxAddr = func_8021D4C0();
  if (mtxAddr == 0)
  {
    return;
  }
  dl = allocGfxCommands(inline_fn(4));
  if (dl == NULL)
  {
    return;
  }
  GCMD(gfxDlOverlay++, 0xDE000000, (u32) dl);
  GCMD(dl++, 0xE200001C, 0x504A50);
  mtxFloatToFixed(&D_80058EA8, mtxAddr);
  renderMode = 2;
  GCMD(dl++, 0xDA380000, mtxAddr);
  D_80058E60 = 0;
  for (node = D_80058E04; node != NULL; node = node->next)
  {
    dl = gfxLoadTexTile(dl, 3, 0, node->unk0C, node->unk04, node->unk05);
    if (renderMode == 2)
    {
      if (node->flags & 2)
      {
        dl = emitNodeSlotRects(dl, node);
      }
      if (node->flags & 1)
      {
        GCMD(dl++, 0xE7000000, 0);
        GCMD(dl++, 0xE3000C00, 0x80000);
        GCMD(dl++, 0xE2001D00, 0);
        GCMD(dl++, 0xFC121824, 0xFF33FFFF);
        renderMode = 1;
        dl = emitNodeDisplayList(dl, node);
      }
    }
    else
    {
      if (node->flags & 1)
      {
        dl = emitNodeDisplayList(dl, node);
      }
      if (node->flags & 2)
      {
        GCMD(dl++, 0xE7000000, 0);
        GCMD(dl++, 0xFC119623, 0xFF2FFFFF);
        GCMD(dl++, 0xE3000C00, 0);
        GCMD(dl++, 0xE2001D00, 4);
        renderMode = 2;
        dl = emitNodeSlotRects(dl, node);
      }
    }
  }

  if (renderMode == 1)
  {
    GCMD(dl++, 0xE7000000, 0);
    GCMD(dl++, 0xFC119623, 0xFF2FFFFF);
    GCMD(dl++, 0xE3000C00, 0);
    GCMD(dl++, 0xE2001D00, 4);
  }
  if (D_80058E60 != 0)
  {
    GCMD(dl++, 0xD8380002, 0x40);
  }
  GCMD(dl++, 0xD8380002, 0x40);
  GCMD(dl++, 0xDF000000, 0);
}

