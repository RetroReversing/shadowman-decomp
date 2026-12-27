typedef struct StepperBody {
    u8 pad_00[0x24];
    f32 pos[3];
    u8 pad_30[4];
    u8 matrix[0x46];
    s16 holdFlag;
} B80244A58;
typedef struct Stepper {
    u8 pad_00[8];
    u32 state;
    B80244A58 *body;
    u8 pad_10[8];
    s32 timeLimit;
    u8 pad_1C[0x1C];
    s32 elapsed;
} A80244A58;
extern s32 gFragDecaySteps;
s32 tickStepperTimer(A80244A58 *);
void finishStepperState(A80244A58 *);
void mtxMulPoint(f32, f32, f32, f32 *, void *);

/* Advances a stepper one frame: waits for the body's hold flag to clear, counts elapsed time, then moves the body along its matrix-transformed step until the time limit is reached. */
s32 runStepperStateMachine(A80244A58 *stepper) {
    B80244A58 *body;
    f32 offset[3];

    body = stepper->body;
    switch (stepper->state) {
    case 1:
        if (body->holdFlag == 0) {
            if (tickStepperTimer(stepper)) {
                stepper->elapsed = 0;
                stepper->state = 2;
            }
        } else {
            stepper->state = 0;
        }
        break;
    case 0:
        break;
    case 2:
        stepper->elapsed += gFragDecaySteps * 3;
        if (stepper->timeLimit < stepper->elapsed) {
            body->holdFlag = 1;
            stepper->state = 3;
        }
        mtxMulPoint(0.0f, gFragDecaySteps * 3, 0.0f, offset, body->matrix);
        body->pos[0] += offset[0];
        body->pos[1] += offset[1];
        body->pos[2] += offset[2];
        break;
    case 3:
        finishStepperState(stepper);
        break;
    case 4:
        break;
    }
    return 1;
}
