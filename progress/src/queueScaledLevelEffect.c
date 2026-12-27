typedef struct { char pad[0x10]; f32 f; } S;
extern S levelTarget;
extern char animSlotIndices[];
extern s32 gLevelTargetReady;
s32 queueEffectRequest();

/* Scales the level target's value by 0.25 and queues effect request 0x29 for it, but only once the target is ready. */ void queueScaledLevelEffect(void) {
    if (gLevelTargetReady != 0) {
        levelTarget.f = levelTarget.f * *(f32 *)0x2186EC;
        queueEffectRequest(&levelTarget, animSlotIndices, 0x29, 0xA, 0x32, 2);
    }
}
