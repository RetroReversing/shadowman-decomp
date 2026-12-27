typedef struct Node { struct Node *next; u16 key; u16 cnt; u32 pad[2]; u8 *list; } Node;
extern Node dmaPageList;
extern char dmaSlotBase[];
extern s32 releaseTlbSlot();
extern s32 osSendMesg();

/* Handles DMA unmap message 2: unlinks the page node for the message's vaddr from dmaPageList, releases its TLB slots, and returns the node on the reply mailbox. */ void handleUnmapRequest(s32 *message) {
    Node *node;
    Node *prevNode;
    u8 *slot;
    s32 i;
    char *entry;
    u32 key = (u32)message[1] >> 12;

    node = &dmaPageList;
    prevNode = 0;
    while (node != 0) {
        if (node->key == key) break;
        prevNode = node;
        node = node->next;
    }
    prevNode->next = node->next;
    slot = node->list;
    i = 0;
    if (node->cnt != 0) {
        do {
            if (*slot != 0xFF) {
                releaseTlbSlot(*slot * 16 + dmaSlotBase);
                entry = (char *)(*slot * 16 + (dmaSlotBase - 0x928));
                *(u16 *)(entry + 0x930) = 0xFFFF;
            }
            slot++;
            i++;
        } while (i < node->cnt);
    }
    osSendMesg(message[2], node, 1);
}
