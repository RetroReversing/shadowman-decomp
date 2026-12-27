typedef struct TrackedObject {
    s16 id;
    char pad[0x1E];
} TrackedObject;

extern TrackedObject gTrackedObjects[];
extern s8 gMenuCursorCol;
extern s8 gMenuCursorRow;
extern s8 gMenuCursorIndex;

/* Finds the tracked object with the given id among the first 30 and moves the menu cursor onto its slot
 * (5 columns per row); if it is not found, the cursor goes back to the first slot. */
void setMenuCursorToObject(s16 id) {
    s32 i;
    for (i = 0; i < 0x1E; i++) {
        if (gTrackedObjects[i].id == id) {
            gMenuCursorCol = i % 5;
            gMenuCursorRow = i / 5;
            gMenuCursorIndex = i;
            return;
        }
    }
    gMenuCursorIndex = 0;
    gMenuCursorRow = 0;
    gMenuCursorCol = 0;
}
