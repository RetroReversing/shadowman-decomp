typedef struct StepperTimerState {
    u8 pad00[8];
    s32 state;
} StepperTimerState;

extern int tickStepperTimer(StepperTimerState *);
extern void finishStepperState(StepperTimerState *);
extern unsigned char stepperPhase;

/* Runs one frame of the stepper state machine. State 1 waits on the timer; when it expires, the state moves to 3 and stepperPhase advances by 5 (mod 8). State 3 finishes the step. Always returns 1. */
int runStepperPhase(StepperTimerState *stepper) {
    switch ((unsigned)stepper->state) {
    case 1:
        if (tickStepperTimer(stepper)) {
            stepper->state = 3;
            stepperPhase = (stepperPhase + 5) & 7;
        }
        break;
    case 0:
        break;
    case 2:
        break;
    case 3:
        finishStepperState(stepper);
        break;
    }
    return 1;
}
