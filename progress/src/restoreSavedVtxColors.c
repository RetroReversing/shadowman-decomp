typedef struct { char *p; int v; } SavedVtxColor;
extern SavedVtxColor gSavedVtxColors[];
extern u32 gSavedVtxColorCount;

/* Restores each saved vertex-colour word to the address it was saved from, once the step-height sweep is drawn. */
void restoreSavedVtxColors(void) {
    SavedVtxColor *entry = gSavedVtxColors;
    u32 i;
    for (i = 0; i < gSavedVtxColorCount; i++) {
        entry->p[3] = 0;
        ((SavedVtxColor *)entry->p)->v = entry->v;
        entry++;
    }
}
