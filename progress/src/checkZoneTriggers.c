typedef struct { s16 type; s16 id; f32 x0, x1, y0, y1, z0, z1; } Zone;
typedef struct { s32 current; u8 p0[8]; Zone *zones; s32 fragPool; u8 p1[8]; s16 fragPoolSize; u8 p2[4]; s16 count; } Level;
extern Level *activeSkin;
extern s32 gDrawFlags;
extern s32 D_8002D290[];
extern s32 activeTeam;
extern s32 pendingLevelId;
extern s32 activeModelBank;
extern s32 fragPoolCount;
extern s32 gFragPool;
extern s32 activeCameraMode;
extern s8 levelTarget[];
extern char D_2022CC[];
void formatToBuffer(char *, char *, s32);
void drawWorldLabel(f32, f32, f32, char *);
s32 pointInZoneBox(f32, f32, f32, f32 *);
void updateStepHeightFootprint(void);
void resetFragmentState(void);
void modelSlotRequest(s32, s32, s32);
void activateZoneTrigger(s32);

/* Walks the active skin's zones: draws zone labels when the debug flag is set, and runs each zone's type action when the point is inside it. */
void checkZoneTriggers(f32 px, f32 py, f32 pz) {
    char label[0x28];
    Zone *zone = activeSkin->zones;
    s32 i;

    i = 0;
    while (i < activeSkin->count) {
        if (gDrawFlags & 0x200) {
            if ((zone->type >= 0 && zone->type < 4) || zone->type == 6 || zone->type == 5) {
                formatToBuffer(label, D_2022CC, D_8002D290[zone->type]);
                drawWorldLabel((zone->x1 - zone->x0) * 0.5f + zone->x0, (zone->y1 - zone->y0) * 0.5f + zone->y0, (zone->z1 - zone->z0) * 0.5f + zone->z0, label);
            }
        }
        if (pointInZoneBox(px, py, pz, &zone->x0)) {
            switch (zone->type) {
            case 0:
                if (activeSkin->current != zone->id) {
                    modelSlotRequest(activeModelBank, zone->id, 1);
                    activeTeam = zone->id;
                    updateStepHeightFootprint();
                    if (activeSkin->fragPool != 0) {
                        gFragPool = activeSkin->fragPool;
                        fragPoolCount = activeSkin->fragPoolSize;
                        resetFragmentState();
                    }
                    return;
                }
                break;
            case 1:
                if (activeCameraMode == 0) {
                    activateZoneTrigger(zone->id);
                }
                if (levelTarget[0x71] == -1 && activeCameraMode == 4) {
                    activateZoneTrigger(zone->id);
                }
                break;
            case 3:
                pendingLevelId = zone->id;
                pendingLevelId = 0;
                break;
            }
        }
        zone++;
        i++;
    }
}
