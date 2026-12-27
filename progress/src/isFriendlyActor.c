typedef struct { char pad[0xC]; char *list; char pad2[0x12]; s16 count; } Hdr_802734B0;
extern Hdr_802734B0 *activeSkin;
extern s32 activeTeam;
extern s32 activeModelBank;
s32 modelSlotRequest(s32, s8, s32);
s32 pointInZoneBox(f32, f32, s32, void *);

/* Returns 1 if the actor is on the active team, or stands inside a team-zone box owned by the active team; otherwise 0. */ s32 isFriendlyActor(f32 *actor) {
    char *entry;
    s32 idx;
    s8 team;

    team = ((s8 *)actor)[0x71];
    if (team == activeTeam) return 1;
    if (modelSlotRequest(activeModelBank, team, 2) != 0) {
        entry = activeSkin->list;
        for (idx = 0; idx < activeSkin->count; idx++) {
            if (*(s16 *)entry == 5 && pointInZoneBox(actor[0], actor[1], ((s32 *)actor)[2], entry + 4) != 0) {
                if (*(s16 *)(entry + 2) == activeTeam) return 1;
            }
            entry += 0x1C;
        }
    }
    return 0;
}
