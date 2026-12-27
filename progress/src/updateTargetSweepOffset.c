typedef struct { s32 x; f32 y; s32 z; } Vec3I;
typedef s32 M2C_UNK;
M2C_UNK sweepActiveObject(Vec3I *, Vec3I *, M2C_UNK, M2C_UNK);
extern u8 gFragTimeSteps[];
extern void *gPlayerMotion;
extern s32 sweepHitFlag;
extern struct { u8 pad[0x24]; Vec3I vec; } levelTarget;
extern void *gPlayerActor;
/* Sweeps the level target's offset from the player's motion and updates its countdown. */ void updateTargetSweepOffset(u8 *entry) {
    Vec3I sweepFrom; Vec3I sweepTo; f32 offsetStep; f32 offset; f32 minOffset; f32 curOffset; u8 timer;
    sweepFrom = levelTarget.vec;
    sweepFrom.y += *(f32 *)0x101f68;
    *(Vec3I *)&sweepTo = *(Vec3I *)((u8 *)gPlayerMotion + 0x24);
    sweepTo.y += *(f32 *)0x101f6c;
    sweepActiveObject(&sweepFrom, &sweepTo, 0x41200000, 3);
    timer = 2;
    if (sweepHitFlag == 1) {
        if (entry[1] != 0) {
            if ((s32)(entry[1] - *(s32 *)(gFragTimeSteps + 4)) < 0) entry[1] = 0;
            else { timer = entry[1] - gFragTimeSteps[7]; entry[1] = timer; }
        }
    } else entry[1] = timer;
    minOffset = *(f32 *)0x101f70;
    offset = (*(f32 *)((u8 *)gPlayerMotion + 0x1c) - *(f32 *)((u8 *)gPlayerActor + 0x84)) + minOffset;
    *(f32 *)(entry + 0x1c) = offset;
    if (offset < 0.0f) *(f32 *)(entry + 0x1c) = offset + *(f32 *)0x101f74;
    curOffset = *(f32 *)(entry + 0x1c);
    offsetStep = *(f32 *)0x101f78;
    if (offsetStep < curOffset) *(f32 *)(entry + 0x1c) = curOffset - offsetStep;
    if (minOffset < *(f32 *)(entry + 0x1c)) *(f32 *)(entry + 0x1c) = *(f32 *)(entry + 0x1c) - offsetStep;
    *(f32 *)(entry + 0x1c) = -*(f32 *)(entry + 0x1c);
}
