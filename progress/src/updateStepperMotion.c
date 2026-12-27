typedef struct { s32 x; f32 y; s32 z; } V536;
typedef struct { f32 minX, maxX, minY, maxY, minZ, maxZ; } B536;
typedef struct { u32 state; V536 pos; f32 t; s32 offset; B536 box; } D536;
typedef struct { u8 p0[0x24]; V536 pos; u8 p30[0x3C]; D536 *data; u8 p70[0xA]; s16 flag; } O536;
typedef struct { u8 p0[8]; O536 *obj; } A536;
typedef struct { u8 p0[0x24]; f32 x; f32 y; f32 z; } G536;
extern G536 levelTarget;
extern void *D_8002E0A4;
extern s32 currentLevel;
extern s32 stepperSoundOrigin;
extern A536 *triggeredStepper;
void computeActorBounds(A536 *, B536 *);
void *allocPointNodePair(void);
void *pushPointNode(void *, B536 *, s32, s32, s32);
s32 playPositionalSound(s16 arg0, s32 arg1, s32 arg2);
s32 pointInZoneBox(f32, f32, f32, B536 *);

/* Runs a height stepper: idles at rest, waits for its trigger flag, then moves up or down to its target height and stops. */
void updateStepperMotion(A536 *stepper) {
    O536 *obj = stepper->obj;
    D536 *data = obj->data;

    switch (data->state) {
    case 0:
        computeActorBounds(stepper, &data->box);
        if (D_8002E0A4 == 0) {
            D_8002E0A4 = allocPointNodePair();
        }
        pushPointNode(D_8002E0A4, &data->box, 0, 0, 0);
        data->pos = obj->pos;
        data->state = 1;
        break;
    case 1:
        if (currentLevel != 0xE) {
            data->pos = obj->pos;
        }
        {
            f32 y = obj->pos.y;
            data->offset = 0;
            data->state = 2;
            data->t = y;
        }
        break;
    case 2:
        if (obj->flag == 1) {
            data->t = data->pos.y + (f32)data->offset;
            if (obj->pos.y != data->t) {
                obj->flag = 0;
                if (currentLevel != 0xE) {
                    data->pos = obj->pos;
                    data->state = (data->t > obj->pos.y) ? 3 : 4;
                    if (currentLevel == 9) {
                        playPositionalSound(0xF0, (s32)&stepperSoundOrigin, 0);
                    }
                } else {
                    if (data->t > data->pos.y) {
                        data->state = 3;
                    } else {
                        data->state = 4;
                    }
                }
            }
        }
        break;
    case 3:
        obj->pos.y += gMotionStep;
        data->box.maxY += gMotionStep;
        if (obj->pos.y > data->t) {
            obj->pos.y = data->t;
            data->state = 1;
            computeActorBounds(stepper, &data->box);
        }
        if (pointInZoneBox(levelTarget.x, levelTarget.y - *(f32 *)0x203394, levelTarget.z, &data->box)) {
            triggeredStepper = stepper;
        }
        break;
    case 4:
        obj->pos.y -= gMotionStep;
        data->box.maxY -= gMotionStep;
        if (obj->pos.y < data->t) {
            obj->pos.y = data->t;
            data->state = 1;
            computeActorBounds(stepper, &data->box);
        }
        if (pointInZoneBox(levelTarget.x, levelTarget.y - *(f32 *)0x203394, levelTarget.z, &data->box)) {
            triggeredStepper = stepper;
        }
        break;
    }
}
