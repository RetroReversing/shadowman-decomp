typedef struct { s32 pad0; s32 pad4; s32 state; } S;
s32 tickStepperTimer(S*);
void finishStepperState(S*);

/* Steps the stepper's timer phase: state 1 ticks the timer and moves to state 3 when it expires, state 3 finishes the stepper, other states wait. Always returns 1. */
s32 stepStepperTimerPhase(S *a) {
    switch ((u32)a->state) {
    case 0:
        break;
    case 1:
        if (tickStepperTimer(a) != 0) {
            a->state = 3;
        }
        break;
    case 2:
        break;
    case 3:
        finishStepperState(a);
        break;
    }
    return 1;
}
