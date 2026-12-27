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

extern SmokeClock pendingLevel;
extern s32 splashVelocity;
extern s32 randomInt(void);
extern f32 randomFloatRange(f32);
extern f32 randomFloatUpTo(f32);
extern void *spawnEffect(s32, SmokeVec *, SmokeVec *, f32, f32, s32);
extern void spawnEmitterParticle(SmokeVec *, SmokeVec *, f32, f32, f32, s32, f32, f32, s32);
extern void playTableSound(SmokeActor *, s32);
extern void updateCollisionOwner(SmokeActor *);
extern void spawnTimedEffect(SmokeVec *, s32 *, f32, s32, s32, s32, s32);

#define F(addr) (*(f32 *)(addr))

/* Updates a smoke emitter: counts down its timer, applies gravity and spin, starts the emitter after its delay with a burst of puffs, emits sparks while emitting, and calls the expire callback when done. */ void updateSmokeEmitter(SmokeActor *actor) {
    SmokeVec position;
    SmokeVec velocity;
    SmokeVec *origin;
    SmokeVec *point;
    SmokeClock *clock = &pendingLevel;
    SmokeInfo *info = actor->info;
    f32 scale;
    f32 spread_1;
    f32 spread_2;
f32 __repair_phase_spread;
    f32 randomA;
f32 __repair_phase_randomA;
    f32 randomB;
    f32 early;
    s32 random;
    u32 i;

    actor->timer -= clock->delta;
    if (actor->timer <= 0.0f) {
        actor->timer = 0.0f;
    }
    updateCollisionOwner(actor);
    if (actor->info->frames[actor->frame].flags & 1) {
        actor->verticalSpeed -= clock->delta * F(0x216478);
    }
    actor->rotation.x += actor->angularSpeed.x;
    actor->rotation.y += actor->angularSpeed.y;
    actor->rotation.z += actor->angularSpeed.z;
    actor->angularSpeed.x *= F(0x21647C);
    actor->angularSpeed.y *= F(0x21647C);
    actor->angularSpeed.z *= F(0x21647C);

    if (!actor->started) {
        if (actor->timer <= 0.0f) {
            origin = &actor->position;
            do { do { do { do { position = actor->position; } while (0); } while (0); } while (0); } while (0);
            position.y += F(0x216480);
            spread_1 = F(0x216480);
            velocity.x = velocity.z = 0.0f;
            velocity.y = randomFloatUpTo(F(0x216484)) + F(0x216488);
            early = F(0x21648C);
            actor->started = 1;
            actor->delay = spread_1;
            actor->timer = spread_1;
            spawnEffect(0x2D, &position, &velocity, randomFloatUpTo(early) + F(0x216490), F(0x216494), 1);
            spawnTimedEffect(origin, &splashVelocity, 150.0f, 0x14, 1, 0x13, 0);
            playTableSound(actor, 0x41);
        }
        i = 0;
        if (actor->emissionTime > 0.0f) {
            spread_2 = F(0x216498);
            point = &position;
            velocity.x = velocity.z = 0.0f;
            do {
                position = actor->position;
                position.x += randomFloatRange(spread_2);
                position.y += randomFloatRange(spread_2);
                position.z += randomFloatRange(spread_2);
                velocity.y = randomFloatUpTo(F(0x21649C)) + F(0x2164A0);
                randomA = randomFloatUpTo(F(0x2164A4)) + F(0x2164A8);
                randomB = randomFloatUpTo(F(0x2164AC)) + F(0x2164B0);
                ++i;
                spawnEmitterParticle(point, &velocity, 0.96f, randomA, randomB, 0x1C, (f32)(randomInt() % 3), F(0x2164B4), 3);
            } while (i < 3);
            actor->emissionTime -= pendingLevel.delta;
        }
    } else {
        random = randomInt();
        if (random % 10 >= 6) {
            __repair_phase_spread = F(0x2164B8);
            position = actor->position;
            position.x += randomFloatRange(__repair_phase_spread);
            position.y += randomFloatUpTo(F(0x2164BC)) + F(0x2164C0);
            position.z += randomFloatRange(__repair_phase_spread);
            velocity.x = velocity.z = 0.0f;
            velocity.y = randomFloatUpTo(F(0x2164C4)) + F(0x2164C8);
            __repair_phase_randomA = randomFloatUpTo(F(0x2164CC)) + F(0x2164D0);
            spawnEffect(0x2D, &position, &velocity, __repair_phase_randomA, randomFloatUpTo(F(0x2164D4)) + F(0x2164D8), 1);
        }
        if (actor->timer <= 0.0f && info->onExpire != NULL) {
            info->onExpire(actor);
        }
    }
}

