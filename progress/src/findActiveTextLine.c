extern u8 slotActiveFlags;
/* Returns the line at the window's current index if one is set. Otherwise it returns the first line in the window's list with bit 0x100 set, or any line when the global flag is set. */ void *findActiveTextLine(void *window) {
    s8 index = *(s8 *)((u8 *)window + 0x15);
    void *line;
    if (index != -1) return (u8 *)*(void **)((u8 *)window + 4) + index * 0x3C;
    line = *(void **)((u8 *)window + 4);
    if (line == 0) goto done;
    for (;;) {
        if (((*(u16 *)((u8 *)line + 0x1E) & 0x100) == 0) || slotActiveFlags) return line;
        line = *(void **)((u8 *)line + 0x34);
        if (line == 0) break;
    }
done:
    return 0;
}
