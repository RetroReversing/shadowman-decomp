typedef struct { char pad[0xC]; s32 flag; } LinkedObject;
typedef struct { char pad[8]; s32 state; } StepperTarget;
typedef struct { char pad[8]; s32 state; StepperTarget *target; } Stepper;
s32 tickStepperTimer(void *);
void finishStepperState(void *);

/* Advances a stepper state machine: when its timer expires, it sets the linked object's flag and moves to the finish state. */
s32 stepStepperState(Stepper *stepper) {
    LinkedObject *linked;
    switch ((u32)stepper->state) {
    case 1:
        if (tickStepperTimer(stepper)) {
            linked = *(LinkedObject **)((char *)stepper->target + 0x68);
            if (linked != 0) linked->flag = 1;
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
