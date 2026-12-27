typedef struct { f32 x, y, z; } V;
typedef struct { s32 frame; u8 p[8]; s32 active; void *anim; } S;
typedef struct { u8 p[8]; s32 count; } A;
typedef struct { s32 a, timer; } D;
typedef struct { u8 p[0x24]; V pos; u8 q[0x38]; S *state; D *data; u8 r[0xc]; s16 delay; } O;
typedef struct { u8 p[8]; O *obj; u8 q[0xa]; s16 started; } Arg;
s32 playPositionalSound(s16, s32, s32);
u32 randomInt(void);
f32 vecDistance(V *, V *);
void spawnSurfaceEffect(f32, void *, s32, s32);
extern u8 stepperSoundOrigin[];
/* Advances a stepper's footstep animation: counts down its rest delay, starts at a random frame, and when the player stands close, jumps to the step frame and spawns a surface effect. Plays the step sound on frame 2 and restarts the delay on frame 21. */ void updateStepperAnimation(Arg *a) {
    O *stepper = a->obj;
    D *d = stepper->data;
    S *animState = stepper->state;
    A *frameTable = animState->anim;
    if (d->timer) {
        animState->active = 0;
        animState->frame = 0;
        d->timer--;
    } else {
        animState->active = 1;
        if (a->started == 0) {
            a->started = 1;
            animState->frame = (s32)randomInt() % (s32)frameTable->count;
        }
        if (vecDistance((V *)stepperSoundOrigin, (V *)stepper) < *(f32 *)0x202EBC && (u32)(animState->frame - 4) < 8) {
            animState->frame = 12;
            spawnSurfaceEffect(*(f32 *)0x202EC0, stepper, 1, 0x16);
        }
        if (animState->frame == 2) playPositionalSound(0x17E, (s32)&stepper->pos, 0);
        if (animState->frame == 0x15) d->timer = stepper->delay;
    }
}

