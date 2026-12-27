typedef struct { char pad[0x1C]; f32 f; } S;
s32 levelTargetEffectFinished();
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern s32 gInputFlags;
extern s32 animSlotIndices;
extern S levelTarget;
/* Once the level target's previous effect has finished, turns it by 180 degrees on button 2 and queues the matching turn or move effect. */ void updateLevelTargetTurn(void) {
    if (levelTargetEffectFinished() != 0) {
        if (gInputFlags & 2) {
            levelTarget.f += *(f32 *)0x00218568;
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x75, 0xA, 0, 2);
        } else if (gInputFlags & 0x40) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x73, 0xA, 0, 2);
        } else {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x74, 0xA, 0, 2);
        }
    }
}
