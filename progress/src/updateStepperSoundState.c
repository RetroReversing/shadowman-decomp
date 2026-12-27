typedef struct {
    u32 state;
    f32 timer;
} Data8025B2F0;

typedef struct {
    u8 pad0[0x24];
    u8 pos[0x44];
    s32 *flag;
    Data8025B2F0 *data;
    u8 pad70[0xA];
    s16 unk7A;
} Obj8025B2F0;

typedef struct {
    u8 pad0[8];
    Obj8025B2F0 *obj;
} Arg8025B2F0;

void playPositionalSound(s32, void *, s32);
extern s32 stepperMode;
extern f32 gMotionStep;

/* Stepper sound state machine: sets the flag per state, and plays the positional sounds on stepper-mode changes and when the timer runs out. */
void updateStepperSoundState(Arg8025B2F0 *arg0) {
    Obj8025B2F0 *obj = arg0->obj;
    Data8025B2F0 *data = obj->data;
    s32 *flag = obj->flag;

    switch (data->state) {
    case 0:
        *flag = 0;
        if (obj->unk7A == 3) {
            obj->unk7A = 0;
            if (stepperMode == 1) {
                playPositionalSound(-1, obj->pos, 0);
                data->state = 1;
            }
        }
        break;
    case 1:
        *flag = 1;
        if (obj->unk7A == 3) {
            obj->unk7A = 0;
            if (stepperMode == 0) {
                data->state = 2;
                data->timer = *(f32 *)0x203A04;
            }
        }
        break;
    case 2:
        if (obj->unk7A == 3) {
            obj->unk7A = 0;
            if (stepperMode == 1) {
                data->state = 1;
            }
        } else {
            data->timer -= gMotionStep;
            if (data->timer < 0.0f) {
                playPositionalSound(0x1D2, obj->pos, 0);
                data->state = 0;
            }
        }
        break;
    }
}
