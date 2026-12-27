typedef struct { u8 pad0[0xB]; u8 owner; u8 padC[4]; } PageSlot;
typedef struct { s32 unk0; u32 src; s32 size; s16 type; s16 page; void *slot; void *thread; u8 *entry; } PageMsg;
typedef struct { u8 pad0[4]; u16 first; u8 pad6[2]; s32 compressed; u32 base; u8 *table; u32 pageOffsets[1]; } PageEntry;
typedef struct {
    s32 unk0;
    s32 faults;
    s32 packedLoads;
    s32 rawLoads;
    u32 faultAddr;
    u8 pad14[0x928 - 0x14];
    PageSlot slots[(0x1228 - 0x928) / 0x10];
    u8 queue[0x1378 - 0x1228];
    u8 pageList[8];
} PageState;
typedef struct { u8 pad0[0x12]; u16 flags; u8 pad14[3]; u8 id; u8 pad18[0x108]; u32 cause; u32 badvaddr; } FaultThread;

extern PageState gDmaManager;
extern u8 gDmaRequestQueue[];
FaultThread *func_80116870(void);
PageEntry *findPageTableEntry(u32);
void listRemove(void *, void *);
void mapObjectPages(s16, void *, u8, u8 *);
void listAppend(void *, void *);
void __osDispatchThread(void *);
void osRecvMesg(void *, void *, s32);
void *releasePageEntry();
void osSendMesg(void *, void *, s32);
void pollFaultThread(void *);

/* Handles a TLB load or store miss on a paged address. A page already in memory is only
   remapped. Otherwise a load request for the page is queued: a compressed page is read
   from its packed range, a raw page from its base. Anything else goes to the generic
   exception handler. */
void handlePageFault(void) {
    FaultThread *t;
    PageEntry *e;
    PageMsg *msg;
    PageSlot *slot;
    u32 page;
    u8 *p;
    s32 compressed;
    s32 cause;

    t = func_80116870();
    cause = t->cause & 0x7C;
    if (cause == 4 || cause == 8) {
        gDmaManager.faults++;
        page = t->badvaddr >> 12;
        e = findPageTableEntry(page);
        if (e != 0) {
            gDmaManager.faultAddr = t->badvaddr;
            p = e->table + (page - e->first);
            compressed = e->compressed;
            if (*p != 0xFF) {
                slot = &gDmaManager.slots[*p];
                if (slot->owner == 0xFF) {
                    listRemove(gDmaManager.pageList, slot);
                    mapObjectPages(page, slot, t->id, p);
                    listAppend(gDmaManager.pageList, slot);
                }
                t->flags = 2;
                __osDispatchThread(t);
            } else {
                osRecvMesg(gDmaManager.queue, &msg, 1);
                if (compressed) {
                    gDmaManager.packedLoads++;
                    {
                        u32 start = e->pageOffsets[page - e->first];
                        s32 prev = e->first - 1;
                        u32 end = e->pageOffsets[page - prev];
                        msg->type = 1;
                        msg->src = start & ~1;
                        msg->size = (end & ~1) - start;
                    }
                } else {
                    gDmaManager.rawLoads++;
                    msg->src = e->base + ((page - e->first) << 12);
                    msg->size = 0x1000;
                    msg->type = 0;
                }
                msg->slot = releasePageEntry();
                msg->page = page;
                msg->entry = p;
                msg->thread = t;
                osSendMesg(gDmaRequestQueue, msg, 1);
            }
            return;
        }
    }
    pollFaultThread(t);
}
