typedef struct { s16 type; s16 id; f32 box[6]; } SkinEntry;
typedef struct { u8 pad0[0xC]; SkinEntry *entries; u8 pad10[0x12]; s16 count; } SkinData;
void modelSlotRequest(s32, s32, s32);
s32 pointInZoneBox(f32, f32, f32, f32 *);
s32 clipBoxToStepPlanes(f32 *, s32);
extern SkinData *activeSkin;
extern s32 activeModelBank;
extern s32 activeTeam;
extern f32 *stepHeightState;
extern f32 gSweepOffset[3];
extern s32 activeZoneIds[];

/* Rebuilds activeZoneIds from the type 5 skin entries that overlap the step: either the step point lies in the entry's box, or the box clips against the step planes. Each id is added once and the list ends with -1. */
void updateActiveZoneIds(void) {
    s32 index;
    s32 count;
    s32 j;
    s32 isListed;
    SkinEntry *entry;
    f32 localBox[6];

    index = count = 0;
    modelSlotRequest(activeModelBank, activeTeam, count);
    index = count;
    entry = activeSkin->entries;
    while (index < activeSkin->count) {
        if (entry->type == 5) {
            if (pointInZoneBox(stepHeightState[0], stepHeightState[1], stepHeightState[2], entry->box) != 0) {
                isListed = 0;
                for (j = 0; j < count; j++) {
                    if (activeZoneIds[j] == entry->id) {
                        isListed = 1;
                    }
                }
                if (!isListed) {
                    activeZoneIds[count++] = entry->id;
                }
            } else {
                localBox[0] = entry->box[0] - gSweepOffset[0];
                localBox[1] = entry->box[1] - gSweepOffset[0];
                localBox[2] = entry->box[2] - gSweepOffset[1];
                localBox[3] = entry->box[3] - gSweepOffset[1];
                localBox[4] = entry->box[4] - gSweepOffset[2];
                localBox[5] = entry->box[5] - gSweepOffset[2];
                if (clipBoxToStepPlanes(localBox, 0xF) != -1) {
                    isListed = 0;
                    for (j = 0; j < count; j++) {
                        if (activeZoneIds[j] == entry->id) {
                            isListed = 1;
                        }
                    }
                    if (!isListed) {
                        activeZoneIds[count++] = entry->id;
                    }
                }
            }
        }
        entry++;
        index++;
    }
    activeZoneIds[count] = -1;
}
