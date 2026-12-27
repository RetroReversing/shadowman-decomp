extern f32 gMotionStep;
typedef struct { f32 a; f32 b; s32 st; } S1;
typedef struct { char pad0[0x1C]; f32 f; char pad1[0x4C]; s32 p; s32 pad2; } S0;

/* Runs a two-state timer for an actor's motion: state 0 waits for the start flag and then arms the timer, state 1 advances the actor by a fixed step until the timer ends and resets to state 0. */ void updateTimedMotionState(void *owner) {
    char *actor = *(char **)((char *)owner + 8);
    S1 *motion = *(S1 **)(actor + 0x6C);
    s16 startFlag;
    f32 step;
    switch (motion->st) {
    case 0:
        startFlag = *(s16 *)(actor + 0x7A);
        if (startFlag == 1) {
            motion->a = 0.0f;
            motion->b = *(f32 *)(actor + 0x1C);
            motion->st = startFlag;
            return;
        }
        return;
    case 1:
        step = gMotionStep * *(f32 *)0x2033A0;
        *(f32 *)(actor + 0x1C) = *(f32 *)(actor + 0x1C) + step;
        motion->a += step;
        if (*(f32 *)0x2033A4 <= motion->a) {
            *(s16 *)(actor + 0x7A) = 0;
            *(f32 *)(actor + 0x1C) = motion->b + *(f32 *)0x2033A4;
            motion->st = 0;
        } else {
            return;
        }
        break;
    }
}
