typedef struct N { struct N *next; } N;
void releaseFragmentNode(void *);
extern s32 gFragTimeSteps[];
extern N *gFragListActive;
extern N *gFragListSpare;

/* When fragment timing is active, frees the active list's entries (keeping its head) and swaps the active and spare lists. */ void recycleFragmentLists(void) {
    N *head;
    N *entry;
    N *nextEntry;

    if (gFragTimeSteps[1] != 0) {
        head = gFragListActive;
        if ((entry = head->next) != 0) {
            for (head = entry; head->next != 0; head = nextEntry) {
                entry = head;
                nextEntry = entry->next;
                releaseFragmentNode(entry);
            }
        }
        head = gFragListActive;
        gFragListActive = gFragListSpare;
        gFragListSpare = head;
    }
}
