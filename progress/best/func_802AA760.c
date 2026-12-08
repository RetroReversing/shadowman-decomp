typedef struct {
    f32 x, y, z;
} SmokeVec;

typedef struct SmokeActor SmokeActor;

typedef struct {
    u8 pad[0x33];
    u8 flags;
    u8 tail[0x1C];
} SmokeFrame;

typedef struct {
    u8 pad0[8];
    SmokeFrame *frames;
    u8 padC[0xC];
    void (*onExpire)(SmokeActor *);
} SmokeInfo;

struct SmokeActor {
    u8 pad0[8];
    SmokeInfo *info;
    u8 padC[0x20];
    f32 delay;
    f32 timer;
    u8 pad34[0x10];
    s32 frame;
    u8 pad48[9];
    s8 started;
    u8 pad52[2];
    SmokeVec position;
    f32 emissionTime;
    u8 pad64[0xC];
    f32 verticalSpeed;
    u8 pad74[0x10];
    SmokeVec rotation;
    SmokeVec angularSpeed;
};

typedef struct {
    u8 pad0[0x14];
    f32 delta;
} SmokeClock;

extern SmokeClock D_8007DB78;
extern s32 D_80036B1C;
extern s32 func_80113AD0(void);
extern f32 func_8022EBE8(f32);
extern f32 func_8022EC3C(f32);
extern void *func_80299D50(s32, SmokeVec *, SmokeVec *, f32, f32, s32);
extern void func_8029BC3C(SmokeVec *, SmokeVec *, f32, f32, f32, s32, f32, f32, s32);
extern void func_802A6508(SmokeActor *, s32);
extern void func_802A6808(SmokeActor *);
extern void func_802A7E94(SmokeVec *, s32 *, f32, s32, s32, s32, s32);

#define F(addr) (*(f32 *)(addr))

void func_802AA760(SmokeActor *actor) {
    SmokeVec position;
    SmokeVec velocity;
    SmokeVec *origin;
    SmokeVec *point;
    SmokeClock *clock = &D_8007DB78;
    SmokeInfo *info = actor->info;
    f32 scale;
    f32 spread_1;
    f32 spread_2;
f32 __repair_phase_spread;
    f32 randomA;
f32 __repair_phase_randomA;
    f32 randomB;
    s32 random;
    u32 i;

    actor->timer -= clock->delta;
    if (actor->timer <= 0.0f) {
        actor->timer = 0.0f;
    }
    func_802A6808(actor);
    if (actor->info->frames[actor->frame].flags & 1) {
        actor->verticalSpeed -= clock->delta * F(0x216478);
    }
    actor->rotation.x += actor->angularSpeed.x;
    actor->rotation.y += actor->angularSpeed.y;
    actor->rotation.z += actor->angularSpeed.z;
    scale = F(0x21647C);
    actor->angularSpeed.x *= scale;
    actor->angularSpeed.y *= scale;
    actor->angularSpeed.z *= scale;

    if (!actor->started) {
        if (actor->timer <= 0.0f) {
            origin = &actor->position;
            do { do { do { do { position = actor->position; } while (0); } while (0); } while (0); } while (0);
            spread_1 = F(0x216480);
            position.y += spread_1;
            velocity.x = velocity.z = 0.0f;
            velocity.y = func_8022EC3C(F(0x216484)) + F(0x216488);
            actor->started = 1;
            actor->delay = spread_1;
            actor->timer = spread_1;
            func_80299D50(0x2D, &position, &velocity, func_8022EC3C(F(0x21648C)) + F(0x216490), F(0x216494), 1);
            func_802A7E94(origin, &D_80036B1C, 150.0f, 0x14, 1, 0x13, 0);
            func_802A6508(actor, 0x41);
        }
        i = 0;
        if (actor->emissionTime > 0.0f) {
            spread_2 = F(0x216498);
            point = &position;
            velocity.x = velocity.z = 0.0f;
            do {
                position = actor->position;
                position.x += func_8022EBE8(spread_2);
                position.y += func_8022EBE8(spread_2);
                position.z += func_8022EBE8(spread_2);
                velocity.y = func_8022EC3C(F(0x21649C)) + F(0x2164A0);
                randomA = func_8022EC3C(F(0x2164A4)) + F(0x2164A8);
                randomB = func_8022EC3C(F(0x2164AC)) + F(0x2164B0);
                ++i;
                func_8029BC3C(point, &velocity, 0.96f, randomA, randomB, 0x1C, (f32)(func_80113AD0() % 3), F(0x2164B4), 3);
            } while (i < 3);
            actor->emissionTime -= D_8007DB78.delta;
        }
    } else {
        random = func_80113AD0();
        if (random % 10 >= 6) {
            __repair_phase_spread = F(0x2164B8);
            position = actor->position;
            position.x += func_8022EBE8(__repair_phase_spread);
            position.y += func_8022EC3C(F(0x2164BC)) + F(0x2164C0);
            position.z += func_8022EBE8(__repair_phase_spread);
            velocity.x = velocity.z = 0.0f;
            velocity.y = func_8022EC3C(F(0x2164C4)) + F(0x2164C8);
            __repair_phase_randomA = func_8022EC3C(F(0x2164CC)) + F(0x2164D0);
            func_80299D50(0x2D, &position, &velocity, __repair_phase_randomA, func_8022EC3C(F(0x2164D4)) + F(0x2164D8), 1);
        }
        if (actor->timer <= 0.0f && info->onExpire != NULL) {
            info->onExpire(actor);
        }
    }
}
