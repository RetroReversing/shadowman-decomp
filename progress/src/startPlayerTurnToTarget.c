extern s32 levelTarget;
extern char *gPlayerActor;
extern void turnPlayerToTarget(s32, void *);

/* If the player is in its ready state and not busy, copies the level target position into the player, turns the player toward it, and switches to playerState; returns 1 when the turn starts. */ s32 startPlayerTurnToTarget(s32 playerState) {
    char *player = gPlayerActor;
    char *target;
    if (*(s32 *)(player + 0x44) & 0x40000000) {
        if (*(s8 *)(player + 0x4C) != 0) {
            return 0;
        }
        target = (char *)&levelTarget;
        *(f32 *)(player + 0x70) = *(f32 *)(target + 0x24);
        *(f32 *)(player + 0x74) = *(f32 *)(target + 0x28);
        *(f32 *)(player + 0x78) = *(f32 *)(target + 0x2C);
        turnPlayerToTarget(playerState & 0xFF, player);
        return 1;
    }
    return 0;
}
