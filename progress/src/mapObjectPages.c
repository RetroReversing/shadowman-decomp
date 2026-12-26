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

extern TlbManager D_8004B420;
extern u8 D_80080000[];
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
  if ((list[0] != 0xFF) && (D_8004B420.entry[list[0]].slotIdx != 0xFF))
  {
    idx = D_8004B420.entry[list[0]].slotIdx;
    D_8004B420.slot[idx].phys1 = obj->pageTag;
  }
  else
    if ((list[1] != 0xFF) && (D_8004B420.entry[list[1]].slotIdx != 0xFF))
  {
    idx = D_8004B420.entry[list[1]].slotIdx;
    D_8004B420.slot[idx].phys0 = obj->pageTag;
  }
  else
  {
    idx = allocTlbSlot();
    if (flags & 1)
    {
      D_8004B420.slot[idx].phys1 = obj->pageTag;
      if (list[0] != 0xFF)
      {
        PageEntry *e0 = &D_8004B420.entry[list[0]];
        D_8004B420.slot[idx].phys0 = e0->pageTag;
        e0->slotIdx = idx;
        listRemove(D_8004B420.pageListHead, e0);
        listAppend(D_8004B420.pageListHead, e0);
      }
    }
    else
    {
      D_8004B420.slot[idx].phys0 = obj->pageTag;
      if (list[1] != 0xFF)
      {
        e = &D_8004B420.entry[list[1]];
        D_8004B420.slot[idx].phys1 = e->pageTag;
        e->slotIdx = idx;
        listRemove(D_8004B420.pageListHead, e);
        listAppend(D_8004B420.pageListHead, e);
      }
    }
    D_8004B420.slot[idx].vpage = flags & 0xFFFE;
  }
  obj->flags = flags;
  obj->slotIdx = idx;
  *pageIds = obj->pageTag;
  tlbSetEntry(idx, 0, D_8004B420.slot[idx].vpage << 12, (D_8004B420.slot[idx].phys0 != 0xFF) ? ((((u32) D_80080000) & 0x3FFFFFF) + (D_8004B420.slot[idx].phys0 << 12)) : (-1), (D_8004B420.slot[idx].phys1 != 0xFF) ? ((((u32) D_80080000) & 0x3FFFFFF) + (D_8004B420.slot[idx].phys1 << 12)) : (-1), 7);
}
