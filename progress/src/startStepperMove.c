typedef struct { s32 state; f32 base; s32 dir; s32 angle; } StepperState;
typedef struct { u8 pad0[0x1C]; f32 homeAngle; u8 pad20[4]; f32 pos[3]; u8 pad30[0x3C]; StepperState *state; } Stepper;
typedef struct { u8 pad0[0x14]; f32 targetAngle; u8 pad18[0x10]; u8 kind; } StepperInfo;
typedef struct { u8 pad0[8]; Stepper *stepper; StepperInfo *info; u8 pad10[4]; s16 eventId; } StepperEvent;
s32 playPositionalSound(s32, void *, s32);
f32 headingBetween(void *, void *);
s32 gameFlagIsSet(s32);
extern s32 activeModelSlot;
extern s32 currentLevel;
extern s32 stepperSoundOrigin;
extern u8 D_8007AFE0;

/* Starts a stepper move when it is idle: records the home angle, picks a sound for the
   stepper's kind and level, then sets the turn direction toward the sound source. Event
   0x170 only plays its sound when game flag 0xA0 is set, otherwise it stays idle. */
void startStepperMove(StepperEvent *arg0) {
    Stepper *obj = arg0->stepper;
    StepperInfo *info = arg0->info;
    StepperState *s = obj->state;
    s32 sound;
    f32 diff;

    s->angle = (s32)info->targetAngle;
    if (s->state == 0 && (!((currentLevel == 0x13 || currentLevel == 3) && activeModelSlot == 0x10) || D_8007AFE0 == 0)) {
        s->base = obj->homeAngle;
        s->state = 2;
        if (arg0->eventId != 0x170) {
            if (info->kind == 3) {
                sound = 0x14C;
            } else {
                switch (currentLevel) {
                case 1:
                case 3:
                case 0x11:
                case 0x13:
                    sound = 0x1C4;
                    if (info->kind != 2) {
                        sound = 0x168;
                    }
                    break;
                default:
                    sound = 0x155;
                    break;
                }
            }
            playPositionalSound(sound, obj->pos, 0);
        }
        diff = headingBetween(&stepperSoundOrigin, obj->pos) - s->base;
        if (diff < 0.0f) {
            diff += *(f32 *)0x2030F4;
        }
        if (*(f32 *)0x2030F8 < diff) {
            diff -= *(f32 *)0x2030F8;
        }
        diff -= *(f32 *)0x2030FC;
        if (arg0->eventId == 0x32) {
            diff += *(f32 *)0x203100;
        }
        s->state = 2;
        s->dir = 0;
        if (diff < 0.0f) {
            s->dir = 1;
        }
        if (currentLevel == 1 || currentLevel == 0x11) {
            if (s->dir != 0) {
                s->dir = 0;
            } else {
                s->dir = 1;
            }
        }
        if (arg0->eventId == 0x170) {
            if (gameFlagIsSet(0xA0) == 0) {
                s->state = 0;
            } else {
                playPositionalSound(0x168, obj->pos, 0);
            }
        }
    }
}
