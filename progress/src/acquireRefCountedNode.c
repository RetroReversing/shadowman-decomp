s32 *allocZeroedBlock(s32, s32, s32);
extern s32 gEntryListSentinel;
extern s32 *D_80061994;
extern s32 gEntryListFirst;

typedef struct Node Node;
struct Node { Node *next; Node *prev; s32 pad8; s32 callback; s32 arg0; s16 arg1; u16 refs; };

/* Finds the live node with this callback, data and tag and adds a reference to it; otherwise allocates a new node at the end of the list, sets refs to 1 and runs the callback on it. Returns NULL if allocation fails. */
s32 *acquireRefCountedNode(s32 data, s32 tag, void (*callback)(s32 *)) {
    s32 *block;
    Node *node;
    s32 *result;
    s32 found;

    node = (Node *)D_80061994;
    found = 0;
    if (node != (Node *)&gEntryListFirst) {
        for (;;) {
            if (node->callback == (s32)callback && node->arg0 == data && node->arg1 == tag) found = 1;
            else {
              node = node->prev;
              if (node != (Node *)&gEntryListFirst) continue;
            }
            break;
        }
    }
    if (found == 0) {
        node = (Node *)&gEntryListSentinel;
    }
    if (found == 1) {
        node->refs = node->refs + 1;
        return (s32 *)node;
    }
    do { block = allocZeroedBlock(0x18, 2, 0); } while (0);
    result = NULL;
    if (block != NULL) {
        ((Node *)block)->prev = node->prev;
        ((Node *)block)->next = node;
        node->prev->next = (Node *)block;
        node->prev = (Node *)block;
        ((Node *)block)->arg0 = data;
        ((Node *)block)->arg1 = tag;
        ((Node *)block)->callback = (s32)callback;
        ((Node *)block)->refs = 1;
        if (callback != NULL) {
            callback(block);
        }
        result = block;
    }
    return result;
}
