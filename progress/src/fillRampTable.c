/* Fills table[0 .. last + 1] with a ramp: zeros for the first fadeLength entries, a rising count up to holdEnd, then a flat value. */
void fillRampTable(s32 *table, s32 holdEnd, s32 fadeLength) {
    char *cursor;
    s32 last;
    s32 i;

    cursor = (char *)table;
    last = holdEnd + fadeLength;
    i = 0;
    if (last >= 0) {
        do {
            if (i < fadeLength) {
                *(s32 *)cursor = 0;
            } else if (holdEnd >= i) {
                *(s32 *)cursor = (i - fadeLength) + 1;
            } else {
                *(s32 *)cursor = (holdEnd - fadeLength) + 2;
            }
            i += 1;
            cursor += 4;
        } while (last >= i);
    }
}
