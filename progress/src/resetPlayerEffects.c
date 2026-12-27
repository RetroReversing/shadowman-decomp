extern void *gPlayerActor;
void pushPlayerContext(void);
void popPlayerContext(void);
void stopPlayerEffect(s32, s32);

/* Resets the player's effects and action flags: starts a 0x60-frame timer, stops the current effects, and clears the per-state flags for the player's current state (at byte 0x38). Runs inside a player context push and pop. */ void resetPlayerEffects(void) {
    void *__repair_gptr0;
    u8 state;
    pushPlayerContext();
    __repair_gptr0 = gPlayerActor;
    ((s16 *)__repair_gptr0)[0x9E / 2] = 0x60;
    ((s16 *)__repair_gptr0)[0x90 / 2] = 0;
    ((s16 *)__repair_gptr0)[0x92 / 2] = 1;
    stopPlayerEffect(3, 0x4B);
    ((s32 *)gPlayerActor)[0x44 / 4] |= 0x22088;
    ((s32 *)gPlayerActor)[0x48 / 4] |= 0x10;
    if (((u8 *)gPlayerActor)[0x38] == 1) {
        ((s32 *)gPlayerActor)[0x44 / 4] &= ~0x80;
        stopPlayerEffect(8, 0);
        ((s16 *)gPlayerActor)[0x92 / 2] = 0;
    }
    state = ((u8 *)gPlayerActor)[0x38];
    if (state == 2) {
        ((s32 *)gPlayerActor)[0x44 / 4] &= ~0x80;
        stopPlayerEffect(9, 0);
        ((s16 *)gPlayerActor)[0x92 / 2] = 0;
    }
    if (((u8 *)gPlayerActor)[0x38] == 3) {
        ((s32 *)gPlayerActor)[0x44 / 4] &= ~0x80;
        stopPlayerEffect(9, 0);
        ((s16 *)gPlayerActor)[0x92 / 2] = 0;
    }
    popPlayerContext();
}
