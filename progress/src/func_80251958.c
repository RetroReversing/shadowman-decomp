typedef struct { u32 state; f32 speed; u8 active; u8 dir; u8 padA[2]; void *sound; } Spin_80251958;
typedef struct { u8 pad0[0x1C]; f32 angle; u8 pad20[4]; u8 pos[0x48]; Spin_80251958 *spin; u8 pad70[0xA]; s16 trigger; } Obj_80251958;
typedef struct { u8 pad0[8]; Obj_80251958 *obj; } Task_80251958;
void *queuePointEffect(void *, s32, s32);
void releaseSoundEntry(void *);
extern f32 gFragVelocityScale;

void func_80251958(Task_80251958 *task) {
    Obj_80251958 *obj;
    Spin_80251958 *spin;
    f32 angle;
    f32 full;
f32 __repair_phase_full;
    f32 min;
    f32 angle3;
    obj = task->obj;
    spin = obj->spin;

    switch (spin->state) {
    case 0:
        {
          __typeof__((obj->trigger == 1) + 0) callArg = obj->trigger == 1;
          f32 initialSpeed = *(f32 *)0x203298;
          spin->dir = callArg;
          obj->trigger = 0;
          spin->state = 2;
          spin->speed = initialSpeed;
          spin->active = 1;
        }
        spin->sound = queuePointEffect(obj->pos, 0x7F, 0x192);
    case 2:
        if (spin->dir) {
            obj->angle += spin->speed * gFragVelocityScale;
        } else {
            obj->angle -= spin->speed * gFragVelocityScale;
        }
        angle = obj->angle;
        full = *(f32 *)0x20329C;
        if (full <= angle) {
            obj->angle = angle - full;
        }
        do { angle3 = obj->angle; } while (0);
        if (angle3 < 0.0f) {
            obj->angle = ((angle3)) + ((full));
        }
        if (obj->trigger == 1) {
            spin->state = 3;
        }
        break;
    case 3:
        if (spin->dir) {
            obj->angle += spin->speed * gFragVelocityScale;
        } else {
            obj->angle -= spin->speed * gFragVelocityScale;
        }
        angle = obj->angle;
        __repair_phase_full = *(f32 *)0x2032A0;
        if (__repair_phase_full <= angle) {
            obj->angle = angle - __repair_phase_full;
        }
        if (obj->angle < 0.0f) {
            obj->angle += __repair_phase_full;
        }
        spin->speed -= *(f32 *)0x2032A4;
        min = *(f32 *)0x2032A8;
        if (spin->speed < min) {
            spin->speed = 0.0f;
        }
        if (spin->speed < *(f32 *)0x2032AC) {
            spin->active = 0;
            if (spin->speed < min) {
                spin->state = 1;
                releaseSoundEntry(spin->sound);
                spin->sound = 0;
            }
        }
        break;
    }
}

