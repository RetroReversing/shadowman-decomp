typedef struct { u8 pad0[0x24]; f32 x, y, z; u8 pad30[4]; u8 rot[0x46]; s16 flag; } B_44924;
typedef struct { u8 pad0[8]; s32 state; B_44924 *b; u8 pad10[8]; s32 lim; u8 pad1C[0x1C]; s32 acc; } A_44924;
extern s32 gFragDecaySteps;
extern s32 tickStepperTimer(A_44924 *);
extern void finishStepperState(A_44924 *);
extern void playPositionalSound(s32, void *, s32);
extern void mtxMulPoint(f32, f32, f32, f32 *, void *);
/* Runs one step of a stepper object: waits on its timer and plays a sound when it fires, then drifts the body along its rotation until the accumulated distance reaches the limit. */ s32 runStepperMotion(A_44924 *stepper) {
    B_44924 *b = stepper->b;
    switch (stepper->state) {
    case 1:
        if (b->flag == 0) {
            if (tickStepperTimer(stepper)) {
                playPositionalSound(0x170, &b->x, 0);
                stepper->acc = 0;
                stepper->state = 2;
            }
        } else {
            stepper->state = 0;
        }
        break;
    case 0:
        break;
    case 2: {
        f32 out[3];
        stepper->acc += gFragDecaySteps * 3;
        if (stepper->lim < stepper->acc) {
            b->flag = 1;
            stepper->state = 3;
        }
        mtxMulPoint(0.0f, 0.0f, gFragDecaySteps * 3, out, b->rot);
        b->x += out[0];
        b->y += out[1];
        b->z += out[2];
        break;
    }
    case 3:
        finishStepperState(stepper);
        break;
    case 4:
        break;
    }
    return 1;
}
