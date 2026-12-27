typedef struct { f32 height[3][2]; } StepHeightTable;
typedef struct { s32 surface[3][2]; } StepSurfaceTable;
typedef struct { f32 x, y, z; } Vec3f;

typedef struct {
    s32 phase;
    s32 row;
    s32 timer;
    s32 column;
    s32 nextPhase;
} StepperState;

typedef struct {
    u8 pad0[0x24];
    Vec3f pos;
    u8 pad30[0x2C];
    f32 height;
    u8 pad60[8];
    s32 *delay;
    StepperState *state;
    u8 pad70;
    u8 surface;
    u8 pad72[8];
    s16 event;
} StepperActor;

typedef struct {
    u8 pad0[8];
    StepperActor *actor;
} StepperNode;

typedef struct {
    f32 pad0;
    f32 height;
    f32 pad8[2];
    f32 nextHeight;
} HeightState;

typedef struct {
    u8 pad0[0xE8];
    f32 height;
} StepperScene;

extern StepHeightTable stepHeightTable;
extern StepSurfaceTable stepSurfaceTable;
extern u32 stepperMode;
extern s32 gFragDecaySteps;
extern HeightState *stepHeightState;
extern s32 heightSoundHandle;
extern StepperScene *cameraTargets[];
extern StepperActor levelTarget;
extern Vec3f stepperSoundOrigin;
extern Vec3f effectAnchorPos;

s32 playPositionalSound(s16, s32, s32);
void stopSoundHandle(s32);
void applyActorScale(void *);
void loadActiveSkinModel(s32);

/* Drives a height platform through its phases: idle until event 3 starts a
 * step, then it moves to the next height, plays its sounds, and returns. */
void updateHeightStepper(StepperNode *node)
{
    StepHeightTable heights = stepHeightTable;
    StepSurfaceTable surfaces = stepSurfaceTable;
    StepperActor *actor = node->actor;
    StepperState *state = actor->state;
    s32 phase = state->phase;
    s32 *delay = actor->delay;
    s32 row;
    s32 ticks;
    s32 ticks_4;
    s32 ticks_3;
    s32 remaining;
    f32 oldHeight;
    f32 newHeight;
    f32 delta;
    StepperActor *anchor;
    HeightState *heightState;

    switch (phase) {
    case 100:
        state->phase = state->nextPhase;
        actor->height = actor->pos.y = heights.height[state->row][state->column];
        actor->surface = surfaces.surface[state->row][state->column];
        switch (state->phase) {
        case 1:
            *delay = 4;
            break;
        case 3:
            heightSoundHandle = 0;
            *delay = 0;
            break;
        }
        applyActorScale(actor);
        break;

    case 0:
        row = actor->event;
        state->phase = 1;
        state->column = 0;
        state->row = row;
        actor->pos.y = heights.height[row][0];
        actor->event = 0;
        break;

    case 1:
        if (actor->event == 3) {
            switch (stepperMode) {
    case 1:
        state->column = 0;
        actor->pos.y = heights.height[state->row][0];
        actor->surface = surfaces.surface[state->row][state->column];
        *delay = 4;
        break;

    case 2:
        state->column = phase;
        actor->pos.y = heights.height[state->row][1];
        actor->surface = surfaces.surface[state->row][state->column];
        *delay = 4;
        break;

    case 3:
        state->column = phase;
        state->phase = 2;
        playPositionalSound(0x15D, (s32)&stepperSoundOrigin, 0);
        break;

    case 4:
        state->column = 0;
        state->phase = 2;
        playPositionalSound(0x15D, (s32)&stepperSoundOrigin, 0);
        break;

}
            actor->event = 0;
        }
        break;

    case 2:
        ticks = *delay;
        if (ticks > 0) {
            *delay = ticks - 1;
            break;
        }
        anchor = &levelTarget;
        oldHeight = actor->pos.y;
        newHeight = heights.height[state->row][state->column];
        actor->pos.y = newHeight;
        delta = newHeight - oldHeight;
        anchor->pos.y += delta;
        effectAnchorPos = anchor->pos;
        heightState = stepHeightState;
        heightState->height = heightState->nextHeight += delta;
        cameraTargets[0]->height += delta;
        state->phase = 3;
        state->timer = 0x15E;
        anchor->surface = surfaces.surface[state->row][state->column];
        actor->surface = surfaces.surface[state->row][state->column];
        loadActiveSkinModel(surfaces.surface[state->row][state->column]);
        playPositionalSound(0x162, (s32)&anchor->pos, 0);
        heightSoundHandle = playPositionalSound(0x160, (s32)&anchor->pos, 1);
        break;

    case 3:
        ticks_3 = state->timer;
        if (ticks_3 > 0) {
            remaining = ticks_3 - gFragDecaySteps;
            state->timer = remaining;
            if (ticks_3 >= 0x15 && remaining < 0x15) {
                stopSoundHandle(heightSoundHandle);
                playPositionalSound(0x163, (s32)&stepperSoundOrigin, 0);
            } else if (heightSoundHandle == 0) {
                heightSoundHandle = playPositionalSound(0x160, (s32)&stepperSoundOrigin, 1);
            }
        } else {
            state->phase = 4;
        }
        break;

    case 4:
        ticks_4 = *delay;
        if (ticks_4 < 4) {
            *delay = ticks_4 + 1;
        } else {
            actor->event = 0;
            state->phase = 1;
            playPositionalSound(0x161, (s32)&stepperSoundOrigin, 0);
        }
        break;
    }
}
