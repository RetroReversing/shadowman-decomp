typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern u32 m2c_bits;
extern f32 m2c_fbits;
M2C_UNK quatRotateVec3(M2C_UNK *, f32 *, void *);
M2C_UNK quatClampW(M2C_UNK *, f32);
M2C_UNK quatFromVectors(f32 *, f32 *, M2C_UNK *);
M2C_UNK vec3Normalize(f32 *);
M2C_UNK makeDirectionMatrix(void *, f32 *);
void updateCollisionOwner(void *);
void freeEffectParticle(void *);
extern M2C_UNK D_80036DCC;
typedef struct { f32 x, y, z; } F32x3;
typedef struct {
    char pad0[0x8];
    void *ownerType;
    void *trail;
    char pad10[0x20];
    f32 lifeTimer;
    char pad34[0x10];
    s32 state;
    char pad48[0x8];
    u8 flags;
    char pad51[0x3];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 prevPosX;
    f32 prevPosY;
    f32 prevPosZ;
    f32 velX;
    f32 velY;
    f32 velZ;
    char pad78[0xC];
    f32 drawPosX;
    f32 drawPosY;
    f32 drawPosZ;
    f32 drawVelX;
    f32 drawVelY;
    f32 drawVelZ;
} EffectParticle;
typedef struct {
    char pad0[0x4];
    f32 effectAmountRate;
} EffectRate;
extern EffectRate D_8007DB88;
typedef struct {
    char pad0[0x328];
    void *m328;
} RenderState;
extern RenderState D_2177EC;
typedef struct {
    char pad0[0x8];
    f32 m8;
} Vec3Block;
extern Vec3Block D_80036DC0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Vec3Base;
typedef struct {
    char pad0[0x20];
    s32 trailPtrs;
} EffectTrail;

/* Advances one effect particle: applies gravity and damping, turns its velocity toward its motion, shifts its trail history, and frees it when its lifetime runs out. */
void updateEffectParticle(void *particle) {
    volatile f32 rotatedOffset;
    f32 offsetScratch[4];
    f32 orientMatrix[9];
    f32 frameFiller[2];
    f32 posDelta[3];
    f32 velocityDir[3];
    M2C_UNK turnQuat[4];
    f32 *offsetPtr;
    f32 dotTemp;
    f32 velocityTemp;
    f32 damping;
    f32 lifeLeft;
    s32 shiftCount;
    s32 unusedArg;
    s32 trailOffset;
    u32 *trailCounts;
    u32 *trailPtrScratch;
    u32 trailIndex;
    u32 newCount;
    void *trailSlot;
    void *velocityPtr;
    void *velocityPtrAlias;

    trailCounts = (((EffectParticle *) particle)->trail);
    updateCollisionOwner(particle);
    if (M2C_FIELD((((((EffectParticle *) particle)->state) * 0x50) + M2C_FIELD((((EffectParticle *) particle)->ownerType), s32 *, 8)), u8 *, 0x33) & 1) {
        (((EffectParticle *) particle)->velY) = (f32) ((((EffectParticle *) particle)->velY) - (D_8007DB88.effectAmountRate * *(f32 *)0x21643C));
    }
    (((EffectParticle *) particle)->drawPosX) = (f32) ((((EffectParticle *) particle)->drawPosX) + (((EffectParticle *) particle)->drawVelX));
    (((EffectParticle *) particle)->drawPosY) = (f32) ((((EffectParticle *) particle)->drawPosY) + (((EffectParticle *) particle)->drawVelY));
    (((EffectParticle *) particle)->drawPosZ) = (f32) ((((EffectParticle *) particle)->drawPosZ) + (((EffectParticle *) particle)->drawVelZ));
    if ((((EffectParticle *) particle)->flags) & 2) {
        posDelta[0] = (((EffectParticle *) particle)->prevPosX) - (((EffectParticle *) particle)->posX);
        posDelta[1] = (((EffectParticle *) particle)->prevPosY) - (((EffectParticle *) particle)->posY);
        posDelta[2] = (((EffectParticle *) particle)->prevPosZ) - (((EffectParticle *) particle)->posZ);
        *(F32x3 *)&velocityDir[0] = *(F32x3 *)((char *)(particle) + 0x6C);
        velocityPtrAlias = particle + 0x6C;
        velocityPtr = velocityPtrAlias;
        vec3Normalize(velocityDir);
        quatFromVectors(velocityDir, posDelta, &turnQuat);
        quatClampW(&turnQuat, 0.9992f);
        quatRotateVec3(&turnQuat, velocityDir, velocityPtr);
        velocityTemp = ((EffectParticle *) particle)->velX;
        damping = *(f32 *)0x216440;
        (((EffectParticle *) particle)->velX) = (f32) (velocityTemp * damping * M2C_FIELD(D_2177EC.m328, f32 *, 0x1C));
        (((EffectParticle *) particle)->velY) = (f32) ((((EffectParticle *) particle)->velY) * damping * M2C_FIELD(D_2177EC.m328, f32 *, 0x1C));
        (((EffectParticle *) particle)->velZ) = (f32) ((((EffectParticle *) particle)->velZ) * damping * M2C_FIELD(D_2177EC.m328, f32 *, 0x1C));
    }
    makeDirectionMatrix(particle + 0x6C, orientMatrix);
    offsetPtr = (f32 *)&rotatedOffset;
    dotTemp = M2C_FIELD(&D_80036DC0, f32 *, 0) * orientMatrix[0];
    *(f32 *)&rotatedOffset = (dotTemp + (M2C_FIELD(&D_80036DC0, f32 *, 4) * orientMatrix[1])) + (M2C_FIELD(&D_80036DC0, f32 *, 8) * orientMatrix[2]);
    M2C_FIELD(offsetPtr, f32 *, 4) = (f32) ((M2C_FIELD(&D_80036DC0, f32 *, 0) * orientMatrix[3]) + (M2C_FIELD(&D_80036DC0, f32 *, 4) * orientMatrix[4]) + (M2C_FIELD(&D_80036DC0, f32 *, 8) * orientMatrix[5]));
    { M2C_FIELD(offsetPtr, f32 *, 8) = (f32) ((M2C_FIELD(&D_80036DC0, f32 *, 0) * orientMatrix[6]) + (M2C_FIELD(&D_80036DC0, f32 *, 4) * orientMatrix[7]) + (M2C_FIELD(&D_80036DC0, f32 *, 8) * orientMatrix[8])); }
    offsetScratch[1] = ((((Vec3Base *) (&D_80036DCC))->m0) * orientMatrix[0]) + ((((Vec3Base *) (&D_80036DCC))->m4) * orientMatrix[1]) + ((((Vec3Base *) (&D_80036DCC))->m8) * orientMatrix[2]);
    offsetScratch[2] = ((((Vec3Base *) (&D_80036DCC))->m0) * orientMatrix[3]) + ((((Vec3Base *) (&D_80036DCC))->m4) * orientMatrix[4]) + ((((Vec3Base *) (&D_80036DCC))->m8) * orientMatrix[5]);
    offsetScratch[3] = ((((Vec3Base *) (&D_80036DCC))->m0) * orientMatrix[6]) + ((((Vec3Base *) (&D_80036DCC))->m4) * orientMatrix[7]) + ((((Vec3Base *) (&D_80036DCC))->m8) * orientMatrix[8]);
    if (trailCounts != NULL) {
        trailIndex = 0;
        for (; trailIndex < 2U; trailIndex++) {
            shiftCount = 4;
            trailOffset = 0x30;
            do {
                shiftCount -= 1;
                trailSlot = (void *)(trailOffset + *(s32 *)(((0) + trailIndex * 4) + (((EffectTrail *) trailCounts)->trailPtrs))); do { } while (0);
                *(F32x3 *)trailSlot = ((F32x3 *)trailSlot)[-1];
                do { trailOffset -= 0xC; } while (0);
            } while (shiftCount != 0);
            M2C_FIELD(*(s32 *)(((0) + trailIndex * 4) + (((EffectTrail *) trailCounts)->trailPtrs)), f32 *, 0) = M2C_FIELD(offsetPtr, f32 *, trailIndex * 0xC) + (((EffectParticle *) particle)->posX);
            M2C_FIELD(*(s32 *)(((0) + trailIndex * 4) + (((EffectTrail *) trailCounts)->trailPtrs)), f32 *, 4) = (f32) (M2C_FIELD(offsetPtr, f32 *, trailIndex * 0xC + 4) + (((EffectParticle *) particle)->posY));
            M2C_FIELD(*(s32 *)(((0) + trailIndex * 4) + (((EffectTrail *) trailCounts)->trailPtrs)), f32 *, 8) = (f32) (M2C_FIELD(offsetPtr, f32 *, trailIndex * 0xC + 8) + (((EffectParticle *) particle)->posZ));
            newCount = *(trailCounts + trailIndex) + 1;
            *(trailCounts + trailIndex) = newCount;
            if (newCount >= 6U) {
                *(trailCounts + trailIndex) = 5;
            }
        }
    }
    lifeLeft = (((EffectParticle *) particle)->lifeTimer) - D_8007DB88.effectAmountRate;
    (((EffectParticle *) particle)->lifeTimer) = lifeLeft;
    if (lifeLeft <= 0.0f) {
        (((EffectParticle *) particle)->lifeTimer) = 0.0f;
    }
    if ((((EffectParticle *) particle)->lifeTimer) <= 0.0f) {
        freeEffectParticle(particle);
    }
}
