typedef struct A { char pad[8]; int state; struct { char pad[0x68]; int *p; } *c; } A;
extern int tickStepperTimer(A *);
extern void finishStepperState(A *);

/* Advances a stepper's phase: in state 1 it waits for the timer, then clears the point's fields and moves to state 3, which finishes the stepper. */
int updateStepperWaitState(A *stepper) {
    int *point;
    switch ((unsigned)stepper->state) {
    case 0:
        break;
    case 1:
        if (tickStepperTimer(stepper)) {
            point = stepper->c->p;
            if (point) {
                point[0] = 0;
                point[3] = 0;
            }
            stepper->state = 3;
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
