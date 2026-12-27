extern s32 gSlotKeyTable[];

/* Returns the value paired with key in gSlotKeyTable's six (key, value) pairs, or -1 if no pair matches. */
s32 lookupSlotKeyValue(s32 key) {
    s32 *entry;
    s32 value;
    u32 index;
    s32 notFound = -1;

    value = notFound;
    index = 0;
    do {
        entry = gSlotKeyTable;
    } while (0);
    for (;;) {
        if (value == notFound) {
            index += 1;
            if (key == entry[0]) {
                value = entry[1];
            }
            entry += 2;
            if (index < 6U) {
                continue;
            }
        }
        break;
    }
    return value;
}
