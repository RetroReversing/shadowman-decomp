typedef struct { f32 x, y, z; } Vec;
typedef struct { u8 pad[0x2C]; f32 max, cur; u8 pad34[0x20]; Vec pos; } Obj;
typedef struct { u8 pad[8]; f32 f8; f32 fC; f32 f10; } Def;
f32 randomFloatRange(f32);
void releaseProjectileIfDone(Obj *);
void updateCollisionOwner(Obj *);
void spawnTimedEffect(Vec *, s32 *, f32, u32, s32, s32, s32);
extern Def *splashProjectileDef;
extern s32 splashVelocity;
extern Vec *stepHeightState;
extern f32 effectAmountRate;

/* Per-frame update for a splash projectile: jitters the shared step offset, spawns splash effects at its position, and releases it once its life runs out. */
void updateSplashProjectile(Obj *projectile) {
    Def *def;
    f32 fadeStart;
    f32 spawnRate;

    updateCollisionOwner(projectile);
    def = splashProjectileDef;
    spawnRate = def->f10;
    fadeStart = def->f8;
    stepHeightState->x += randomFloatRange(20.0f);
    stepHeightState->y += randomFloatRange(20.0f);
    stepHeightState->z += randomFloatRange(20.0f);
    spawnTimedEffect(&projectile->pos, &splashVelocity, fadeStart - projectile->cur / projectile->max * fadeStart, (u32) (spawnRate / projectile->max), 1, 0x21, 0);
    projectile->cur -= effectAmountRate;
    if (projectile->cur <= 0.0f) {
        projectile->cur = 0.0f;
    }
    if (projectile->cur <= 0.0f) {
        releaseProjectileIfDone(projectile);
    }
}
