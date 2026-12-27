typedef struct { char pad[0xC]; s32 v; char pad2[6]; char c; } B;
typedef struct { char pad[0x68]; B *b; } A;
typedef struct { char pad[8]; s32 state; A *p; } T;
s32 tickStepperTimer(void *);
void finishStepperState(void *);

/* Advances the stepper state machine: in state 1 it waits for the timer, then sets the slot to 3 and moves to state 3, which finishes the stepper. Always returns 1. */ s32 tickStepperStateMachine(T *stepper) {
    B *b;
    switch ((u32)stepper->state) {
    case 1:
        if (tickStepperTimer(stepper)) {
            b = stepper->p->b;
            if (b != 0) { b->v = 3; b->c = 0; }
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
