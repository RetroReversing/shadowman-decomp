f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void *spawnEffect(s32, s32, s32, f32, f32, s32);
void releaseProjectileIfDone(void *);
void updateCollisionOwner(void);

typedef struct {
    f32 x, y, z;
} Vec_func_802AD6AC;

typedef struct {
    char pad0[0x14];
    f32 unk14;
} S_D_8007DB78_func_802AD6AC;

extern S_D_8007DB78_func_802AD6AC pendingLevel;
extern f32 effectAmountRate;

typedef struct {
    char pad0[0x30];
    f32 life;
    f32 phase;
    char pad38[0x19];
    s8 state;
    char pad52[0x2];
    Vec_func_802AD6AC origin;
} Rec_func_802AD6AC_arg0;

/* Runs a timed emitter: while idle it bursts three effects around its origin, then it counts down its life and releases itself at zero. */
void updateTimedEmitter(Rec_func_802AD6AC_arg0 *emitter) {
    Vec_func_802AD6AC pos;
    Vec_func_802AD6AC vel;
    f32 spread;
    f32 baseLevel;
    u32 burst;

    if (emitter->state == 0) {
        updateCollisionOwner();
        spread = *(f32 *)0x216678;
        baseLevel = *(f32 *)0x21667C;
        vel.x = vel.z = 0.0f;
        for (burst = 0; burst < 3; burst++) {
            pos = emitter->origin;
            pos.x += randomFloatRange(spread);
            pos.z += randomFloatRange(spread);
            vel.y = randomFloatUpTo(spread);
            spawnEffect(0x2C, (s32)&pos, (s32)&vel, randomFloatUpTo(*(f32 *)0x216680) + baseLevel, randomFloatUpTo(*(f32 *)0x216684) + baseLevel, 1);
        }
    }
    if (emitter->state != 2) {
        emitter->life -= pendingLevel.unk14;
        if (emitter->life <= 0.0f) {
            emitter->life = 0.0f;
        }
        emitter->phase += pendingLevel.unk14 * *(f32 *)0x216688;
        if (*(f32 *)0x21668C < emitter->phase) {
            emitter->phase = 0.0f;
        }
    } else {
        emitter->life -= effectAmountRate * *(f32 *)0x216690;
    }
    if (emitter->life <= 0.0f) {
        if (emitter->state != 2) {
            emitter->state = 2;
        }
    }
    if (emitter->life <= 0.0f) {
        releaseProjectileIfDone(emitter);
    }
}
