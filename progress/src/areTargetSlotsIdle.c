extern s32 slotObjects[];
extern char D_2C4380[];
extern s32 gTargetReadyFlag;
void forEachTeamPoint(void *);

/* Returns 1 if target slots 3 and 7 are both empty and the team-point scan leaves gTargetReadyFlag at zero (nothing busy); otherwise 0. */ s32 areTargetSlotsIdle(void) {
    if (slotObjects[3] == 0 && slotObjects[7] == 0) {
        gTargetReadyFlag = 0;
        forEachTeamPoint(D_2C4380);
        return gTargetReadyFlag == 0;
    }
    return 0;
}
