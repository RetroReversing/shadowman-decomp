s32 playPositionalSound(s32, void *, s32);
s32 stopSoundHandle(s32);
s32 gameFlagIsSet(s32);
void setGameFlag(s32);
extern f32 gMotionStep;

/* Runs one step of a timed sound-driven motion: waits for the game flag, starts a positional sound, ramps the actor's height over a fixed duration, then stops the sound. */ void updateRampingSoundState(void *task) {
    f32 delta;
    f32 elapsed;
    f32 duration;
    s32 nextPhase;
    u8 *state;
    u8 *actor;

    actor = *(u8 **)((u8 *)task + 8);
    state = *(u8 **)(actor + 0x6C);
    switch (*(u32 *)(state + 8)) {
    case 0:
        *(s32 *)(state + 8) = 1;
        nextPhase = 4;
        if (gameFlagIsSet(0x65) != 0) {
            *(f32 *)(actor + 0x1C) = *(f32 *)(state + 4) - *(f32 *)0x2033BC;
            *(s32 *)(state + 8) = nextPhase;
        }
        return;
    case 1:
        if (*(s16 *)(actor + 0x7A) == 1) {
            *(s32 *)(state + 8) = 2;
        }
        break;
    case 2:
        *(s32 *)(state + 0) = 0;
        *(f32 *)(state + 4) = *(f32 *)(actor + 0x1C);
        *(s32 *)(state + 0xC) = playPositionalSound(-1, actor + 0x24, 1);
        setGameFlag(0x65);
        *(s32 *)(state + 8) = 3;
        return;
    case 3:
        delta = gMotionStep * *(f32 *)0x2033C0;
        *(f32 *)(actor + 0x1C) = *(f32 *)(actor + 0x1C) - delta;
        elapsed = *(f32 *)(state + 0) + delta;
        duration = *(f32 *)0x2033C4;
        *(f32 *)(state + 0) = elapsed;
        if (duration <= elapsed) {
            *(f32 *)(actor + 0x1C) = *(f32 *)(state + 4) - duration;
            stopSoundHandle(*(s32 *)(state + 0xC));
            *(s32 *)(state + 8) = 4;
        }
        break;
    case 4:
        break;
    }
}
