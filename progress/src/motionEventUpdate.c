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

extern MotionSound motionSoundTable[];
extern s32 D_80052768;
extern s32 gFragDecaySteps;
extern f32 gFragVelocityScale;
s32 playPositionalSound(s16, void *, s32);
void *queuePointEffect(void *, s32, s16);
void releaseSoundEntry(void *);
void func_8026E4CC(void *, s32);

/* Advances a moving platform's motion script. The phases are: 0 idle setup, 1 waiting
   for the trigger, 2 ramping up speed, 3 cruising, 4 ramping down. Each phase keeps
   the actor's position wrapped into the 0..360 range. */
void motionEventUpdate(MotionEvent *event)
{
    MotionActor *actor = event->actor;
    MotionState *motion = actor->motion;
    MotionSetup *setup = event->setup;
    s32 step;
    f32 rampScale;

    switch (motion->phase) {
    case 0:
        if (actor->reverse) {
            motion->fullVelocity.x = -setup->velocity.x;
            motion->fullVelocity.y = -setup->velocity.y;
            motion->fullVelocity.z = -setup->velocity.z;
        } else {
            motion->fullVelocity = setup->velocity;
        }
        for (step = 0; motionSoundTable[step].id != -1; step++) {
            if (event->id == motionSoundTable[step].id) {
                break;
            }
        }
        motion->soundId = motionSoundTable[step].id != -1 ? motionSoundTable[step].sound : 0;
        motion->sound = NULL;
        if (actor->trigger == 1 || (actor->trigger == 0x7F && event->id == 0x173)) {
            motion->phase = 1;
            actor->trigger = 0;
        } else {
            motion->phase = 3;
            motion->velocity = motion->fullVelocity;
            if (motion->soundId != 0) {
                motion->sound = queuePointEffect(actor->soundSource, 0x7F, motion->soundId);
            }
        }
        break;
    case 1:
        if (actor->trigger == 1) {
            motion->phase = 2;
            motion->ramp = 0;
            actor->trigger = 0;
            if (event->id == 0x168) {
                if (D_80052768 >= 0x1F) {
                    playPositionalSound(0x1CB, actor->soundSource, 0);
                }
                queuePointEffect(actor->soundSource, 0x7F, 0x1CA);
                queuePointEffect(actor->soundSource, 0x7F, -1);
            }
            if (motion->soundId != 0) {
                motion->sound = queuePointEffect(actor->soundSource, 0x7F, motion->soundId);
            }
        }
        break;
    case 2:
        for (step = 0; step < gFragDecaySteps; step++) {
            if (motion->ramp < 300) {
                motion->ramp++;
            } else {
                motion->phase = 3;
            }
            rampScale = (f32)motion->ramp * 0.0033333334f;
            motion->velocity.x = motion->fullVelocity.x * rampScale;
            motion->velocity.y = motion->fullVelocity.y * rampScale;
            motion->velocity.z = motion->fullVelocity.z * rampScale;
            actor->position.x += motion->velocity.x;
            actor->position.y += motion->velocity.y;
            actor->position.z += motion->velocity.z;
        }
        break;
    case 3:
        actor->position.x += gFragVelocityScale * motion->velocity.x;
        actor->position.y += gFragVelocityScale * motion->velocity.y;
        actor->position.z += gFragVelocityScale * motion->velocity.z;
        if (actor->trigger == 1) {
            motion->phase = 4;
            motion->ramp = 300;
            actor->trigger = 0;
            if (event->id == 0x173) {
                func_8026E4CC(actor, 0x7F);
            }
            if (motion->sound != NULL) {
                releaseSoundEntry(motion->sound);
            }
        }
        break;
    case 4:
        for (step = 0; step < gFragDecaySteps; step++) {
            if (motion->ramp != 0) {
                motion->ramp--;
            } else {
                motion->phase = 1;
            }
            rampScale = (f32)motion->ramp * 0.0033333334f;
            motion->velocity.x = motion->fullVelocity.x * rampScale;
            motion->velocity.y = motion->fullVelocity.y * rampScale;
            motion->velocity.z = motion->fullVelocity.z * rampScale;
            actor->position.x += motion->velocity.x;
            actor->position.y += motion->velocity.y;
            actor->position.z += motion->velocity.z;
        }
        break;
    }

    if (actor->position.x > 360.0f) {
        actor->position.x -= 360.0f;
    } else if (actor->position.x < 0.0f) {
        actor->position.x += 360.0f;
    }
    if (actor->position.y > 360.0f) {
        actor->position.y -= 360.0f;
    } else if (actor->position.y < 0.0f) {
        actor->position.y += 360.0f;
    }
    if (actor->position.z > 360.0f) {
        actor->position.z -= 360.0f;
    } else if (actor->position.z < 0.0f) {
        actor->position.z += 360.0f;
    }
}
