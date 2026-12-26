extern f32 gFragVelocityScale;
typedef struct {
    f32 x, y, z;
} MotionVec;

typedef struct {
    u8 pad00[0xC];
    MotionVec motion;
    u8 pad18[0xC];
    f32 factor;
    u8 pad28[0x10];
} MotionEntry;

typedef struct {
    u8 pad00[4];
    s16 index;
    u8 pad06[0x16];
    u16 mode;
    u8 pad1E[0x10];
    s16 threshold;
    MotionEntry *entries;
} MotionPlayer;

typedef struct {
    u8 pad00[0xC];
    MotionVec velocity;
    u8 pad18[0x1C];
    f32 matrix[9];
} MotionObject;

typedef struct {
    s32 ticks;
    MotionVec motion;
} MotionAccumulator;

typedef struct {
    u8 pad00[0x1C];
    MotionVec velocity;
} MotionOutput;

typedef struct {
    u8 pad00[8];
    s16 enabled;
    u8 pad0A[0x2A];
} MotionMap;

extern MotionPlayer effectMatrices;
extern u16 gEffectFlags, D_8004541C;
extern s32 gFragDecaySteps, currentLevel;
extern f32 D_80045418;
extern MotionAccumulator D_80030E40;
extern MotionVec effectTargetTravel, D_8007BE68, D_8007BEB8;
extern MotionOutput D_800453D8;
extern const MotionMap D_209890[];

f32 func_8011BA50(f32, f32);
void mtxMulPoint(f32, f32, f32, MotionVec *, f32 *);

static inline f32 weight(f32 t, f32 decay) {
    if (t == 1.0f) {
        return 1.0f;
    }
    return t * (1.0f - decay) / (1.0f - t);
}

/* Blends the object's velocity toward the motion-track target (with gravity and external push), clamps the fall speed, and updates the output velocity. */ void updateObjectVelocity(MotionObject *obj) {
    MotionVec v;
    MotionVec extra;
    s32 index;
    MotionEntry *entries;
    f32 x, y, z, decay, amount, len;
    s32 adjustY, adjustAll, adjustXZ, external, i;

    adjustY = 0;
    adjustAll = 0;
    adjustXZ = 0;
    external = 0;
    x = obj->velocity.x;
    y = obj->velocity.y;
    z = obj->velocity.z;
    index = effectMatrices.index;
    entries = effectMatrices.entries;
    decay = func_8011BA50(entries[index].factor, gFragVelocityScale);
    mtxMulPoint(entries[index].motion.x, entries[index].motion.y, entries[index].motion.z, &v, obj->matrix);
    len = effectTargetTravel.x * effectTargetTravel.x + effectTargetTravel.y * effectTargetTravel.y + effectTargetTravel.z * effectTargetTravel.z;
    if (D_8004541C || len > 1.0f) {
        external = 1;
    }
    if (!external) {
        if (gEffectFlags & 0x10) {
            v.x = v.z = 0.0f;
        }
        D_80030E40.ticks += gFragDecaySteps;
        if (gEffectFlags & 0x20) {
            adjustAll = 1;
        } else {
 adjustAll = 0;
 }
    } else {
        D_80030E40.ticks = 0;
        if (effectMatrices.threshold <= gFragDecaySteps) {
            if (!(effectMatrices.mode & 1)) {
                adjustAll = 1;
            } else {
 adjustAll = 0;
 }
        } else if (!(effectMatrices.mode & 1)) {
            adjustAll = 1;
        } else {
            adjustXZ = 1;
        }
    }
    if (!(gEffectFlags & 0x40)) {
        adjustY = 1;
    }
    if (adjustY) {
        v.y += -1.0f;
        if (external && D_80045418 < 0.8f && D_80045418 > 0.2f) {
            v.y = v.y + -1.0f - D_80045418;
        }
    }
    mtxMulPoint(D_80030E40.motion.x, D_80030E40.motion.y, D_80030E40.motion.z, &extra, obj->matrix);
    v.x += extra.x;
    v.y += extra.y;
    v.z += extra.z;
    amount = weight(entries[index].factor, decay);
    if (adjustAll) {
        x = x * decay + amount * v.x;
        y = y * decay + amount * v.y;
        z = z * decay + amount * v.z;
    } else if (adjustXZ) {
        x = x * decay + amount * v.x;
        z = z * decay + amount * v.z;
        y += gFragVelocityScale * v.y;
    } else {
        x += gFragVelocityScale * v.x;
        y += gFragVelocityScale * v.y;
        z += gFragVelocityScale * v.z;
    }
    if (currentLevel != 12 && D_209890[currentLevel].enabled == 1) {
        if (y < -30.0f) {
            y = -30.0f;
        }
    }
    obj->velocity.x = x;
    obj->velocity.y = y;
    obj->velocity.z = z;
    D_800453D8.velocity.x = obj->velocity.x * gFragVelocityScale;
    D_800453D8.velocity.y = obj->velocity.y * gFragVelocityScale;
    D_800453D8.velocity.z = obj->velocity.z * gFragVelocityScale;
    D_800453D8.velocity.x += D_8007BE68.x * gFragVelocityScale;
    D_800453D8.velocity.y += D_8007BE68.y * gFragVelocityScale;
    D_800453D8.velocity.z += D_8007BE68.z * gFragVelocityScale;
    for (i = 0; i < gFragDecaySteps; i++) {
        D_8007BE68.x *= 0.8f;
        D_8007BE68.y *= 0.8f;
        D_8007BE68.z *= 0.8f;
    }
    D_800453D8.velocity.x += D_8007BEB8.x;
    D_800453D8.velocity.y += D_8007BEB8.y;
    D_800453D8.velocity.z += D_8007BEB8.z;
    D_8007BEB8.x = 0.0f;
    D_8007BEB8.y = 0.0f;
    D_8007BEB8.z = 0.0f;
}
