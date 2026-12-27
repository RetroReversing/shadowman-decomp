extern s32 tickStepperTimer();
extern void setGameFlag(s32);
extern void initLevelFlags(void);
extern void visitPointBuckets(s32, void *);
extern char D_25B474[];
extern s16 D_8006A9D4;
extern s32 currentLevel;

/* Once the stepper timer runs out in state 1, clears the stepper flag, sets the level's exit game flag, resets the transition and moves the stepper to state 2. */ s32 finishStepperLevel(s32 *stepper) {
    if (stepper[2] == 1 && tickStepperTimer() != 0) {
        D_8006A9D4 = 0;
        switch (currentLevel) {
        case 0xC:
            setGameFlag(0x63);
            initLevelFlags();
            break;
        case 0xE:
            setGameFlag(0x64);
            initLevelFlags();
            break;
        }
        visitPointBuckets(0x10000, D_25B474);
        stepper[2] = 2;
    }
    return 1;
}
