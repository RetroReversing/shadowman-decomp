typedef struct { int pad0[2]; int state; struct { char pad[0x6C]; struct { char p[0x38]; unsigned char b; char q[11]; unsigned flags; } *e; } *c; } S;
int tickStepperTimer(S *);
void finishStepperState(S *);
void loadLevelEntry(int);
/* Advances a stepper's state machine. In the timed state, when the timer runs out it loads level entry 8 if the entry has the flag bits set and its byte is 0, then moves to the finish state. */ int stepStepperStateMachine(S *stepper) {
    switch ((unsigned)stepper->state) {
    case 1:
        if (tickStepperTimer(stepper) != 0) {
            if (stepper->c->e->flags & 0x10010000) {
                if (stepper->c->e->b == 0) {
                    loadLevelEntry(8);
                }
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
