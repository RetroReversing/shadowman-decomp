/* Looks up the table row whose key matches. Then searches the next `count` 0x38-byte entries from `entries` for one whose index field (0x2C) equals that row's position in the table. Returns the entry, or NULL if none is found. */
void *findEntryVariant(s16 key, char *entries, s16 count, int *table) {
    s32 index = 0;
    while (*table != 0) {
        if (*(s16 *)((char *)table + 4) == key) {
            while (--count != -1) {
                if (*(s16 *)(entries + 0x2C) == index) {
                    return entries;
                }
                entries += 0x38;
            }
            return NULL;
        }
        table += 3;
        index++;
    }
    return NULL;
}
