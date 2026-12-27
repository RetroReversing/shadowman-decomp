f32 headingBetween(); void setPlayerState(u8); extern char gWeaponTable[]; extern void *gPlayerMotion; extern void *gPlayerActor;

/* Turns the player actor toward its target, sets its turn rate from the weapon table, then switches to the given player state. */
void turnPlayerToTarget(s32 playerState) {
    f32 actorPos[3];
    f32 targetHeading;
    f32 headingDelta;
    f32 negateThreshold;
    char *weapon;
    char *weaponBase;
    u8 turnRate;

    actorPos[0] = *(f32 *)((char *)gPlayerActor + 0x70);
    actorPos[1] = *(f32 *)((char *)gPlayerActor + 0x74);
    actorPos[2] = *(f32 *)((char *)gPlayerActor + 0x78);
    targetHeading = headingBetween((char *)gPlayerMotion + 0x24, actorPos);
    negateThreshold = *(f32 *)0x2142cc;
    headingDelta = *(f32 *)((char *)gPlayerMotion + 0x1c) - targetHeading;
    *(s16 *)((char *)gPlayerActor + 0x2c) = (s16)(s32)targetHeading;
    if (headingDelta > 0.0f) {
        negateThreshold = *(f32 *)0x2142d0;
    }
    weaponBase = gWeaponTable;
    weapon = *(u8 *)((char *)gPlayerActor + 0x40) * 0x6c + weaponBase;
    turnRate = *(u8 *)((char *)weapon + 0xd);
    if (*(s32 *)((char *)gPlayerActor + 0x44) & 0x40) {
        turnRate = *(u8 *)((char *)weapon + 0xe);
    }
    *(u8 *)((char *)gPlayerActor + 0x5c) = turnRate;
    if (headingDelta < negateThreshold) {
        *(u8 *)((char *)gPlayerActor + 0x5c) = -(s32)turnRate;
    }
    setPlayerState((u8)playerState);
    *(u8 *)((char *)gPlayerActor + 0x54) = *(u8 *)((char *)((*(u8 *)((char *)gPlayerActor + 0x40) * 0x6c + weaponBase)) + 0x44);
}
