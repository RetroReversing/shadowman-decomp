typedef struct { int pad0[4]; void *unk10; } Sub;
typedef struct { int pad0[2]; unsigned int state; Sub *sub; } Obj;
extern int tickStepperTimer(Obj *);
extern void finishStepperState(Obj *);
extern void freeParticleIfDone(void *);
/* Steps the stepper state machine: in state 1 waits for the timer, then frees the attached effect and moves to state 3; in state 3 finishes the stepper. */ int stepStepperEffectState(Obj *arg0) {
    Sub *s;
    switch (arg0->state) {
    case 1:
        if (tickStepperTimer(arg0) != 0) {
            s = arg0->sub;
            if (s->unk10 != 0) {
                freeParticleIfDone(s->unk10);
                s->unk10 = 0;
            }
            arg0->state = 3;
        }
        break;
    case 0:
    case 2:
        break;
    case 3:
        finishStepperState(arg0);
        break;
    }
    return 1;
}
