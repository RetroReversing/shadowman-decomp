f32 func_8011B7E0(f32, f32);
s32 randomInt(void);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 getParticleTypeValue(s32);
void emitParticle(void *, f32 *, f32, f32, f32, s32, f32, s32);
void spawnEffectPart(void *, f32 *);
void playSweepSlotSound(void *, s32);
void runSweepHandler(void *, void *);
void updateSweepHitState(s32, void *, void *);
typedef struct { f32 x, y, z; } F32x3;
extern F32x3 splashVelocity;

/* Sparks a burst of particles, then switches a sweep slot to a new state: 0 aims it at a vertex and starts it, 1 applies a hit, 2 runs the handler, 3 resets it. */ void setSweepSlotState(u8 *slot, s32 state, void **ctx) {
    f32 sp20[3];
    f32 fallSpeed;
    f32 startTimer;
    u32 i;
    f32 c0;
    f32 c1;
    f32 c2;
    f32 c3;
    f32 g;

    c0 = *(f32 *)0x216644;
    c1 = *(f32 *)0x216648;
    c2 = *(f32 *)0x21664C;
    for (i = 0; i < 32U; i++) {
        sp20[0] = randomFloatRange(c0);
        sp20[1] = randomFloatRange(c0);
        sp20[2] = randomFloatRange(c0);
        fallSpeed = randomFloatUpTo(c1) + c1;
        emitParticle(slot + 0x54, sp20, 0.98f, fallSpeed, c2, 4, (f32)((randomInt() % 7) + 1), 0);
    }
    c3 = *(f32 *)0x216650;
    g = *(f32 *)0x216654;
    for (i = 0; i < 5U; i++) {
        sp20[0] = *(f32 *)(slot + 0x6C) * (randomFloatUpTo(c3) + g);
        sp20[1] = *(f32 *)(slot + 0x70) * (randomFloatUpTo(c3) + g);
        sp20[2] = *(f32 *)(slot + 0x74) * (randomFloatUpTo(c3) + g);
        spawnEffectPart(slot + 0x54, sp20);
    }
    if (state == 3) {
        slot[0x51] = 2;
        *(f32 *)(slot + 0x30) = 0.0f;
        return;
    }
    if (state == 1) {
        u8 *t = ctx[2];
        updateSweepHitState(*(s32 *)(t + 0x6C), t, slot);
        slot[0x51] = 2;
        *(f32 *)(slot + 0x30) = 0.0f;
        playSweepSlotSound(slot, 2);
        return;
    } else if (state == 2) {
        runSweepHandler(slot, ctx);
        slot[0x51] = state;
        *(f32 *)(slot + 0x30) = 0.0f;
        playSweepSlotSound(slot, 2);
        return;
    } else if (state == 0) {
        f32 *s0 = *(f32 **)((u8 *)ctx[0] + 0x1C);
        s0 += *(u16 *)((u8 *)ctx[1] + 8) * 4;
        *(f32 *)(slot + 0x84) = func_8011B7E0(__builtin_sqrtf(s0[0] * s0[0] + s0[2] * s0[2]), -s0[1]);
        *(f32 *)(slot + 0x88) = func_8011B7E0(-s0[0], -s0[2]);
        *(s32 *)(slot + 0x8C) = 0;
        slot[0x50] |= 4;
        startTimer = (f32)(getParticleTypeValue(0) - 2);
        *(f32 *)(slot + 0x2C) = startTimer;
        *(f32 *)(slot + 0x30) = startTimer;
        *(F32x3 *)(slot + 0x6C) = splashVelocity;
    } else {
        return;
    }
    playSweepSlotSound(slot, 2);
}


