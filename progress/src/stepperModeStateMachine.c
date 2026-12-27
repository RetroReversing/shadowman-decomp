typedef struct StepperModeSub {
    u8 pad0[0x7A];
    s16 phase;
} StepperModeSub;

typedef struct StepperModeObj {
    u8 pad0[8];
    s32 state;
    StepperModeSub *sub;
    u8 pad10[8];
    s32 mode;
} StepperModeObj;

extern s32 stepperMode;
s32 tickStepperTimer(StepperModeObj *);
void finishStepperState(StepperModeObj *);

/* Stepper state machine variant: in state 1, when the timer expires it sets the sub-record phase to 3, moves
 * to state 3 and stores the object's mode in stepperMode. State 3 finishes the stepper. Always returns 1. */
s32 stepperModeStateMachine(StepperModeObj *obj) {
    switch ((u32)obj->state) {
    case 0:
        break;
    case 1:
        if (tickStepperTimer(obj) != 0) {
            obj->sub->phase = 3;
            obj->state = 3;
            stepperMode = obj->mode;
        }
        break;
    case 2:
        break;
    case 3:
        finishStepperState(obj);
        break;
    }
    return 1;
}
