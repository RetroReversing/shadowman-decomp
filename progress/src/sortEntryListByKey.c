typedef struct { s16 key; s16 pad; s32 b; s32 c; } EntryRow;
typedef struct { s16 count; s16 pad; EntryRow *rows; } EntryList;

/* Sorts the rows of an entry list in place, by ascending key (exchange sort). */
void sortEntryListByKey(EntryList **listPtr) {
    EntryList *list = *listPtr;
    EntryRow *rows = list->rows;
    s32 i, j;
    EntryRow tmp;
    for (i = 0; i < list->count - 1; i++) {
        for (j = i + 1; j < list->count; j++) {
            if (rows[i].key > rows[j].key) {
                tmp = rows[i];
                rows[i] = rows[j];
                rows[j] = tmp;
            }
        }
    }
}
