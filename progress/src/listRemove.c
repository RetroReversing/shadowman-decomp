void func_801073C8(void);

/* Unlinks node from a doubly linked list whose head and tail are stored in list (next at +0, prev at +4 of each node). */ void listRemove(void *list, void *node) {
    if (*(void **)((char *)node + 4) != 0) {
        *(void **)(*(void **)((char *)node + 4)) = *(void **)((char *)node + 0);
    } else {
        *(void **)((char *)list + 0) = *(void **)((char *)node + 0);
        *(void **)((char *)(*(void **)((char *)node + 0)) + 4) = 0;
    }
    if (*(void **)((char *)node + 0) != 0) {
        *(void **)((char *)(*(void **)((char *)node + 0)) + 4) = *(void **)((char *)node + 4);
        return;
    }
    *(void **)((char *)list + 4) = *(void **)((char *)node + 4);
    *(void **)(*(void **)((char *)node + 4)) = 0;
}
