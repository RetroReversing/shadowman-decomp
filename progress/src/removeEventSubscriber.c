s32 alSetIntState(s32);
extern void *gEventSubscribers;

/* Unlinks a node from the gEventSubscribers list with interrupts disabled. */
void removeEventSubscriber(void *node) {
    s32 savedInt;
    s32 next;
    void *prev;

    savedInt = alSetIntState(1);
    prev = *(void **)((char *)node + 8);
    next = *(s32 *)((char *)node + 0xC);
    if (prev != 0) {
        *(s32 *)((char *)prev + 0xC) = next;
    }
    if (next != 0) {
        *(void **)((char *)next + 8) = prev;
    } else {
        gEventSubscribers = prev;
    }
    alSetIntState(savedInt);
}
