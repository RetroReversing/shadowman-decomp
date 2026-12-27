typedef struct Node { struct Node *next; char pad[0x10]; s16 id; s16 pad2; s32 kind; } Node;
extern Node **gPointGroupTable;
extern s32 gPointBucketLastIndex;

/* Returns the first kind-1 point node with the given id, searching every point bucket, or NULL if there is none. */
Node *findPointNodeById(s16 id) {
    s32 bucket;
    Node *node;
    for (bucket = 0; bucket <= gPointBucketLastIndex; bucket++) {
        for (node = gPointGroupTable[bucket]; node != NULL; node = node->next) {
            if (node->kind == 1 && node->id == id) return node;
        }
    }
    return NULL;
}
