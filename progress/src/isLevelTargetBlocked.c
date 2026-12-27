extern s32 sweepActiveObject(f32 *, f32 *, f32, s32);
extern void *gPlayerMotion;
extern u8 sweepHitFlagLowByte;
extern s32 levelTarget;

/* Sweeps a segment from the player's position to a point 55 units above the level target, and returns the low byte of the hit flag: nonzero when something blocks the way. */
u8 isLevelTargetBlocked(void) {
    register s32 *target;
    f32 targetPoint[3];
    f32 playerPoint[3];

    target = &levelTarget;
    targetPoint[0] = (*(f32 *)((char *)(target) + 0x24));
    targetPoint[1] = (*(f32 *)((char *)(target) + 0x28)) + *(f32 *)0x215640;
    targetPoint[2] = (*(f32 *)((char *)(target) + 0x2C));
    playerPoint[0] = (*(f32 *)((char *)(gPlayerMotion) + 0x24));
    playerPoint[1] = (*(f32 *)((char *)(gPlayerMotion) + 0x28));
    playerPoint[2] = (*(f32 *)((char *)(gPlayerMotion) + 0x2C));
    sweepActiveObject(playerPoint, targetPoint, 20.0f, 1);
    return sweepHitFlagLowByte;
}
