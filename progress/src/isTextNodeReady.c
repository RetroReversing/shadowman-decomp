extern u8 slotActiveFlags;

/* Returns 1 when a text node has a line attached, is in the ready state (-1), and the line is not held back by the global gate (slotActiveFlags) while it is marked 0x100. */
s32 isTextNodeReady(void *node) {
    void *line;

    line = *(void **)((s8 *)node + 8);
    if (line == NULL) {
        return 0;
    }
    if (*(s8 *)((s8 *)node + 0x15) != -1) {
        return 0;
    }
    if (*(u16 *)((s8 *)line + 0x1E) & 0x100) {
        if (slotActiveFlags == 0) {
            return 0;
        }
    }
    return 1;
}
