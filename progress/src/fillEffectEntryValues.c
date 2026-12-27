extern s32 entryFillValue;

typedef struct {
    char pad[0x28];
    s32 *entries;
    char pad2[0xE];
    u16 count;
} EffectEntryList;

/* Sets the second word of every entry in the list to entryFillValue. */
void fillEffectEntryValues(EffectEntryList *list) {
    u32 i;
    s32 *entry = list->entries;
    for (i = 0; i < list->count; i++) {
        entry[1] = entryFillValue;
        entry += 2;
    }
}
