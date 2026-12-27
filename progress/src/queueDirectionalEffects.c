extern s32 gInputFlags, animSlotIndices, levelTarget;
s32 queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);
s32 func_802C392C();
/* Queues the level target's directional movement effects from the current input flags, plus the extra effects for the 0x800000 and 0x1000000 flags. */ void queueDirectionalEffects(void) {
    func_802C392C();
    if (gInputFlags & 0x20) {
        if (gInputFlags & 4) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x32, 10, 25, 2);
        } else if (gInputFlags & 8) {
            queueEffectRequest(&levelTarget, &animSlotIndices, 0x33, 10, 25, 2);
        }
    } else if (gInputFlags & 4) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 6, 10, 75, 2);
    } else if (gInputFlags & 8) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 7, 10, 75, 2);
    }
    if (gInputFlags & 0x800000) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x32, 10, 25, 2);
    } else if (gInputFlags & 0x1000000) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x33, 10, 25, 2);
    }
}
