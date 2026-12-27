extern s32 gInputFlags;
extern f32 gEffectTime;
extern f32 gEffectScale;
extern s32 spawnTriggersDisabled;
extern s32 gEffectLevel;
extern s32 gEffectCount;
extern s16 animSlotIndices[];
extern char levelTarget[];
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
#define K0 (*(f32 *)0x2183AC)
#define K1 (*(f32 *)0x2183B0)
#define K2 (*(f32 *)0x2183B4)
#define K3 (*(f32 *)0x2183B8)

/* Per-frame level target update: when the input bit is clear it resets the scale and queues the idle or hit effect; otherwise it scales the level from the effect time and count. */ void updateLevelTargetScale(void) {
    f32 scaledTime;
    if (!(gInputFlags & 1)) {
        gEffectScale = K0;
        if (animSlotIndices[2] == 8) {
            queueEffectRequest(levelTarget, animSlotIndices, 0, 10, 0x46, 2);
        } else {
            queueEffectRequest(levelTarget, animSlotIndices, 5, 10, 0, 2);
        }
    } else {
        scaledTime = gEffectTime + K1;
        gEffectScale = scaledTime * K2;
        if (spawnTriggersDisabled == 0) {
            gEffectLevel = scaledTime * ((f32)(gEffectCount + 5) * K3);
        }
    }
}
