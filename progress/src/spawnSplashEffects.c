f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 spawnSplashDropParticle(f32 *, f32 *);
void *spawnEffect(s32, s32, s32, f32, f32, s32);
extern s32 splashVelocity;

typedef struct { unsigned char pad_0[84]; unsigned int field_54; unsigned int field_58; unsigned int field_5C; } __repair_record_arg0;

/* Spawns four splash effects around the actor's position at offset 0x54, then jitters that position 32 times. */
void spawnSplashEffects(void *arg0) {
    f32 offset[3];
    struct VecWords { u32 w[3]; } origin;
    f32 spread;
    s32 i;
    s32 j;
    f32 jitter = *(f32 *)0x216AE0;
    f32 spreadBase = *(f32 *)0x216AE4;
    f32 liftBase = *(f32 *)0x216AE8;
    f32 lift;

    for (i = 0U; i < 4U; i++) {
        origin = *(struct VecWords *)((s8 *)arg0 + 0x54);
        { ((f32 *)origin.w)[0] += randomFloatRange(jitter);
        ((f32 *)origin.w)[1] += randomFloatRange(jitter);
        ((f32 *)origin.w)[2] += randomFloatRange(jitter);
        spread = randomFloatUpTo(*(f32 *)0x216AEC) + spreadBase;
        lift = randomFloatUpTo(*(f32 *)0x216AF0) + liftBase;
        spawnEffect(0x46, origin.w, &splashVelocity, spread, lift, 1); }
    }
    j = 0;
    spread = *(f32 *)0x216AF4;
    for (; j < 0x20U; j++) {
        offset[0] = randomFloatRange(spread);
        offset[1] = randomFloatRange(spread);
        offset[2] = randomFloatRange(spread);
        spawnSplashDropParticle((s8 *)arg0 + 0x54, offset);
    }
}
