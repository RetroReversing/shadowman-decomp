#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef struct { s32 a, b, c; } Words3;
typedef struct { u8 pad[0x80]; f32 unk80; f32 unk84; f32 unk88; } S_D_8006A510;

f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
M2C_UNK spawnEffect(M2C_UNK, f32 *, M2C_UNK *, f32, f32, s32);
M2C_UNK spawnParticleAt(f32 *, M2C_UNK *, f32, f32);
M2C_UNK playSweepSlotSound(void *, M2C_UNK);
M2C_UNK runSweepHandler(void *, void *);
M2C_UNK playSweepHitSound(void *);
s32 findSweepTableValue(u8);
M2C_UNK updateSweepHitState(void *, void *, void *);
extern M2C_UNK splashVelocity;
extern M2C_UNK D_80036DE4;
extern S_D_8006A510 gSweepState;
extern M2C_UNK lastContactPos;

/* Second copy of handleSweepEvent's logic (reads different float constants): spawns sweep hit or death effects for an event type (0, 1 or 2), then clears the effect's pending flag. */
void handleSweepEventCopy(void *effect, s32 eventType, void *hitInfo) {
    f32 sweepPos[3];
    f32 effectPos[3];
    f32 randA;
    f32 baseB;
    f32 randB;
    f32 rangeB;
    f32 baseA;
    f32 rangeA;
    void *owner;
    void *ownerTarget;

    if (eventType == 1) {
        owner = M2C_FIELD(hitInfo, M2C_UNK **, 8);
        ownerTarget = M2C_FIELD(owner, M2C_UNK **, 0x6C);
        updateSweepHitState(ownerTarget, owner, effect);
        *(Words3 *)effectPos = *(Words3 *)&lastContactPos;
        if (findSweepTableValue(M2C_FIELD(ownerTarget, u8 *, 0x40)) != 2) {
            randA = *(f32 *)0x216910;
            effectPos[0] += randomFloatRange(randA);
            effectPos[1] += randomFloatRange(randA);
            effectPos[2] += randomFloatRange(randA);
            baseB = randomFloatUpTo(*(f32 *)0x216914) + *(f32 *)0x216918;
            randA = *(f32 *)0x21691C;
            spawnParticleAt(effectPos, &splashVelocity, baseB, randomFloatUpTo(randA) + randA);
        } else {
            randA = *(f32 *)0x216920;
            effectPos[0] += randomFloatRange(randA);
            effectPos[1] += randomFloatRange(randA);
            effectPos[2] += randomFloatRange(randA);
            randA = randomFloatUpTo(*(f32 *)0x216924) + *(f32 *)0x216928;
            spawnEffect(0x2D, effectPos, &splashVelocity, randA, randomFloatUpTo(*(f32 *)0x21692C) + *(f32 *)0x216930, 1);
        }
        playSweepSlotSound(effect, 5);
        M2C_FIELD(effect, s32 *, 0x30) = 0;
        return;
    }
    if (eventType == 2) {
        randA = *(f32 *)0x216934;
        runSweepHandler(effect, hitInfo);
        sweepPos[0] = gSweepState.unk80 + randomFloatRange(randA);
        sweepPos[1] = gSweepState.unk84 + randomFloatRange(randA);
        sweepPos[2] = gSweepState.unk88 + randomFloatRange(randA);
        rangeA = *(f32 *)0x216938;
        randA = randomFloatUpTo(rangeA);
        rangeB = *(f32 *)0x21693C;
        baseA = *(f32 *)0x216940;
        randA = randA + baseA;
        randB = randomFloatUpTo(rangeB);
        baseB = *(f32 *)0x216944;
        spawnEffect(3, sweepPos, &D_80036DE4, randA, randB + baseB, 1);
        randA = randomFloatUpTo(rangeA) + baseA;
        spawnEffect(0x34, sweepPos, &D_80036DE4, randA, randomFloatUpTo(rangeB) + baseB, 3);
        M2C_FIELD(effect, s32 *, 0x30) = 0;
        return;
    }
    if (eventType == 0) {
        randA = *(f32 *)0x216948;
        sweepPos[0] = gSweepState.unk80 + randomFloatRange(randA);
        sweepPos[1] = gSweepState.unk84 + randomFloatRange(randA);
        sweepPos[2] = gSweepState.unk88 + randomFloatRange(randA);
        rangeA = *(f32 *)0x21694C;
        randA = randomFloatUpTo(rangeA);
        rangeB = *(f32 *)0x216950;
        baseA = *(f32 *)0x216954;
        randA = randA + baseA;
        randB = randomFloatUpTo(rangeB);
        baseB = *(f32 *)0x216958;
        spawnEffect(3, sweepPos, &D_80036DE4, randA, randB + baseB, 1);
        randA = randomFloatUpTo(rangeA) + baseA;
        spawnEffect(0x34, sweepPos, &D_80036DE4, randA, randomFloatUpTo(rangeB) + baseB, 3);
        if (!(M2C_FIELD(effect, u8 *, 0x50) & 4)) {
            playSweepHitSound(effect);
            M2C_FIELD(effect, u8 *, 0x50) = (u8) (M2C_FIELD(effect, u8 *, 0x50) | 4);
        }
        M2C_FIELD(effect, s32 *, 0x30) = 0;
    }
}
