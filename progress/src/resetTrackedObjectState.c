typedef struct { char pad0[3]; unsigned char flags; char rest[0x20 - 4]; } TrackedObject;
extern TrackedObject gTrackedObjects[30];
extern signed char D_80030BD0;
extern signed char gMenuCursorCol;
extern signed char gMenuCursorRow;
extern signed char gMenuCursorIndex;
extern signed char trackedTypeCounts[];

/* Clears the active flags on every tracked object, the per-type counts and the menu cursor. */
void resetTrackedObjectState(void) {
    int i;
    for (i = 0; i < 30; i++) {
        gTrackedObjects[i].flags &= 0xC7;
    }
    for (i = 0; i < 3; i++) {
        trackedTypeCounts[i] = 0;
    }
    gMenuCursorCol = 0;
    gMenuCursorRow = 0;
    gMenuCursorIndex = 0;
    D_80030BD0 = 0;
}
