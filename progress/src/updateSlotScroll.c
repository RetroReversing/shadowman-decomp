extern char pendingLevel[];
extern f32 gScrollAccum;

/* Per-frame scroll step for one slot of the pending level: when the slot is in state 3, sets the part's start value and, unless noAdvance is set, accumulates the scroll offset and eases it toward the slot's limit. */ void updateSlotScroll(s32 slot, char *part, s32 noAdvance) {
    char *levelBase = pendingLevel;
    if (*(s32 *)(levelBase + slot * 4 + 0x30) != 3) return;
    switch (slot) {
    case 0:
        *(f32 *)(part + 0x1C) = *(f32 *)0x20E330;
        break;
    case 1:
        *(s32 *)(part + 0x1C) = 0;
        break;
    }
    if (noAdvance == 0) {
        f32 offset;
        f32 accum = gScrollAccum;
        char *level = pendingLevel;
        f32 *offsetPtr = (f32 *)(level + slot * 16 + 0x6C);
        gScrollAccum = accum + *offsetPtr;
        *(f32 *)(part + 0x18) = gScrollAccum;
        if (*(u8 *)(level + slot + 0x48) == 1) {
            offset = *offsetPtr;
            if (offset < *(f32 *)0x20E334) {
                *offsetPtr = offset + *(f32 *)(level + 0x14) * *(f32 *)0x20E338;
            }
        } else {
            offset = *offsetPtr;
            if (*(f32 *)0x20E33C < offset) {
                *offsetPtr = offset - *(f32 *)(level + 0x14) * *(f32 *)0x20E340;
            } else {
                *offsetPtr = *(f32 *)0x20E33C;
            }
        }
    }
}
