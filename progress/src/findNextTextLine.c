typedef struct N {
    u8 pad[0x1E];
    u16 flags;
    u8 pad2[0x14];
    struct N *next;
} N;
typedef struct H {
    u32 pad;
    N *first;
} H;
extern u8 slotActiveFlags;

/* Returns line if it has flag 0x40. Otherwise walks forward, wrapping to the first entry, and returns the first line that is not hidden (flag 0x100), or any line when slotActiveFlags is set. */ /* Walks the text line list from line, wrapping to the first entry, and returns the first line with flag 0x40. Lines with flag 0x100 are skipped unless slotActiveFlags is set. */ N *findNextTextLine(H *list, N *line) {
    for (;;) {
        if (line->flags & 0x40) {
            return line;
        }
        line = line->next;
        if (line == NULL) {
            line = list->first;
        }
        if (!(line->flags & 0x100) || slotActiveFlags != 0) {
            return line;
        }
    }
}
