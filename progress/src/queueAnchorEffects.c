s32 queueEffectRequest();
s32 effectIsBelowLimit();
extern f32 D_800754F0;
extern char animSlotIndices[];
extern char levelTarget[];
extern s32 gLevelTargetReady;

/* Queues anchor effect 0x28 while the level target is ready and D_800754F0 is above its
   threshold, then queues effect 0x30 whenever effectIsBelowLimit() returns 0. */
void queueAnchorEffects(void) {
    if ((gLevelTargetReady != 0) && (D_800754F0 > *(f32 *)0x218714)) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x28, 0xA, 0x1E, 2);
    }
    if (effectIsBelowLimit() == 0) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x30, 0xA, 0x46, 2);
    }
}
