s32 isTargetAimed(void);
extern s32 gInputFlags;
extern s32 gInputPressed;
extern s32 D_8002D488;
extern s32 spawnTriggersDisabled;
extern s32 targetDistanceBand;
extern s32 activeCameraMode;
extern void *D_80075510;
extern s32 animSlotIndices;
extern s32 gLevelTargetReady;
extern u8 D_8007DB9B;

/* Returns 1 when the fire button was pressed on a target that is aimed at, with no pending block. The one-shot flag 0x400 in targetDistanceBand is consumed when triggers are disabled. */
s32 shouldFireAtTarget(void)
{
    s32 aimed;
    s32 fired;
    u16 *effectState;

    fired = 0;
    aimed = isTargetAimed();
    if (aimed == 1) {
        if (spawnTriggersDisabled != 0) {
            if (targetDistanceBand & 0x400) {
                targetDistanceBand = targetDistanceBand & ~0x400;
                fired = 1;
            }
            return fired;
        }
        if (D_8007DB9B != 0) {
            goto done;
        }
        if (gLevelTargetReady == 0 && activeCameraMode != 6) {
            effectState = (u16 *)&animSlotIndices;
            if (!(effectState[0xE] & 4) && D_8002D488 == 0 && !(gInputFlags & 0x8000)
                && *(s16 *)((s8 *)D_80075510 + 0x16) != aimed
                && (gInputPressed & 0x400)
                && (u32)(effectState[2] - 0x76) >= 3U) {
                fired = 1;
            }
        }
    }
done:
    return fired;
}
