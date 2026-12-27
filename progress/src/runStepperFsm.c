extern int tickStepperTimer(void *);
extern void finishStepperState(void *);
extern void recordObjImpact(void *, int);
extern void queueStepperSound(int, int, int, int);
extern void playPositionalSound(int, void *, int);
extern void updateObjectMotion(void *);

/* Runs the stepper's state machine: state 1 ticks the timer and, when it expires, marks the target and plays its impact sound; state 3 finishes the stepper. */ int runStepperFsm(void *stepper) {
    char *target;
    int *targetAux;
    switch ((u32)(*(int *)((char *)stepper + 8))) {
    case 1:
        if (tickStepperTimer(stepper) != 0) {
            target = *(char **)((char *)stepper + 0xC);
            targetAux = *(int **)(target + 0x68);
            if (targetAux != 0) {
                targetAux[3] = 2;
                recordObjImpact(target, 0x7F);
            }
            switch (*(short *)(*(char **)(target + 0x88) + 0x14)) {
            case 0x174:
                playPositionalSound(-1, target + 0x24, 0);
                break;
            case 0x1AB:
                queueStepperSound(0, 0xB, 1, 0x7F);
                playPositionalSound(0x15A, target + 0x24, 0);
                break;
            case 428:
                break;
            }
            updateObjectMotion(target);
            *(int *)((char *)stepper + 8) = 3;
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
