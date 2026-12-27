extern s32 gInputFlags;
extern struct { char pad[0x44]; char *p; } animSlotIndices;
extern char levelTarget;
void queueEffectRequest(void *, void *, int, int, int, int);
int getOverlayStateWord(int);
void updateSlotEffectStart(int);

/* Queues the level target's default effect (0xDE) and resets its slot scale, unless the 0x100 button is held while overlay state 3 is active; then starts slot 0's effect. */ void queueLevelTargetDefaultEffect(void) {
    if (!(gInputFlags & 0x100) || getOverlayStateWord(3) == 0) {
        *(f32 *)(animSlotIndices.p + 0x14C) = *(f32 *)0x218828;
        queueEffectRequest(&levelTarget, &animSlotIndices, 0xDE, 0xA, 0, 0);
    }
    updateSlotEffectStart(0);
}
