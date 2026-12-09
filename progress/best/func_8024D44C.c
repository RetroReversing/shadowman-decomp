typedef struct {
    f32 x, y, z;
} MotionVec;

typedef struct {
    s32 phase;
    MotionVec velocity;
    MotionVec fullVelocity;
    s32 ramp;
    s32 soundId;
    void *sound;
} MotionState;

typedef struct {
    u8 pad00[0x18];
    MotionVec position;
    u8 soundSource[0x48];
    MotionState *motion;
    u8 pad70[0xA];
    s16 trigger;
    s16 reverse;
} MotionActor;

typedef struct {
    u8 pad00[0xC];
    MotionVec velocity;
} MotionSetup;

typedef struct {
    u8 pad00[8];
    MotionActor *actor;
    MotionSetup *setup;
    u8 pad10[4];
    s16 id;
} MotionEvent;

typedef struct {
    s32 id;
    s32 sound;
} MotionSound;

extern MotionSound D_00203008[];
extern s32 D_80052768;
extern s32 D_80052770[];
extern f32 D_80074BC0;
s32 func_80109318(s16, s32, s32);
void *func_80109918(s32, s32, s16);
void func_80109A1C(s8 *);
void func_8026E4CC(s32, s32);

void func_8024D44C(MotionEvent *event)
{
    MotionActor *actor = event->actor;
    MotionState *motion = actor->motion;
    MotionSetup *setup = event->setup;
    s32 i;
    f32 factor, x;
    void *source;

    switch (motion->phase) {
    case 0:
        if (actor->reverse) {
            motion->fullVelocity.x = -setup->velocity.x;
            motion->fullVelocity.y = -setup->velocity.y;
            motion->fullVelocity.z = -setup->velocity.z;
        } else {
            motion->fullVelocity = setup->velocity;
        }
        {
            const MotionSound *table;
            const MotionSound *sound;
            s32 id, entryId, soundId;

            i = 0;
            if (D_00203008[0].id != -1) {
                table = D_00203008;
                id = event->id;
                sound = table;
                entryId = sound->id;
            scan_sound:
                if (id == entryId) {
                    goto found_sound;
                }
                sound++;
                entryId = sound->id;
                i++;
                if (entryId != -1) {
                    goto scan_sound;
                }
            found_sound:
                sound = (void *) (i * (s32) sizeof(table[0]) + (s32) table);
                soundId = 0;
                if (sound->id != -1) {
                    soundId = sound->sound;
                    goto store_sound;
                }
            }
            soundId = 0;
        store_sound:
            motion->soundId = soundId;
        }
        motion->sound = NULL;
        if (actor->trigger == 1 || (actor->trigger == 0x7F && event->id == 0x173)) {
            motion->phase = 1;
            actor->trigger = 0;
            break;
        }
        motion->phase = 3;
        motion->velocity = motion->fullVelocity;
        goto start_sound;
    case 1:
        if (actor->trigger != 1) {
            break;
        }
        motion->phase = 2;
        motion->ramp = 0;
        actor->trigger = 0;
        if (event->id == 0x168) {
            if (D_80052768 >= 0x1F) {
                func_80109318(0x1CB, (s32)actor->soundSource, 0);
            }
            source = actor->soundSource;
            func_80109918((s32)source, 0x7F, 0x1CA);
            func_80109918((s32)source, 0x7F, -1);
        }
    start_sound:
        if (motion->soundId != 0) {
            motion->sound = func_80109918((s32)actor->soundSource, 0x7F, motion->soundId);
        }
        break;
    case 2: {
        s32 ticks = D_80052770[1];
        i = 0;
        if (ticks > 0) {
            factor = *(f32 *)0x20301C;
            do {
                if (motion->ramp < 300) {
                    motion->ramp++;
                } else {
                    motion->phase = 3;
                }
                x = (f32)motion->ramp * (&factor)[0];
                motion->velocity.x = motion->fullVelocity.x * x;
                motion->velocity.y = motion->fullVelocity.y * x;
                motion->velocity.z = motion->fullVelocity.z * x;
                actor->position.x += motion->velocity.x;
                actor->position.y += motion->velocity.y;
                actor->position.z += motion->velocity.z;
                i++;
            } while (i < ticks);
        }
        break;
    }
    case 3:
        {
            f32 step = D_80074BC0;
            actor->position.x += step * motion->velocity.x;
            actor->position.y += step * motion->velocity.y;
            actor->position.z += step * motion->velocity.z;
        }
        if (actor->trigger != 1) {
            break;
        }
        motion->phase = 4;
        motion->ramp = 300;
        actor->trigger = 0;
        if (event->id == 0x173) {
            func_8026E4CC((s32)actor, 0x7F);
        }
        if (motion->sound != NULL) {
            func_80109A1C(motion->sound);
        }
        break;
    case 4: {
        s32 ticks = D_80052770[1];
        i = 0;
        if (ticks > 0) {
            factor = *(f32 *)0x203020;
            do {
                if (motion->ramp != 0) {
                    motion->ramp--;
                } else {
                    motion->phase = 1;
                }
                x = (f32)motion->ramp * factor;
                motion->velocity.x = motion->fullVelocity.x * x;
                motion->velocity.y = motion->fullVelocity.y * x;
                motion->velocity.z = motion->fullVelocity.z * x;
                actor->position.x += motion->velocity.x;
                actor->position.y += motion->velocity.y;
                actor->position.z += motion->velocity.z;
                i++;
            } while (i < ticks);
        }
        break;
    }
    }

    {
        f32 value = actor->position.x;
        f32 limit = *(f32 *)0x203024;
        f32 wrapped;

        if (limit < value) {
            wrapped = value - limit;
            goto store_x;
        }
        if (value < 0.0f) {
            wrapped = value + limit;
        store_x:
            actor->position.x = wrapped;
        }
    }
    {
        f32 value = actor->position.y;
        f32 limit = *(f32 *)0x203028;
        f32 wrapped;

        if (limit < value) {
            wrapped = value - limit;
            goto store_y;
        }
        if (value < 0.0f) {
            wrapped = value + limit;
        store_y:
            actor->position.y = wrapped;
        }
    }
    {
        f32 value = actor->position.z;
        f32 limit = *(f32 *)0x20302C;
        f32 wrapped;

        if (limit < value) {
            wrapped = value - limit;
            goto store_z;
        }
        if (value < 0.0f) {
            wrapped = value + limit;
        store_z:
            actor->position.z = wrapped;
        }
    }
}
