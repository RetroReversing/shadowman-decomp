typedef void (*CbFn)(void *, s32, s32);

typedef struct Node {
    struct Node *child;
    s32 unk4;
    CbFn cb;
} Node;

typedef struct S0 {
    Node *child;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
} S0;

s32 func_80112470(S0 *arg0, s32 arg1, s32 arg2) {
    s32 idx = arg1 - 1;
    S0 *self;
    Node *node;
    static void *const keep[] = {&&L1, &&L2, &&L3, &&L4, &&L5, &&L6, &&L7, &&L8, &&L9, &&def};

    self = arg0;
    (void)keep;
    if ((u32)idx >= 9) {
        goto def;
    }
    goto *(void *)(*(u32 *)(0x102330 + (idx << 2)));
L1:
    arg0->child = (Node *)arg2;
    goto ret;
L2:
    self->unk20 = 0;
    self->unk24 = 1;
    self->unk30 = 0;
    self->unk1C = 0;
    node = arg0->child;
    if (node != NULL) {
        node->cb(node, 4, 0);
    }
    goto ret;
L3:
    self->unk30 = 1;
    node = arg0->child;
    if (node != NULL) {
        node->cb(node, 9, 0);
    }
    goto ret;
L4:
    self->unk18 = arg2;
    goto ret;
L5:
    self->unk1C = 1;
    goto ret;
def:
    node = arg0->child;
    if (node != NULL) {
        node->cb(node, arg1, arg2);
    }
L6:
L7:
L8:
L9:
ret:
    return 0;
}
