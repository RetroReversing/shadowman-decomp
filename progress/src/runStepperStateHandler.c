s32 tickStepperTimer(void *);
void finishStepperState(void *);

/* Runs one step of a stepper state: state 1 waits for the timer, then hands the stepper's target its value and moves to state 3, which finishes. */
s32 runStepperStateHandler(s32 *arg0) {
    u32 s = arg0[2];
    s32 *t;
    s32 *q;
    switch (s) {
    case 0:
        break;
    case 1:
        if (tickStepperTimer(arg0) != 0) {
            t = (s32 *)arg0[3];
            q = (s32 *)t[0x6C / 4];
            *(s16 *)((char *)t + 0x7A) = s;
            q[5] = arg0[6];
            arg0[2] = 3;
        }
        break;
    case 2:
        break;
    case 3:
        finishStepperState(arg0);
        break;
    }
    return 1;
}
