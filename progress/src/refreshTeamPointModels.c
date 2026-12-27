extern s32 gPointListC;
extern s32 gPointListD;
extern s32 *gPointBuckets;
extern s32 *gPointGroupTable;
extern s32 activeModelSlot;
extern s32 activeModelBank;
extern s32 activeZoneIds[];
extern s8 fallbackModelSlot;
void freeEntryList(s32);
void releaseLoadedEntries(s32);
void updateActiveZoneIds(void);
s32 modelSlotRequest(s32, s32, s32);

/* Reloads the point lists for the given team's model slot and every active zone, then restores the previously active slot. */ void refreshTeamPointModels(s32 team) {
    s32 previousSlot = activeModelSlot;
    s32 i;

    if (modelSlotRequest(activeModelBank, team, 0) != 0) {
        freeEntryList(gPointBuckets[team]);
        freeEntryList(gPointListD);
        freeEntryList(gPointGroupTable[team]);
        freeEntryList(gPointListC);
        updateActiveZoneIds();
        for (i = 0; activeZoneIds[i] != -1; i++) {
            if (modelSlotRequest(activeModelBank, activeZoneIds[i], 0) != 0) {
                freeEntryList(gPointBuckets[activeZoneIds[i]]);
                freeEntryList(gPointGroupTable[activeZoneIds[i]]);
            } else {
                releaseLoadedEntries(gPointBuckets[activeZoneIds[i]]);
                releaseLoadedEntries(gPointGroupTable[activeZoneIds[i]]);
            }
        }
        if (modelSlotRequest(activeModelBank, previousSlot, 0) == 0) {
            modelSlotRequest(activeModelBank, fallbackModelSlot, 0);
        }
    }
}
