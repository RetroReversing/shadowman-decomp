typedef struct { u32 a, b, c; } V3;
s32 playPositionalSound(s32, void *, s32);
s32 findZoneAtPoint(f32, f32, s32);
s32 releaseEntityObject(void *);
s32 visitTeamPointNodes(s32, void *);
s32 recordObjImpact(void *, s32);
extern s32 D_24AB48;
extern s32 gFragTimeSteps;
extern f32 zoneFloorY;
extern s32 D_8007338C;
extern f32 gMotionStep;

/* Advances a falling fragment's timer and its vertical position. Past six steps it plays the impact sound when it lands, and after 0x12D steps it records the impact and ends the update. */
void updateFragmentImpactTimer(void *arg0) {
    char *obj;
    char *state;
    s32 mode, timer;
    f32 nextY, nextSum;

    obj = *(char **)((char *)arg0 + 8);
    state = *(char **)(obj + 0x6C);
    mode = *(s32 *)state;
    if (mode == 0) {
        *(V3 *)(state + 4) = *(V3 *)(obj + 0x24);
        return;
    }
    timer = mode + *(s32 *)((char *)&gFragTimeSteps + 4);
    *(s32 *)state = timer;
    if (timer >= 6) {
        if ((u32)(*(u16 *)((char *)arg0 + 0x14) - 0x3A) < 2U) {
            D_8007338C = 0x39;
            visitTeamPointNodes(2, &D_24AB48);
        }
        {
        f32 step = gMotionStep;
        f32 prevValue = *(f32 *)(obj + 0x28);
        nextY = *(f32 *)(obj + 0x10) - step;
        nextSum = prevValue + nextY;
        }
        *(f32 *)(obj + 0x10) = nextY;
        *(f32 *)(obj + 0x28) = nextSum;
        if ((findZoneAtPoint(*(f32 *)(obj + 0x24), nextSum, *(s32 *)(obj + 0x2C)) != 0) && (*(f32 *)(obj + 0x28) < zoneFloorY)) {
            *(V3 *)(obj + 0x24) = *(V3 *)(state + 4);
            recordObjImpact(obj, 0);
            playPositionalSound(0x151, obj + 0x24, 0);
            releaseEntityObject(arg0);
        }
    }
    if (*(s32 *)state >= 0x12D) {
        *(V3 *)(obj + 0x24) = *(V3 *)(state + 4);
        recordObjImpact(obj, 0);
        releaseEntityObject(arg0);
    }
}
