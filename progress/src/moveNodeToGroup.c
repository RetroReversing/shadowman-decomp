typedef struct N { struct N *next; struct N *prev; char *owner; } N;
extern N **gPointGroupTable;

/* Unlinks a point node from its list and relinks it at the head of the given group; records the group index in the owner's byte at +0x71. */ void moveNodeToGroup(N *node, s32 group) {
    N *prevNode = node->prev;
    N *nextNode = node->next;
    char *ownerRec = node->owner;
    N *groupHead = gPointGroupTable[group];
    prevNode->next = nextNode;
    node->next->prev = node->prev;
    node->next = groupHead->next;
    node->prev = groupHead;
    groupHead->next->prev = node;
    groupHead->next = node;
    ownerRec[0x71] = group;
}
