typedef struct StepperClearBlock {
    s32 a;
    char pad[0x24];
    s32 b;
    s32 c;
    s32 d;
} StepperClearBlock;

typedef struct StepperSub {
    char pad[0x6C];
    StepperClearBlock *clearBlock;
} StepperSub;

typedef struct StepperObj {
    char pad[8];
    s32 state;
    StepperSub *sub;
} StepperObj;

extern s32 tickStepperTimer(StepperObj *);
extern void finishStepperState(StepperObj *);

/* Runs one step of the stepper state machine: in state 1 it counts down the timer and, when it expires,
 * clears the clear block and moves to state 3; in state 3 it finishes the stepper. Always returns 1. */
s32 stepperStateMachine(StepperObj *stepper) {
    switch ((u32)stepper->state) {
    case 0:
        break;
    case 1:
        if (tickStepperTimer(stepper) != 0) {
            StepperClearBlock *block = stepper->sub->clearBlock;
            block->a = 0;
            block->b = 0;
            block->c = 0;
            block->d = 0;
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
