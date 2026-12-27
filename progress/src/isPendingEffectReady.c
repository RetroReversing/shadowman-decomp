extern u16 D_8007551C;
extern s32 activeCameraMode;
extern u8 pendingLevel[];
extern s32 savedSlotValue;
extern f32 gRegionCollapseRadius;
extern s32 gameFlagIsSet(s32);

/* Returns 1 if the pending effect may be triggered now: the current level is not excluded, the mode is 0 or 6, the pending entry is idle, fewer than 3 are queued, and the trigger value matches (flag 0x1A or the entry's byte 0x8D clear). */
s32 isPendingEffectReady(void) {
    u8 *pending;
    if (D_8007551C - 0x8C >= 2U && D_8007551C - 0x88 >= 2U && (s16)D_8007551C != 0x7E) {
        if (activeCameraMode == 0 || activeCameraMode == 6) {
            pending = pendingLevel;
            if (pending[0x23] == 0 && savedSlotValue < 3 && gRegionCollapseRadius == *(f32 *)0x2182A0) {
                if (gameFlagIsSet(0x1A) != 0 || pending[0x8D] == 0) return 1;
            }
        }
    }
    return 0;
}
