typedef struct Node {
    struct Node *next;
    struct Node **prev;
    s32 id;
    u8 flags;
} Node;

typedef struct ListHead {
    s32 val;
    Node *head;
} ListHead;

extern ListHead gSlotListHeads;
s32 memBlockAppend(void *, s32);

/* Finds the slot node with this id, unlinks it from its list, and returns it to the free block pool unless its flag 4 is set. Returns -1 if no node matches. */ s32 releaseSlotById(s32 id) {
    ListHead *listHead = &gSlotListHeads;
    Node *node = listHead->head;

    while (node != NULL) {
        if (node->id == id) {
            if (!(node->flags & 4)) {
                if (node->prev != NULL) {
                    *node->prev = node->next;
                }
                if (node->next != NULL) {
                    node->next->prev = node->prev;
                }
                node->prev = NULL;
                node->next = NULL;
                memBlockAppend(node, gSlotListHeads.val);
                return 0;
            }
            return 0;
        }
        node = node->next;
    }
    return -1;
}
