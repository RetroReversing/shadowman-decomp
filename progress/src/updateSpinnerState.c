s32 queuePointEffect(void *, s32, s32);
s32 recordObjImpact(void *, s32);
extern f32 gMotionStep;

typedef struct {
    u32 state;
    f32 speed;
    u8 dir;
    s32 sound;
} Ctl_51754;

typedef struct {
    char pad0[0x1C];
    f32 angle;
    char pad20[4];
    char pos[0x48];
    Ctl_51754 *ctl;
    char pad70[0xA];
    s16 command;
} Obj_51754;

typedef struct {
    char pad0[8];
    Obj_51754 *obj;
} Arg_51754;

/* Runs a spinner's state machine: reads its command, starts a spin in the commanded direction with a sound, speeds up to full speed, and keeps its angle within one turn. */ void updateSpinnerState(Arg_51754 *arg0) {
    Obj_51754 *obj = arg0->obj;
    Ctl_51754 *ctl = obj->ctl;
    f32 wrap;
    f32 speed;

    switch (ctl->state) {
    case 0:
        switch (obj->command) {
        case 0:
        case 1:
            ctl->dir = obj->command == 1;
            obj->command = 0;
            break;
        case 2: {
            f32 initial = *(f32 *)0x203280;
            obj->command = 1;
            ctl->dir = 0;
            ctl->speed = initial;
            break;
        }
        case 3: {
            f32 initial = *(f32 *)0x203284;
            obj->command = 1;
            ctl->dir = 1;
            ctl->speed = initial;
            break;
        }
        }
        ctl->state = 1;
        ctl->sound = 0;
        break;
    case 1:
        if (obj->command == 1) {
            ctl->state = 2;
            ctl->speed = 0.0f;
            ctl->sound = queuePointEffect(obj->pos, 0x7F, 0x1CA);
            recordObjImpact(obj, ctl->dir + 2);
        }
        break;
    case 2:
        if (ctl->speed < *(f32 *)0x203288) {
            ctl->speed += gMotionStep * *(f32 *)0x20328C;
        }
        if (ctl->dir) {
            speed = ctl->speed;
            speed *= gMotionStep;
            obj->angle += speed;
        } else {
            speed = ctl->speed;
            speed *= gMotionStep;
            obj->angle -= speed;
        }
        {
            f32 angle = obj->angle;
            wrap = *(f32 *)0x203290;
            if (wrap <= angle) {
                obj->angle = angle - wrap;
            }
        }
        speed = obj->angle;
        if (speed < 0.0f) {
            obj->angle = speed + wrap;
        }
        break;
    }
}
