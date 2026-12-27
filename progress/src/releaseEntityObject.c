typedef struct { char pad[0x16]; s16 a; s32 b; } S;
s32 moveNodeToListHead();
extern s32 D_80074BA0;
extern s32 gFragListSpare;

/* Marks the node as released (state 0x10) and moves it to the free bucket: the D_80074BA0 list when its kind is 1, otherwise the spare fragment list. */ void releaseEntityObject(S *node) {
    s32 bucket;
    node->a = 0x10;
    if (node->b == 1) {
        bucket = D_80074BA0;
    } else {
        bucket = gFragListSpare;
    }
    moveNodeToListHead(node, bucket);
}
