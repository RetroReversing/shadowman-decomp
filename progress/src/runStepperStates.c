typedef struct B { char pad[0x6C]; int *p; } B;
typedef struct A { char pad[8]; int state; B *b; } A;
extern int tickStepperTimer(A *);
extern void finishStepperState(A *);

/* Runs one step of the stepper: in state 1 it waits for the timer, then marks the point and moves to state 3; state 3 finishes the stepper. */ int runStepperStates(A *stepper) {
    switch ((unsigned)stepper->state) {
    case 1:
        if (tickStepperTimer(stepper)) {
            *stepper->b->p = 2;
            stepper->state = 3;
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
