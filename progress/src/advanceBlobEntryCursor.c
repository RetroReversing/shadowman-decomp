struct BlobEntry { int value; int next; };
struct BlobCursor { int unk00; int slot; int index; int unk0C; int value; };
extern int D_80045EE0[];
extern struct BlobEntry *D_80045F30[];
extern int gLevelCacheSlots[];

/* Moves a blob cursor to the next entry in its slot's list and takes that entry's value. The slot's pending value is set to the entry's value when it is not already set to something else. */
void advanceBlobEntryCursor(struct BlobCursor *cursor) {
    int slot = cursor->slot;
    struct BlobEntry *row = D_80045F30[slot];
    struct BlobEntry *entry = (struct BlobEntry *)((s32)cursor->index * 8 + (s32)row);
    cursor->index = entry->next;
    if (D_80045EE0[slot] != entry->value) {
        cursor->value = entry->value;
        if (gLevelCacheSlots[slot] == 0 || gLevelCacheSlots[slot] == entry->value) {
            gLevelCacheSlots[slot] = entry->value;
        }
    } else {
        cursor->value = D_80045EE0[slot];
    }
}
