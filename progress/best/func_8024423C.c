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
extern EventActor D_80075518, D_80075568;
extern EventFlag *D_80075510;
extern s16 D_8002C110, D_8002C112;
extern s32 D_8002D488, D_8002D48C, D_8002D554[];
extern char D_80036AF8[];
extern s32 D_80052774;
extern u32 D_8006A9C0;
extern s32 D_8006A9C4, D_8006A9C8, D_8006A9CC, D_8006A9D0;

void func_80108AAC(s16, s32, s32);
s32 func_80109318(s16, EventVec *, s32);
void func_80109A78(s32);
u32 func_80113AD0(void);
void func_8021FB8C(s16, s16, s16, s16, s16, s16, void *, void *,
                   u16, u16, u8, u8, u8, u8);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void func_8023A0DC(f32, f32, f32, EventVec *, f32 (*)[3]);
void func_8023DF7C(EventActor *, EventActor *, s32, s32, s32, s32);
s32 func_80245684(EventState *);
void func_8025D960(EventVec *);
s32 func_80268AF8(s32);
void func_80268E6C(s32, s32);
void func_8026E26C(s32);
s32 func_8026E2F4(s32);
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
        if (D_80075518.flags & 4) {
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
            D_8006A9C8 = func_80109318(0xD6, &actor->origin, 1);
            D_8006A9D0 = 0;
            func_80293208(event);
            D_8002D488 = 1;
            func_80268E6C(4, -10100);
            func_802C0C1C(1);
            func_8023DF7C(&D_80075568, &D_80075518, 0x76, 10, 70, 2);
            timing->span = 3;
            event->ticks = 120;
            D_8006A9C0 = 0;
            event->nextTick = 120 - timing->span;
            event->state = 2;
            event->limit = event->scale * 100;
            D_8002D48C = event->limit;
            D_8006A9CC = func_80109318(0xD5, &D_80075568.origin, 1);
            D_8006A9C4 = 255;
            D_80075510->state = 1;
        }
        break;
    case 2:
        do { D_8006A9D0 += D_80052774; } while (0);
        if (D_8006A9D0 > 75) {
        if (D_8006A9C4 == 255) {
            func_80293208(event);
            event->ticks -= D_80052774;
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
            if (control->channel == 0) {
                s32 value;
                if (func_80268AF8(4) < event->limit) {
                    value = func_80268AF8(4);
                    if (value < func_80268AF8(3)) {
                        goto slow;
                    }
                }
                if (func_80268AF8(3) >= event->limit) {
                    EventVec position;
                    EventVec direction;
                    EventVec particle;
                    EventCoord *coord;
                    f32 spread;
                    s32 i;

                    D_8006A9C4--;
                    D_8006A9C4 -= D_80052774;
                    if (func_8026E2F4(8) == 0) {
                        func_8026E26C(8);
                    }
                    func_8026E4CC(actor, 0);
                    flags[0] &= ~0x20;
                    flags[0] &= ~0x80;
                    func_80108AAC(0x70, 0x3F, 0x7FFF);
                    func_8023DF7C(&D_80075568, &D_80075518, 0x78, 10, 30, 2);
                    actor->phase = 1;
                    timing->span = 2;
                    control->mode = 2;
                    func_80109A78(D_8006A9C8);
                    func_80109A78(D_8006A9CC);
                    func_80109318(0xD4, &actor->origin, 0);
                    coord = actor->coord;
                    func_8023A0DC(coord->x, coord->y, coord->z, &position, actor->matrix);
                    position.x += actor->translation.x;
                    position.y += actor->translation.y;
                    position.z += actor->translation.z;
                    direction.x = D_80075568.origin.x - position.x;
                    direction.y = (D_80075568.origin.y + *(f32 *)0x2028C4) - position.y;
                    direction.z = D_80075568.origin.z - position.z;
                    spread = *(f32 *)0x2028C8;
                    func_8025D960(&direction);
                    for (i = 25; i >= 0; i--) {
                        s32 variant;
                        f32 speed;
                        s32 size;
                        particle = direction;
                        particle.x += func_8022EBE8(spread);
                        particle.y += func_8022EBE8(*(f32 *)0x2028CC);
                        particle.z += func_8022EBE8(spread);
                        variant = (s32)func_80113AD0() % 3;
                        speed = func_8022EC3C(*(f32 *)0x2028D0) + *(f32 *)0x2028D4;
                        size = (s32)func_80113AD0() % 50 + 100;
                        func_8029ACC8(6, variant, &position, &particle, &direction, &particle, speed, size);
                    }
                } else {
                    func_8023DF7C(&D_80075568, &D_80075518, 0x77, 10, 30, 2);
                    func_80109318(0xCE, &D_80075568.origin, 0);
                    control->mode = 0;
                    event->state = 0;
                    D_8002D488 = 0;
                    D_80075510->state = 2;
                    flags[1] = 0;
                    func_80109A78(D_8006A9C8);
                    func_80109A78(D_8006A9CC);
                    func_80268E6C(4, -10000);
                    break;
                }
            }
        slow:
            func_80268E6C(4, 50);
        } else {
            if (D_8006A9C4 != 0) {
                u8 shade = D_8006A9C4;
                func_8021FB8C(0, 0, D_8002C110, D_8002C112, 2, 2, D_80036AF8, NULL,
                              0, 3, shade, shade, shade, shade);
            }
            do { D_8006A9C4 -= (D_80052774 + 1) * 2; } while (0);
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
    case 0:
        return 0;
    case 3:
        return 1;
    case 4:
        event->state = 4;
        D_8002D488 = 0;
        D_80075510->state = 2;
        break;
    }
    return 1;
}

