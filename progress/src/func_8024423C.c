typedef struct {
    f32 x, y, z;
} EventVec;

typedef struct {
    s32 unk00, span;
} EventTiming;

typedef struct {
    s32 channel;
    u8 pad04[8];
    s32 mode;
    EventTiming *timing;
} EventControl;

typedef struct {
    u8 pad00[0xC];
    s16 x, y, z;
} EventCoord;

typedef struct {
    u8 pad00[0x1C];
    u16 flags;
    u8 pad1E[6];
    EventVec origin;
    u8 pad30[4];
    f32 matrix[3][3];
    EventVec translation;
    EventCoord *coord;
    EventControl *control;
    u8 pad6C[0xE];
    s16 phase;
} EventActor;

typedef struct {
    u8 pad00[8];
    u32 state;
    EventActor *actor;
    s32 *flags;
    u8 pad14[4];
    s32 scale;
    u8 pad1C[0x1C];
    s32 ticks, nextTick, limit;
} EventState;

typedef struct {
    u8 pad00[0x16];
    s16 state;
} EventFlag;

extern s32 D_800753E4;
extern EventActor effectMatrices, effectTarget;
extern EventFlag *D_80075510;
extern s16 gfxClipWidth, gfxClipHeight;
extern s32 D_8002D488, D_8002D48C, D_8002D554[];
extern char D_80036AF8[];
extern s32 gFragDecaySteps;
extern u32 D_8006A9C0;
extern s32 D_8006A9C4, D_8006A9C8, D_8006A9CC, D_8006A9D0;

void func_80108AAC(s16, s32, s32);
s32 playPositionalSound(s16, EventVec *, s32);
void stopSoundHandle(s32);
u32 randomInt(void);
void func_8021FB8C(s16, s16, s16, s16, s16, s16, void *, void *,
                   u16, u16, u8, u8, u8, u8);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void func_8023A0DC(f32, f32, f32, EventVec *, f32 (*)[3]);
void queueEffectRequest(EventActor *, EventActor *, s32, s32, s32, s32);
s32 func_80245684(EventState *);
void vec3Normalize(EventVec *);
s32 func_80268AF8(s32);
void func_80268E6C(s32, s32);
void func_8026E26C(s32);
s32 gameFlagIsSet(s32);
void func_8026E4CC(EventActor *, s32);
void func_80293208(EventState *);
void *func_8029ACC8(s32, s32, EventVec *, EventVec *, EventVec *, EventVec *, f32, f32);
void func_802C0C1C(s32);

s32 func_8024423C(EventState *event)
{
    EventActor *actor = event->actor;
    s32 *flags = event->flags;
    EventControl *control = actor->control;
    EventTiming *timing = control->timing;
    switch (event->state) {
    case 1:
        if (D_800753E4 == 0) {
            return 0;
        }
        if (effectMatrices.flags & 4) {
            D_8002D488 = 0;
            event->state = 0;
            D_80075510->state = 2;
            return 0;
        }
        if (actor->phase != 0) {
            event->state = 4;
            D_8002D488 = 0;
            D_80075510->state = 2;
            break;
        }
        if (func_80245684(event)) {
            D_8006A9C8 = playPositionalSound(0xD6, &actor->origin, 1);
            D_8006A9D0 = 0;
            func_80293208(event);
            D_8002D488 = 1;
            func_80268E6C(4, -10100);
            func_802C0C1C(1);
            queueEffectRequest(&effectTarget, &effectMatrices, 0x76, 10, 70, 2);
            timing->span = 3;
            event->ticks = 120;
            D_8006A9C0 = 0;
            event->nextTick = 120 - timing->span;
            event->state = 2;
            event->limit = event->scale * 100;
            D_8002D48C = event->limit;
            D_8006A9CC = playPositionalSound(0xD5, &effectTarget.origin, 1);
            D_8006A9C4 = 255;
            D_80075510->state = 1;
        }
        break;
    case 2:
        {
        s32 limit = 75;
        D_8006A9D0 += gFragDecaySteps;
        if (D_8006A9D0 > limit) {
        if (D_8006A9C4 == 255) {
            func_80293208(event);
            event->ticks -= gFragDecaySteps;
            if (event->ticks < event->nextTick) {
                s32 nextTick = event->nextTick - timing->span;
                u32 channel = D_8006A9C0 + 1;
                event->nextTick = nextTick;
                D_8006A9C0 = channel;
                if (channel >= 6U) {
                    D_8006A9C0 = 0;
                }
                control->channel = D_8002D554[D_8006A9C0];
            }
            if (control->channel == 0 && (func_80268AF8(4) >= event->limit || func_80268AF8(4) >= func_80268AF8(3))) {
                if (func_80268AF8(3) >= event->limit) {
                    EventVec position;
                    EventVec direction;
                    EventVec particle;
                    EventCoord *coord;
                    f32 spread;
                    s32 i;

                    D_8006A9C4 -= gFragDecaySteps + 1;
                    if (gameFlagIsSet(8) == 0) {
                        func_8026E26C(8);
                    }
                    func_8026E4CC(actor, 0);
                    flags[0] &= ~0x20;
                    flags[0] &= ~0x80;
                    func_80108AAC(0x70, 0x3F, 0x7FFF);
                    queueEffectRequest(&effectTarget, &effectMatrices, 0x78, 10, 30, 2);
                    actor->phase = 1;
                    timing->span = 2;
                    control->mode = 2;
                    stopSoundHandle(D_8006A9C8);
                    stopSoundHandle(D_8006A9CC);
                    playPositionalSound(0xD4, &actor->origin, 0);
                    coord = actor->coord;
                    func_8023A0DC(coord->x, coord->y, coord->z, &position, actor->matrix);
                    position.x += actor->translation.x;
                    position.y += actor->translation.y;
                    position.z += actor->translation.z;
                    direction.x = effectTarget.origin.x - position.x;
                    direction.y = (effectTarget.origin.y + 500.0f) - position.y;
                    direction.z = effectTarget.origin.z - position.z;
                    spread = 20.0f;
                    vec3Normalize(&direction);
                    for (i = 25; i >= 0; i--) {
                        s32 variant;
                        f32 speed;
                        s32 size;
                        particle = direction;
                        particle.x += randomFloatRange(spread);
                        particle.y += randomFloatRange(200.0f);
                        particle.z += randomFloatRange(spread);
                        variant = randomInt(); variant %= 3;
                        speed = randomFloatUpTo(1.0f) + 0.5f;
                        size = (s32)randomInt() % 50 + 100;
                        func_8029ACC8(6, variant, &position, &particle, &direction, &particle, speed, size);
                    }
                } else {
                    queueEffectRequest(&effectTarget, &effectMatrices, 0x77, 10, 30, 2);
                    playPositionalSound(0xCE, &effectTarget.origin, 0);
                    control->mode = 0;
                    event->state = 0;
                    D_8002D488 = 0;
                    D_80075510->state = 2;
                    flags[1] = 0;
                    stopSoundHandle(D_8006A9C8);
                    stopSoundHandle(D_8006A9CC);
                }
                func_80268E6C(4, -10000);
            } else {
                func_80268E6C(4, 50);
            }
        } else {
            if (D_8006A9C4 != 0) {
                func_8021FB8C(0, 0, gfxClipWidth, gfxClipHeight, 2, 2, D_80036AF8, NULL,
                              0, 3, D_8006A9C4, D_8006A9C4, D_8006A9C4, D_8006A9C4);
            }
            D_8006A9C4 -= (gFragDecaySteps + 1) * 2;
            if (D_8006A9C4 <= 0) {
                event->state = 999;
                func_80293208(event);
                event->state = 4;
                D_8002D488 = 0;
                D_80075510->state = 2;
                break;
            }
        }
        }
        break;
        }
    case 0:
    case 3:
    case 4:
        break;
    }
    return 1;
}
