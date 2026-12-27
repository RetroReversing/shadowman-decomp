typedef struct B { char pad[0xC]; int f; } B;
typedef struct C { char pad[0x68]; B *p; } C;
typedef struct A { char pad[8]; int state; C *c; } A;
extern int tickStepperTimer(A *);
extern void finishStepperState(A *);

/* Runs one step of the stepper state machine: state 1 counts down the timer and, when it expires, clears the payload flag and moves to state 3, which calls finishStepperState. States 0 and 2 do nothing. */ int tickStepperState(A *stepper) {
    switch ((unsigned)stepper->state) {
    case 1:
        if (tickStepperTimer(stepper)) {
            B *p = stepper->c->p;
            if (p != 0) {
                p->f = 0;
            }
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
