typedef struct { f32 x, y, z; } Vec44F0C;
typedef struct { f32 m[3][3]; } Mtx44F0C;
extern void *stepperEffect; extern s32 gMenuState;
void sendPulseRequest(void); s32 requestDmaSync(s32); void finishStepperState(void *); s32 tickStepperTimer(void *); void *spawnStepperEffect(void); s32 beginStepperForTeam(f32 *,s8);

static inline void rot44F0C(Vec44F0C *out, Mtx44F0C *m, Vec44F0C *in) {
    out->x = in->y * m->m[0][1] + in->z * m->m[0][2];
    out->y = in->y * m->m[1][1] + in->z * m->m[1][2];
    out->z = in->y * m->m[2][1] + in->z * m->m[2][2];
}

/* Runs one step of the team stepper state machine: on state 1 it waits for the stepper's timer, then starts stepper mode at the target's position; state 0 clears the timer and state 3 finishes the stepper. */ s32 updateStepperState(void *stepper) {
    Vec44F0C in;
    Vec44F0C out;
    s32 state;
    u8 *target;

    state = *(s32 *)((u8 *)stepper + 8);
    if (state == 1) goto s1;
    if (state == 0) goto s0;
    if (state == 2) goto done;
    if (state == 3) goto s3;
    goto done;
s1:
    requestDmaSync((s32)&gMenuState);
    sendPulseRequest();
    if (tickStepperTimer(stepper)) {
        if (*(s32 *)((u8 *)stepper + 0x38) == state) {
            if (stepperEffect == 0 || *(f32 *)((u8 *)stepperEffect + 0x54) <= *(f32 *)0x20291C) {
                target = *(u8 **)((u8 *)stepper + 0xC);
                in.x = 0.0f;
                in.y = *(f32 *)0x202920;
                in.z = *(f32 *)0x202924;
                rot44F0C(&out, (Mtx44F0C *)(target + 0x34), &in);
                out.x += *(f32 *)(target + 0x58);
                out.y += *(f32 *)(target + 0x5C);
                out.z += *(f32 *)(target + 0x60);
                beginStepperForTeam((f32 *)&out, *(s8 *)(target + 0x71));
                *(s32 *)((u8 *)stepper + 8) = 3;
                *(s32 *)((u8 *)stepper + 0x38) = 0;
            }
        } else {
            stepperEffect = spawnStepperEffect();
            *(s32 *)((u8 *)stepper + 0x38) = state;
        }
    }
    goto done;
s0:
    *(s32 *)((u8 *)stepper + 0x38) = 0;
    goto done;
s3:
    finishStepperState(stepper);
done:
    return 1;
}
