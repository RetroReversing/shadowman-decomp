typedef struct {
    s16 type;
    f32 x0, x1;
    f32 pad;
    f32 y;
    f32 z0, z1;
} Box258170;
typedef struct {
    u8 pad0[0xC];
    Box258170 *boxes;
    u8 pad10[0x12];
    s16 numBoxes;
} Room258170;
typedef struct {
    s32 state;
    f32 startY;
    f32 boxY;
    Box258170 *box;
    f32 offset;
    f32 speed;
} Lift258170;
typedef struct {
    u8 pad0[0x28];
    f32 y;
    u8 pad2C[0x40];
    Lift258170 *lift;
    u8 pad70;
    s8 room;
    u8 pad72[8];
    s16 timer;
} Actor258170;
typedef struct {
    u8 pad0[0x10];
    f32 height;
} Target258170;
typedef struct {
    u8 pad0[8];
    Actor258170 *actor;
    Target258170 *target;
    u8 pad10[4];
    s16 id;
} Event258170;
extern s32 gFragDecaySteps;
extern Room258170 *activeSkin;
extern s32 activeModelBank;
s32 modelSlotRequest(s32, s32, s32);
void recordObjImpact(Actor258170 *, s32);

/* Lift platform state machine: waits for its trigger, then eases its height toward the target height and moves its collision box with it until it arrives. */ void updateLiftState(Event258170 *ev) {
    Actor258170 *actor = ev->actor;
    Target258170 *target = ev->target;
    Lift258170 *lift = actor->lift;

    s32 i;

    switch (lift->state) {
    case 0: {
        Room258170 *old;
        Box258170 *box;
        lift->state = 1;
        lift->startY = actor->y;
        old = activeSkin;
        if (modelSlotRequest(activeModelBank, actor->room, 0) != 0) {
box = activeSkin->boxes; i = 0; if (activeSkin->numBoxes > 0) do { if ((*box).type == 2) {
 f32 dx = (*box).x1 - (*box).x0; f32 dz = (*box).z1 - (*box).z0;
 if (dx > 1000.0f && dz > 1000.0f) { lift->box = &(*box); } }box++; i++; } while (i < activeSkin->numBoxes);
            activeSkin = old;
            if (ev->id == 0x15E) {
                lift->box->y = actor->y + 196.0f;
            }
            lift->boxY = lift->box->y;
            if (actor->timer == 0x7F) {
                lift->offset = target->height;
                actor->y = lift->startY + lift->offset;
                lift->box->y = lift->boxY + lift->offset;
                lift->state = 3;
            } else {
                actor->timer = 0;
            }
        }
        break;
    }
    case 1:
        if (actor->timer == 1) {
            recordObjImpact(actor, 0x7F);
            lift->offset = 0.0f;
            lift->speed = 0.0f;
            lift->state = 2;
        }
        break;
    case 2: {
        for (i = gFragDecaySteps; i != 0; i--) {
            f32 d;
            if (lift->state == 3) {
                break;
            }
            d = target->height - lift->offset;
            if (fabsf(d) > 2.0f) {
                d *= 0.015625f;
                if (d < 0.0f) {
                    if (d < -5.0f) {
                        d = -5.0f;
                    }
                    if (d < lift->speed) {
                        lift->speed -= 0.02f;
                    } else {
                        lift->speed = d;
                    }
                } else {
                    if (d > 5.0f) {
                        d = 5.0f;
                    }
                    if (d > lift->speed) {
                        lift->speed += 0.02f;
                    } else {
                        lift->speed = d;
                    }
                }
                lift->offset += lift->speed;
            } else {
                lift->offset = target->height;
                lift->state = 3;
            }
        }
        actor->y = lift->startY + lift->offset;
        lift->box->y = lift->boxY + lift->offset;
        break;
    }
    }
}
