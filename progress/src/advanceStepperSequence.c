extern unsigned char stepperPhase;
extern int tickStepperTimer(void *);
extern void finishStepperState(void *);

/* Runs the current stepper state. When the state's timer expires, moves the stepper to phase 7 and finishes the sequence. Always returns 1. */
int advanceStepperSequence(u32 *stepper) {
    switch (stepper[2]) {
    case 0:
        break;
    case 1:
        if (tickStepperTimer(stepper) != 0) {
            stepperPhase = 7;
            stepper[2] = 3;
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
