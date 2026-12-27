typedef struct { u8 pad0[0x9A]; u16 state; u8 pad1[0xA6-0x9C]; s16 timer; } StepperActor;
typedef struct { u8 pad0[0x28]; f32 progress; u8 pad1[0x71-0x2C]; s8 mode; u8 pad2[0x88-0x72]; void *nodeGroup; } StepperMotion;
extern s32 spawnTriggersDisabled;
extern u16 D_80052776;
extern void *gPlayerMotion;
extern StepperActor *gStepperActor;
extern StepperMotion *gStepperMotion;
void updateFragmentVariant(void *);
void moveNodeToGroup(void *, s32);
void integratePlayerMotion(void);

/* Runs one step of the stepper motion: while spawn triggers are disabled it only updates the
   player motion; otherwise state 0 parks the node in group 9 and state 1 drifts it, then
   returns to state 0 when the timer runs out. */
void updateStepperMotionState(void) {
    if (spawnTriggersDisabled != 0) {
        updateFragmentVariant(gPlayerMotion);
    } else {
        switch (gStepperActor->state) {
        case 0:
            if (gStepperMotion->mode != 9) {
                moveNodeToGroup(gStepperMotion->nodeGroup, 9);
                gStepperMotion->progress = *(f32 *)0x002142E0;
            }
            break;
        case 1:
            integratePlayerMotion();
            gStepperActor->timer -= D_80052776;
            if (gStepperActor->timer < 0) {
                gStepperMotion->progress -= *(f32 *)0x002142E4;
                gStepperActor->state = 0;
            }
            break;
        }
    }
}
