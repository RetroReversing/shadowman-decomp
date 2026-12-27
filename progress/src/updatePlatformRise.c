s32 playPositionalSound(s32, void *, s32);
s32 stopSoundHandle(s32);
s32 gameFlagIsSet(s32);
extern f32 gMotionStep;

/* Runs the platform's rise state machine: once the trigger flag is set it starts a positional sound and raises the platform by gMotionStep per frame, stopping the sound at the top of its travel. */ void updatePlatformRise(void *ctx) {
    f32 travel;
    f32 step;
    f32 riseLimit;
    s32 state;
    s32 nextState;
    u8 *riseState;
    u8 *platform;

    platform = *(u8 **)((u8 *)ctx + 8);
    riseState = *(u8 **)(platform + 0x6C);
    state = *(s32 *)(riseState + 8);
    switch (state) {
    case 0:
        *(s32 *)(riseState + 8) = 1;
        nextState = 4;
        if (gameFlagIsSet(0x65) != 0) {
            *(f32 *)(platform + 0x1C) = *(f32 *)(riseState + 4) + *(f32 *)0x2033C8;
            *(s32 *)(riseState + 8) = nextState;
        }
        return;
    case 1:
        if (*(s16 *)(platform + 0x7A) == state) {
            *(f32 *)(riseState + 0) = 0.0f;
            *(f32 *)(riseState + 4) = *(f32 *)(platform + 0x1C);
            *(s32 *)(riseState + 0xC) = playPositionalSound(-1, platform + 0x24, 1);
            *(s32 *)(riseState + 8) = 3;
        }
        break;
    case 3:
        step = gMotionStep * *(f32 *)0x2033CC;
        *(f32 *)(platform + 0x1C) = *(f32 *)(platform + 0x1C) + step;
        travel = *(f32 *)(riseState + 0) + step;
        riseLimit = *(f32 *)0x2033D0;
        *(f32 *)(riseState + 0) = travel;
        if (riseLimit <= travel) {
            *(f32 *)(platform + 0x1C) = *(f32 *)(riseState + 4) + riseLimit;
            stopSoundHandle(*(s32 *)(riseState + 0xC));
            *(s32 *)(riseState + 8) = 4;
        }
        break;
    }
}
