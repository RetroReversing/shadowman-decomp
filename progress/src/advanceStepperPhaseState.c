typedef struct A { char pad[8]; int state; } A;
extern int tickStepperTimer(A *);
extern void finishStepperState(A *);
extern unsigned char stepperPhase;

/* Runs the stepper's timed phase: when the timer ends, it moves to state 3 and advances stepperPhase by 6 (mod 8). */ int advanceStepperPhaseState(A *stepper) {
    switch ((unsigned)stepper->state) {
    case 1:
        if (tickStepperTimer(stepper)) {
            stepper->state = 3;
            stepperPhase = (stepperPhase + 6) & 7;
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
