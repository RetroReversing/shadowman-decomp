typedef struct { u32 state; f32 speed; u8 active; u8 dir; u8 padA[2]; void *sound; } Spin_80251958;
typedef struct { u8 pad0[0x1C]; f32 angle; u8 pad20[4]; u8 pos[0x48]; Spin_80251958 *spin; u8 pad70[0xA]; s16 trigger; } Obj_80251958;
typedef struct { u8 pad0[8]; Obj_80251958 *obj; } Task_80251958;
void *queuePointEffect(void *, s32, s32);
void releaseSoundEntry(void *);
extern f32 gFragVelocityScale;

/* Spinner state machine: a trigger starts it turning in the chosen direction with a sound, then its speed decays until it stops. */
void updateSpinner(Task_80251958 *task) {
    Obj_80251958 *obj;
    Spin_80251958 *spinner;
    f32 angle;
    f32 fullTurn;
f32 __repair_phase_full;
    f32 minSpeed;
    f32 angle3;
    obj = task->obj;
    spinner = obj->spin;

    switch (spinner->state) {
    case 0:
        {
          __typeof__((obj->trigger == 1) + 0) forward = obj->trigger == 1;
          f32 initialSpeed = *(f32 *)0x203298;
          spinner->dir = forward;
          obj->trigger = 0;
          spinner->state = 2;
          spinner->speed = initialSpeed;
          spinner->active = 1;
        }
        spinner->sound = queuePointEffect(obj->pos, 0x7F, 0x192);
    case 2:
        if (spinner->dir) {
            obj->angle += spinner->speed * gFragVelocityScale;
        } else {
            obj->angle -= spinner->speed * gFragVelocityScale;
        }
        angle = obj->angle;
        fullTurn = *(f32 *)0x20329C;
        if (fullTurn <= angle) {
            obj->angle = angle - fullTurn;
        }
        do { angle3 = obj->angle; } while (0);
        if (angle3 < 0.0f) {
            obj->angle = ((angle3)) + ((fullTurn));
        }
        if (obj->trigger == 1) {
            spinner->state = 3;
        }
        break;
    case 3:
        if (spinner->dir) {
            obj->angle += spinner->speed * gFragVelocityScale;
        } else {
            obj->angle -= spinner->speed * gFragVelocityScale;
        }
        angle = obj->angle;
        __repair_phase_full = *(f32 *)0x2032A0;
        if (__repair_phase_full <= angle) {
            obj->angle = angle - __repair_phase_full;
        }
        if (obj->angle < 0.0f) {
            obj->angle += __repair_phase_full;
        }
        spinner->speed -= *(f32 *)0x2032A4;
        minSpeed = *(f32 *)0x2032A8;
        if (spinner->speed < minSpeed) {
            spinner->speed = 0.0f;
        }
        if (spinner->speed < *(f32 *)0x2032AC) {
            spinner->active = 0;
            if (spinner->speed < minSpeed) {
                spinner->state = 1;
                releaseSoundEntry(spinner->sound);
                spinner->sound = 0;
            }
        }
        break;
    }
}
