typedef struct { s32 x; f32 y; s32 z; } SwirlVec;
typedef struct { u32 state; SwirlVec pos; f32 t; } SwirlData;
typedef struct { u8 p0[0x24]; SwirlVec pos; u8 p30[0x3C]; SwirlData *data; u8 p70[0xA]; s16 type; } SwirlObj;
typedef struct { u8 p0[8]; SwirlObj *obj; } SwirlTask;
extern SwirlObj levelTarget;
void initSwirlEffect(void);

/* Lift platform: type 0 captures its rest height; type 1 rises to the captured top, carrying
   levelTarget with it, then waits and resets the swirl effect; type 0xC8 snaps it to the top. */
void updateSwirlLift(SwirlTask *task) {
    SwirlObj *obj = task->obj;
    SwirlData *data = obj->data;
    f32 moveStep;

    switch (obj->type) {
    case 0:
        if (data->state == 0) {
            data->pos = obj->pos;
            data->t = obj->pos.y;
            data->state = 1;
        }
        break;
    case 1:
        switch (data->state) {
        case 1:
            data->t = data->pos.y + *(f32 *)0x203344;
            if (obj->pos.y == data->t) {
            } else {
                data->state = 2;
            }
            break;
        case 2:
            moveStep = gMotionStep * *(f32 *)0x203348;
            obj->pos.y += moveStep;
            levelTarget.pos.y += moveStep;
            if (obj->pos.y > data->t) {
                obj->pos.y = data->t;
                data->state = 5;
                data->t = *(f32 *)0x20334C;
            }
            break;
        case 5:
            data->t -= gMotionStep;
            if (data->t < 0.0f) {
                data->state = 1;
                initSwirlEffect();
            }
            break;
        }
        break;
    case 0xC8:
        data->t = data->pos.y + *(f32 *)0x203350;
        obj->pos.y = data->t;
        data->state = 3;
        break;
    }
}
