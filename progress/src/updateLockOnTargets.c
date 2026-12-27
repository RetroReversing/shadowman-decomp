extern s32 gLockOnCycleIndex;
extern s32 D_80045890;
extern s32 D_800752D0;
extern s16 animSlotIndices;
extern s16 D_8007551A;
extern s32 D_8004588C;
extern s32 D_8007BE74;
extern s32 D_8002DBD4;
extern s32 D_8002DBE4;
extern s32 gInputFlags;
extern f32 D_80044E9C;
extern f32 D_8007BEB4;
extern void *gLockOnTargets[];
extern void *gPendingLockOnTargets[];
extern void *D_8007BE9C;
extern void *D_8007BDEC;
extern char D_2C1E7C[];
f32 getLockOnRange();
void considerLockOnTarget();
void forEachTargetPoint();
void forEachTeamPoint();

/* Refreshes the two lock-on target slots: cycles the slot index, drops targets that are gone, re-checks each slot's distance, and updates the target flags. */
void updateLockOnTargets(void) {
    f32 distance;
    f32 distanceSq;
    f32 distanceB;
    f32 distanceSqB;
    s32 nextCycle;
    void *targetActor;
    void *targetActorB;
    void *targetMotionA;
    void *targetMotionB;
    void *pendingMotionA;
    void *pendingMotionB;

    nextCycle = gLockOnCycleIndex + 1;
    gLockOnCycleIndex = nextCycle;
    if (nextCycle >= 5) {
        gLockOnCycleIndex = 0;
    }
    D_80045890 = gLockOnCycleIndex;
    gLockOnTargets[0] = gPendingLockOnTargets[0];
    gLockOnTargets[1] = gPendingLockOnTargets[1];
    if ((gPendingLockOnTargets[0] != NULL) && (*(s16 *)((u8 *)((void **)gPendingLockOnTargets[0])[0x88 / 4] + 0x16) == 0x10)) {
        gLockOnTargets[0] = NULL;
    }
    if (gLockOnTargets[1] != NULL) {
        if (*(s16 *)((u8 *)((void **)gLockOnTargets[1])[0x88 / 4] + 0x16) == 0x10) {
            gLockOnTargets[1] = NULL;
        }
    }
    gPendingLockOnTargets[0] = NULL;
    gPendingLockOnTargets[1] = NULL;
    if (D_800752D0 == 0) {
        if ((animSlotIndices != -1) && (D_8004588C = 0, D_8007BE74 = 0, distance = getLockOnRange(D_8002DBD4), distanceSq = distance * distance, D_8007BEB4 = distanceSq, (distanceSq > 0.0f))) {
            D_80044E9C = *(f32 *)0x218378;
            if (gLockOnTargets[0] != NULL) {
                targetActor = ((void **)gLockOnTargets[0])[0x88 / 4];
                considerLockOnTarget(targetActor, ((s32 *)targetActor)[2]);
            }
            if (!(gInputFlags & 0x01800020) || (gPendingLockOnTargets[0] == NULL)) {
                forEachTargetPoint(D_2C1E7C);
                forEachTeamPoint(D_2C1E7C);
            }
        }
        if ((D_8007551A != -1) && (D_8004588C = 1, D_8007BE74 = 0, distanceB = getLockOnRange(D_8002DBE4), distanceSqB = distanceB * distanceB, D_80044E9C = *(f32 *)0x21837C, D_8007BEB4 = distanceSqB, (distanceSqB > 0.0f))) {
            if (D_8007BE9C != NULL) {
                targetActorB = ((void **)D_8007BE9C)[0x88 / 4];
                considerLockOnTarget(targetActorB, ((s32 *)targetActorB)[2]);
            }
            if (!(gInputFlags & 0x01800020) || (gPendingLockOnTargets[1] == NULL) || (gPendingLockOnTargets[0] == gPendingLockOnTargets[1])) {
                forEachTargetPoint(D_2C1E7C);
                forEachTeamPoint(D_2C1E7C);
            }
        }
    }
    if ((gLockOnTargets[0] != NULL) && (((s32 *)((void **)gLockOnTargets[0])[0x88 / 4])[0x18 / 4] == 1)) {
        targetMotionA = ((void **)gLockOnTargets[0])[0x6C / 4];
        ((s32 *)targetMotionA)[0x48 / 4] &= ~1;
    }
    if ((D_8007BE9C != NULL) && (((s32 *)((void **)D_8007BE9C)[0x88 / 4])[0x18 / 4] == 1)) {
        targetMotionB = ((void **)D_8007BE9C)[0x6C / 4];
        ((s32 *)targetMotionB)[0x48 / 4] &= ~1;
    }
    if ((gPendingLockOnTargets[0] != NULL) && (((s32 *)((void **)gPendingLockOnTargets[0])[0x88 / 4])[0x18 / 4] == 1)) {
        pendingMotionA = ((void **)gPendingLockOnTargets[0])[0x6C / 4];
        ((s32 *)pendingMotionA)[0x48 / 4] |= 1;
    }
    if ((D_8007BDEC != NULL) && (((s32 *)((void **)D_8007BDEC)[0x88 / 4])[0x18 / 4] == 1)) {
        pendingMotionB = ((void **)D_8007BDEC)[0x6C / 4];
        ((s32 *)pendingMotionB)[0x48 / 4] |= 1;
    }
}
