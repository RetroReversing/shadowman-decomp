extern s32 D_8002DF48[];
extern f32 D_8002DF90[];
extern f32 D_8002DF98[];
extern f32 gMotionStep;

typedef struct {
    s32 state;
    s32 onesDigit;
    s32 tensDigit;
    s8 settled;
    f32 baseY;
    s32 finalStep;
    s32 pendingSteps;
    s32 currentStep;
} DigitRollState;

typedef struct {
    u8 pad_00[0x28];
    f32 posY;
    u8 pad_2C[0x40];
    DigitRollState *roll;
    u8 pad_70[0xA];
    s16 phase;
    u16 counter;
} DigitCounterObj;

typedef struct {
    u8 pad_00[8];
    DigitCounterObj *obj;
} DigitCounterArg;

/* Rolls a counter's digit display. On reset it splits the counter into tens and ones and sets the target; while rolling it moves the display one step per frame toward the target digit. */
void updateCounterDigitRoll(DigitCounterArg *arg0) {
    DigitCounterObj *obj;
    DigitRollState *roll;
    s16 counterValue;
    s16 tens;
    s32 state;
    s32 pending;
    s32 target;
    f32 baseY;
    f32 targetY;
    f32 posY;
    f32 stepY;
    s32 q;
    int __repair_load_1C;

    obj = arg0->obj;
    roll = obj->roll;
    state = roll->state;
    switch (state) {
    case 0:
        counterValue = obj->counter;
        roll->onesDigit = (s16)(counterValue % 10);
        tens = (s16)((s16)obj->counter / 10);
        roll->tensDigit = tens;
        q = tens - 1;
        roll->finalStep = D_8002DF48[q * 3 + roll->onesDigit];
        baseY = obj->posY;
        roll->pendingSteps = 3;
        roll->currentStep = 3;
        roll->baseY = baseY;
        targetY = D_8002DF98[1];
        obj->posY = baseY + targetY;
        roll->state = 1;
        roll->settled = 0;
        obj->phase = 0;
        return;
    case 1:
        counterValue = obj->phase;
        if (counterValue == state) {
            pending = roll->pendingSteps;
            if (pending < 5) {
                roll->pendingSteps = pending + 1;
            } else {
                roll->pendingSteps = counterValue;
            }
            roll->currentStep = 0;
            obj->phase = 0;
        }
        __repair_load_1C = roll->currentStep;
        target = roll->pendingSteps;
        if (__repair_load_1C != target) {
            targetY = roll->baseY + D_8002DF90[target];
            posY = obj->posY;
            if (targetY < posY) {
                stepY = posY - gMotionStep;
                obj->posY = stepY;
                if (stepY <= targetY) {
                    obj->posY = targetY;
                    roll->currentStep = roll->pendingSteps;
                }
            } else {
                stepY = posY + gMotionStep;
                obj->posY = stepY;
                if (targetY <= stepY) {
                    obj->posY = targetY;
                    roll->currentStep = roll->pendingSteps;
                }
            }
        }
        roll->settled = (s8)(roll->currentStep == roll->finalStep);
        return;
    }
}
