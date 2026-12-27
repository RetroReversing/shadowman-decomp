typedef struct A { char pad[0x24]; int f24; char pad2[0x44]; int *f6C; char pad3[0x18]; struct B *f88; } A;
typedef struct B { char pad[0x14]; short f14; } B;
typedef struct S { char pad[8]; int state; A *f0C; } S;
int tickStepperTimer(S *);
void finishStepperState(S *);
void playPositionalSound(int, void *, int);

/* Runs the stepper's state machine: state 1 counts down, then sets the owner's flag, moves to state 3 and plays two cue sounds for certain object kinds; state 3 finishes the step. Always returns 1. */ int dispatchStepperState(S *stepper) {
    A *owner;
    unsigned stepState = stepper->state;
    switch (stepState) {
    case 1:
        if (tickStepperTimer(stepper)) {
            owner = stepper->f0C;
            *owner->f6C = 1;
            stepper->state = 3;
            if (owner->f88->f14 >= 0x14A && (owner->f88->f14 < 0x14D || owner->f88->f14 == 0x14E)) {
                playPositionalSound(0x1BA, &owner->f24, 1);
                playPositionalSound(0x1BB, &owner->f24, 0);
            }
        }
        break;
    case 0:
    case 2:
        break;
    case 3:
        finishStepperState(stepper);
        break;
    }
    return 1;
}
