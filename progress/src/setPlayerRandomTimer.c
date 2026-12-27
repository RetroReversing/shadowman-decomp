extern void pushPlayerContext(void);
extern void popPlayerContext(s32);
extern s32 randomInt(void);
extern char *gPlayerActor;

/* Switches to the player context, sets the player's flags 0x4004 and clears 0x40, then stores a random value below 511 in the timer at +0xB0 and restores the context. Called through a table. */ void setPlayerRandomTimer(void) {
    s32 rnd;
    pushPlayerContext();
    *(s32 *)(gPlayerActor + 0x44) |= 0x4004;
    *(s32 *)(gPlayerActor + 0x48) &= ~0x40;
    rnd = randomInt();
    *(f32 *)(gPlayerActor + 0xB0) = (f32)(rnd % 511);
    popPlayerContext(rnd / 511);
}
