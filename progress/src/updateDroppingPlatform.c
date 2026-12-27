s32 playPositionalSound(s32, void *, s32);
s32 stopSoundHandle(s32);
s32 setGameFlag(s32);
s32 gameFlagIsSet(s32);
extern f32 gMotionStep;

/* Drives a platform that drops by a fixed distance: it waits for a trigger flag, plays a sound, moves down each frame, then stops the sound when it lands. */ void updateDroppingPlatform(void *task) {
    f32 newY;
    f32 y;
    f32 dropDistance;
    s32 state;
    s32 nextState;
    void *actor;
    void *dropState;

    actor = *(void **)((s8 *)task + 8);
    dropState = *(void **)((s8 *)actor + 0x6C);
    state = *(s32 *)((s8 *)dropState + 0);
    switch ((u32)state) {
    case 0:
        *(f32 *)((s8 *)dropState + 4) = *(f32 *)((s8 *)actor + 0x28);
        dropDistance = *(f32 *)0x2033D4;
        y = *(f32 *)((s8 *)actor + 0x28);
        y = y - dropDistance;
        *(f32 *)((s8 *)dropState + 8) = y;
        *(s32 *)((s8 *)dropState + 0) = 1;
        nextState = 3;
        if (gameFlagIsSet(0x9E) != 0) {
            *(f32 *)((s8 *)actor + 0x28) = *(f32 *)((s8 *)dropState + 8);
            *(s32 *)((s8 *)dropState + 0) = nextState;
        }
        return;
    case 1:
        if (*(s16 *)((s8 *)actor + 0x7A) == state) {
            if (gameFlagIsSet(0x65) != 0) {
                *(s32 *)((s8 *)dropState + 0xC) = playPositionalSound(-1, (u8 *)actor + 0x24, 1);
                setGameFlag(0x9E);
                *(s32 *)((s8 *)dropState + 0) = 2;
                return;
            }
            *(s16 *)((s8 *)actor + 0x7A) = 0;
            return;
        }
        break;
    case 2:
        y = *(f32 *)((s8 *)actor + 0x28);
        if (*(f32 *)((s8 *)dropState + 8) < y) {
            newY = y - gMotionStep;
            *(f32 *)((s8 *)actor + 0x28) = newY;
            y = *(f32 *)((s8 *)dropState + 8);
            if (newY < y) {
                *(f32 *)((s8 *)actor + 0x28) = y;
                stopSoundHandle(*(s32 *)((s8 *)dropState + 0xC));
                *(s32 *)((s8 *)dropState + 0) = 3;
                return;
            }
        }
        break;
    }
}
