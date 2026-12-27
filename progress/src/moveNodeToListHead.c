/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

/* Unlinks node from its current doubly linked list (next at +0, prev at +4) and pushes it onto the front of the list whose head is listHead. */ void moveNodeToListHead(void *node, void **listHead) {
    *(*(void ***)((char *)(node) + 4)) = (*(void **)((char *)(node) + 0));
    (*(void ***)((char *)((*(void **)((char *)(node) + 0))) + 4)) = (void **) (*(void ***)((char *)(node) + 4));
    (*(void **)((char *)(node) + 0)) = (void *) *listHead;
    (*(void ***)((char *)(node) + 4)) = listHead;
    (*(void **)((char *)(*listHead) + 4)) = node;
    *listHead = node;
}
