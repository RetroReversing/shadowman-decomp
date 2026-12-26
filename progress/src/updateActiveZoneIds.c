typedef struct { s16 type; s16 id; f32 box[6]; } E80260F00;
typedef struct { u8 pad0[0xC]; E80260F00 *entries; u8 pad10[0x12]; s16 count; } H80260F00;
void modelSlotRequest(s32, s32, s32);
s32 pointInZoneBox(f32, f32, f32, f32 *);
s32 clipBoxToStepPlanes(f32 *, s32);
extern H80260F00 *activeSkin;
extern s32 activeModelBank;
extern s32 activeTeam;
extern f32 *stepHeightState;
extern f32 D_8005EA30[3];
extern s32 activeZoneIds[];

void updateActiveZoneIds(void) {
    s32 n;
    s32 i = n = 0, j, found;
    E80260F00 *e;
    f32 box[6];

    modelSlotRequest(activeModelBank, activeTeam, n);
    i = n;
    e = activeSkin->entries;
    while (i < activeSkin->count) {
        if (e->type == 5) {
            if (pointInZoneBox(stepHeightState[0], stepHeightState[1], stepHeightState[2], e->box) != 0) {
                found = 0;
                for (j = 0; j < n; j++) {
                    if (activeZoneIds[j] == e->id) {
                        found = 1;
                    }
                }
                if (!found) {
                    activeZoneIds[n++] = e->id;
                }
            } else {
                box[0] = e->box[0] - D_8005EA30[0];
                box[1] = e->box[1] - D_8005EA30[0];
                box[2] = e->box[2] - D_8005EA30[1];
                box[3] = e->box[3] - D_8005EA30[1];
                box[4] = e->box[4] - D_8005EA30[2];
                box[5] = e->box[5] - D_8005EA30[2];
                if (clipBoxToStepPlanes(box, 0xF) != -1) {
                    found = 0;
                    for (j = 0; j < n; j++) {
                        if (activeZoneIds[j] == e->id) {
                            found = 1;
                        }
                    }
                    if (!found) {
                        activeZoneIds[n++] = e->id;
                    }
                }
            }
        }
        e++;
        i++;
    }
    activeZoneIds[n] = -1;
}

