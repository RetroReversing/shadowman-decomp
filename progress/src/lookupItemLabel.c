extern char pendingLevel[];
extern char D_2D7100[];

/* Finds the record for an item id in itemLabelTable and returns its label for the current level variant (pendingLevel[0x8E]). */ s32 lookupItemLabel(s32 itemId) {
    u32 index = 0;
    char *entry;
    char *table;
    s32 offset;
    char *level;
    itemId &= 0xFFFF;
    table = D_2D7100;
    level = pendingLevel;
    entry = table;
    offset = index;
    for (; index < 0xD; index++) {
        if (*(u16 *)entry == itemId) {
            entry += 0x1C;
            return *(s32 *)((u32)(level[0x8E] * 4 + offset) + (u32)table + 4);
        }
        entry += 0x1C;
        offset += 0x1C;
    }
}
