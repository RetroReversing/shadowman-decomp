extern u32 fragPoolCount;
extern char *gFragPool;

/* Returns the index of the first fragment pool slot whose first halfword is -1 (free), or -1 if none is free. */ s32 findFreeFragSlot(void) {
    u32 index = 0;
    u32 count;
    char *slot;
    s32 freeKey;
    if (fragPoolCount != 0) {
        freeKey = -1;
        count = fragPoolCount;
        slot = gFragPool;
        do {
            if (*(s16 *)slot == freeKey) {
                return index;
            }
            index++;
            slot += 0x5C;
        } while (index < count);
    }
    return -1;
}
