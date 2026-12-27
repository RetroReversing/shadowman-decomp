typedef struct { s32 a, b, c, d; } Words4;
extern s32 D_20289C;
extern s32 liftHeightLevel9;
extern s32 liftHeightDefault;
extern s32 currentLevel;
s32 tickStepperTimer(void *);
void finishStepperState(void *);
void queueStepperSound(s32, s16, s32, s32);
void setLiftHeightGameFlags(void);
void setLiftHeightFlags(void);

/* Stepper lift state machine: on each timer tick, steps the lift height through its five positions (one table entry each) and plays the matching sound; state 3 finishes. */
s32 updateStepperLiftState(void *stepper) {
    Words4 offsets;
    s32 *heightPtr;
    s32 state;
    s32 newHeight;
    s32 newHeight2;
    s32 newHeight3;
    s32 tableIndex;
    s32 isDefault;
    s8 *entry;

    *(Words4 *)&offsets = *(Words4 *)&D_20289C;
    if (currentLevel == 9) {
        heightPtr = &liftHeightLevel9;
        isDefault = 0;
    } else {
        heightPtr = &liftHeightDefault;
        isDefault = 1;
    }
    state = *(s32 *)((s8 *)stepper + 8);
    switch ((u32)state) {
    case 0:
    case 2:
        break;
    case 1:
        if (tickStepperTimer(stepper) != 0) {
            newHeight = *heightPtr;
            if (newHeight < 5) {
                newHeight2 = newHeight + 1;
                *heightPtr = newHeight2;
                tableIndex = isDefault * 8;
                if (newHeight2 == 5) {
                    tableIndex += 4;
                }
                entry = (s8 *)&offsets + tableIndex;
                queueStepperSound(0, (s16) *(u16 *)(entry + 2), 1, 0x7F);
                if (currentLevel == 9) {
                    setLiftHeightGameFlags();
                } else {
                    setLiftHeightFlags();
                }
            }
            *(s32 *)((s8 *)stepper + 8) = 3;
        }
        break;
    case 3:
        finishStepperState(stepper);
        break;
    }
    return 1;
}
