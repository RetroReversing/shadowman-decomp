typedef struct StepperLimits { int pad[8]; int limit; } StepperLimits;
typedef struct StepperTrack { int pad0[2]; int lastValue; int pad1; StepperLimits *limits; } StepperTrack;
typedef struct StepperCounters { int f0; int pad[9]; int f28; int f2C; int f30; } StepperCounters;
typedef struct StepperObj { char pad[0x68]; StepperTrack *track; StepperCounters *counters; } StepperObj;
typedef struct Stepper { int pad0[2]; int state; StepperObj *obj; int pad1[2]; int val; } Stepper;
extern int tickStepperTimer(Stepper *);
extern void finishStepperState(Stepper *);

/* Advances a stepper one state: state 1 ticks its timer and, when it ends, records the new value on the track and clears the counters if the value is in range and changed; state 3 finishes the stepper. Always returns 1. */
int advanceStepperState(Stepper *stepper) {
    switch ((unsigned)stepper->state) {
    case 1:
        if (tickStepperTimer(stepper) != 0) {
            StepperObj *obj = stepper->obj;
            StepperTrack *track = obj->track;
            if (track != 0 && stepper->val < track->limits->limit && stepper->val != track->lastValue) {
                StepperCounters *counters = obj->counters;
                counters->f0 = 0;
                counters->f28 = 0;
                counters->f2C = 0;
                counters->f30 = 0;
                track->lastValue = stepper->val;
            }
            stepper->state = 3;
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
