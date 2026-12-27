typedef struct Node { struct Node *next; char pad[0x10]; s16 id; s16 pad2; s32 key; } Node;
/* Walks the list from *listHead and returns the first node whose key and id match, or NULL. */
Node *findNodeByKeyAndId(Node **listHead, s32 key, s16 id) {
    Node *node = *listHead;
    Node *nextNode;
    while (node != NULL) {
        nextNode = node->next;
        if (node->key == key && node->id == id) return node;
        node = nextNode;
    }
    return NULL;
}
