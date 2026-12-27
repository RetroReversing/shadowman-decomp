typedef struct {
    u8 pad0[0xA];      /* list links at 0 and 4 */
    u8 pageTag;
    u8 slotIdx;        /* TLB slot this page is bound to, 0xFF when unbound */
    u8 pad_0C[4];
} PageEntry;

typedef struct {
    u16 vpage;         /* virtual page number, shifted left 12 when mapped */
    u8 phys0;          /* physical page for the even TLB half, 0xFF when empty */
    u8 phys1;          /* physical page for the odd TLB half, 0xFF when empty */
} TlbSlot;

typedef struct {
    u8 pad0[0x928];
    PageEntry entry[0xA5];
    u8 pageListHead[0x208];   /* list head: first at 0, last at 4 */
    TlbSlot slot[1];
} TlbManager;

typedef struct {
    u8 pad0[8];
    s16 flags;
    u8 pageTag;
    u8 slotIdx;
} TexObject;

extern TlbManager gDmaManager;
extern u8 gDmaPoolBase[];
s16 allocTlbSlot();
void listRemove();
void listAppend();
void tlbSetEntry();

/* Binds an object's one or two pages to a TLB slot, reusing an existing slot when a page is already mapped, then programs the TLB entry. */
void mapObjectPages(s32 flagsIn, TexObject *obj, s32 unusedArg, u8 *pageIds)
{
  u16 flags;
  u8 *list = pageIds;
  s16 idx;
  TlbSlot *s;
  PageEntry *e;
  flags = flagsIn;
  if (flags & 1)
  {
    list = pageIds - 1;
  }
  if ((list[0] != 0xFF) && (gDmaManager.entry[list[0]].slotIdx != 0xFF))
  {
    idx = gDmaManager.entry[list[0]].slotIdx;
    gDmaManager.slot[idx].phys1 = obj->pageTag;
  }
  else
    if ((list[1] != 0xFF) && (gDmaManager.entry[list[1]].slotIdx != 0xFF))
  {
    idx = gDmaManager.entry[list[1]].slotIdx;
    gDmaManager.slot[idx].phys0 = obj->pageTag;
  }
  else
  {
    idx = allocTlbSlot();
    if (flags & 1)
    {
      gDmaManager.slot[idx].phys1 = obj->pageTag;
      if (list[0] != 0xFF)
      {
        PageEntry *e0 = &gDmaManager.entry[list[0]];
        gDmaManager.slot[idx].phys0 = e0->pageTag;
        e0->slotIdx = idx;
        listRemove(gDmaManager.pageListHead, e0);
        listAppend(gDmaManager.pageListHead, e0);
      }
    }
    else
    {
      gDmaManager.slot[idx].phys0 = obj->pageTag;
      if (list[1] != 0xFF)
      {
        e = &gDmaManager.entry[list[1]];
        gDmaManager.slot[idx].phys1 = e->pageTag;
        e->slotIdx = idx;
        listRemove(gDmaManager.pageListHead, e);
        listAppend(gDmaManager.pageListHead, e);
      }
    }
    gDmaManager.slot[idx].vpage = flags & 0xFFFE;
  }
  obj->flags = flags;
  obj->slotIdx = idx;
  *pageIds = obj->pageTag;
  tlbSetEntry(idx, 0, gDmaManager.slot[idx].vpage << 12, (gDmaManager.slot[idx].phys0 != 0xFF) ? ((((u32) gDmaPoolBase) & 0x3FFFFFF) + (gDmaManager.slot[idx].phys0 << 12)) : (-1), (gDmaManager.slot[idx].phys1 != 0xFF) ? ((((u32) gDmaPoolBase) & 0x3FFFFFF) + (gDmaManager.slot[idx].phys1 << 12)) : (-1), 7);
}
