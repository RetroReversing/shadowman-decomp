typedef struct A { char pad[8]; int state; } A;
extern int tickStepperTimer(A *);
extern void finishStepperState(A *);
extern void applySkillTierFlags(void);
extern int gSkillTier;

/* Runs one step of a timed stepper: when its timer runs out, it raises the skill tier, applies that tier's flags and moves to the finish state. */ int updateTimedStepper(A *stepper) {
    switch ((unsigned)stepper->state) {
    case 1:
        if (tickStepperTimer(stepper)) {
            gSkillTier = gSkillTier + 1;
            applySkillTierFlags();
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
