/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void *allocPointNodeZeroed();                              /* extern */

/* Allocates a zeroed point node and pushes it onto the front of the doubly linked list at head; returns the node, or NULL if none is free. */ void *pushPointNode(void **head, s32 bounds, s32 kind, s32 flags, s32 value) {
    register void *node;

    node = allocPointNodeZeroed();
    if (node != NULL) {
        (*(void **)((char *)(node) + 0)) = (void *) *head;
        (*(void ***)((char *)(node) + 4)) = head;
        (*(void **)((char *)(*head) + 4)) = node;
        *head = node;
        (*(s16 *)((char *)(node) + 0x14)) = kind;
        (*(s32 *)((char *)(node) + 8)) = bounds;
        (*(s32 *)((char *)(node) + 0x10)) = flags;
        (*(s16 *)((char *)(node) + 0x16)) = 0;
        (*(s32 *)((char *)(node) + 0x18)) = value;
    }
    return node;
}
