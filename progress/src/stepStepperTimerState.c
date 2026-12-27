extern s32 D_8002D4B0;
s32 tickStepperTimer(void *);
void finishStepperState(void *);

/* Runs one step of a stepper's state machine: state 1 ticks its timer and moves to state 3 once it expires, state 3 finishes the stepper, and states 0 and 2 do nothing. */
s32 stepStepperTimerState(s32 *stepper) {
    u32 state = stepper[2];
    switch (state) {
    case 0:
        break;
    case 1:
        if (tickStepperTimer(stepper) != 0) {
            *(s16 *)((char *)stepper[3] + 0x7A) = state;
            stepper[2] = 3;
            D_8002D4B0 = stepper[6];
        }
        break;
    case 2:
        break;
    case 3:
        finishStepperState(stepper);
        break;
    }
    return 1;
}
