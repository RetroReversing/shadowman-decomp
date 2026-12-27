typedef struct { f32 x, y, z; } SwitchVec;
typedef struct { s32 state; s32 timer; } SwitchData;
typedef struct { u8 p0[0x24]; SwitchVec pos; u8 p30[0x38]; s32 *out; SwitchData *data; u8 p70[0xA]; s16 type; } SwitchObj;
typedef struct { u8 p0[8]; SwitchObj *obj; } SwitchTask;
typedef struct { s32 a; s32 b; } FragTimeSteps;
extern FragTimeSteps gFragTimeSteps;
extern s32 stepperMode;
s32 findFragmentImpact(SwitchVec *);
void func_8026E9C4(SwitchObj *, s32);
void playPositionalSound(s32, SwitchVec *, s32);

/* Timed switch: state 0 probes the trigger and picks the first state; state 1 waits for an
   activation, state 2 waits for release, state 3 is a cooldown timer. outValue is the output. */
void updateTimedSwitchState(SwitchTask *task) {
    SwitchObj *obj = task->obj;
    SwitchData *data = obj->data;
    s32 *outValue = obj->out;
    s32 probeResult;

    switch (data->state) {
    case 0:
        probeResult = findFragmentImpact(&obj->pos);
        if (probeResult != -1) {
            data->state = probeResult;
            if (probeResult == 1) {
                *outValue = 2;
            } else {
                *outValue = 0;
            }
        } else {
            if (obj->type == 0) {
                data->state = 1;
                *outValue = 2;
            } else {
                data->state = 2;
                *outValue = 0;
            }
            func_8026E9C4(obj, data->state);
        }
        obj->type = 0;
        break;
    case 1:
        if (obj->type == 1) {
            data->state = 2;
            obj->type = 0;
            *outValue = 0;
            playPositionalSound(0x1BC, &obj->pos, 0);
            func_8026E9C4(obj, data->state);
        } else if (obj->type == 3) {
            if ((u32)(stepperMode - 1) < 2) {
                data->state = 3;
                data->timer = 0x28;
                *outValue = 0;
                obj->type = 0;
                playPositionalSound(0x1BC, &obj->pos, 0);
                func_8026E9C4(obj, data->state);
            }
        }
        break;
    case 2:
        if (obj->type == 1) {
            data->state = 1;
            obj->type = 0;
            *outValue = 2;
            playPositionalSound(-1, &obj->pos, 0);
            func_8026E9C4(obj, data->state);
        }
        break;
    case 3:
        data->timer -= gFragTimeSteps.b;
        if (data->timer < 0) {
            data->state = 1;
            obj->type = 0;
            *outValue = 2;
            playPositionalSound(-1, &obj->pos, 0);
            func_8026E9C4(obj, data->state);
        }
        break;
    }
}
