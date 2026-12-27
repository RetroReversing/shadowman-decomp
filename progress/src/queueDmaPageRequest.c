s32 osSendMesg(s32, s32, s32);
s32 memsetBytes(void *, s32, s32);
extern s32 dmaPageList[];

/* Sizes a DMA request into whole 4 KiB pages, sets up its page table and data pointer, appends it to dmaPageList, clears the table to 0xFF and sends the transfer size to the request's message queue. */ void queueDmaPageRequest(void *req) {
    s8 *buf;
    s32 *node;
    s32 *tail;
    s32 tableBytes;
    s32 pageCount;
    s32 roundedBytes;
    u32 listSize;
    s32 reqBytes;

    listSize = 0;
    reqBytes = *(s32 *)((s8 *)req + 4);
    roundedBytes = reqBytes + 0xFFF;
    if (roundedBytes < 0) {
        roundedBytes = reqBytes + 0x1FFE;
    }
    pageCount = roundedBytes >> 12;
    tableBytes = (pageCount + 1) & ~1;
    buf = *(s8 **)((s8 *)req + 8);
    if (*(s32 *)(buf + 8) & 1) {
        *(s8 **)(buf + 0x10) = buf + 0x18 + (pageCount << 2);
    } else {
        *(s8 **)(buf + 0x10) = buf + 0x18;
    }
    node = (s32 *)dmaPageList;
    tail = NULL;
    if (node != NULL) {
        do {
            tail = node;
            node = *(s32 **)tail;
            listSize = *(u16 *)((s8 *)tail + 4) + *(u16 *)((s8 *)tail + 6);
        } while (node != NULL);
    }
    if (listSize & 1) {
        listSize += 1;
    }
    if (listSize < 0x800U) {
        listSize = 0x800;
    }
    *(u16 *)(buf + 4) = listSize;
    *(s16 *)(buf + 6) = (s16)pageCount;
    *(s32 *)buf = 0;
    *tail = (s32)buf;
    memsetBytes(*(void **)(buf + 0x10), 0xFF, tableBytes);
    osSendMesg(*(s32 *)((s8 *)req + 0xC), listSize << 12, 1);
}
