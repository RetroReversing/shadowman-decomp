typedef struct { f32 x, y, z; } VAED58;
typedef struct { u8 pad0[0x2C]; f32 unk2C; f32 unk30; u8 pad34[0x20]; VAED58 unk54; } OAED58;
typedef struct { u8 pad0[0x6C]; void *unk6C; } BAED58;
typedef struct { u8 pad0[0x1C]; f32 (*unk1C)[4]; } M0AED58;
typedef struct { u8 pad0[8]; u16 unk8; } M1AED58;
typedef struct { M0AED58 *unk0; M1AED58 *unk4; BAED58 *unk8; } AAED58;
f32 func_8011B7E0(f32, f32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void buildRotationMatrixFromAngles(f32 *, void *);
void spawnEffect(s32, VAED58 *, void *, f32, f32, s32);
void spawnKeyedParticle(VAED58 *, void *, f32 *, void *, void *, void *, f32);
void playTableSound(OAED58 *, s32);
void runSweepHandler(OAED58 *, AAED58 *);
void updateSweepHitState(void *, BAED58 *, OAED58 *);
extern u8 splashVelocity[];
extern u8 D_80036DFC[];
extern u8 D_8007BD5C;

/* Handles a weapon sweep result. Phase 2 runs the sweep handler, phase 1 applies a hit,
 * and phase 0 (the aim phase) orients the impact effect from the surface normal. In every
 * phase it spawns a burst of sparks around the impact point. */
void updateSweepImpact(OAED58 *obj, s32 phase, AAED58 *ctx) {
    f32 ang[3];
    VAED58 pos;
    f32 mtx[12];
    s32 i;
    f32 spread;
    f32 lifeStep;
    f32 lifeBase;
    f32 sizeBase;

    if (phase == 2) {
        runSweepHandler(obj, ctx);
        if (D_8007BD5C != 1) {
            obj->unk30 = 0.0f;
        }
    } else if (phase == 1) {
        updateSweepHitState(ctx->unk8->unk6C, ctx->unk8, obj);
        playTableSound(obj, 6);
        if (D_8007BD5C != 1) {
            obj->unk30 = obj->unk2C = 0.0f;
        }
    } else if (phase == 0) {
        if (D_8007BD5C != 1) {
            obj->unk30 = obj->unk2C = 0.0f;
        }
    }
    if (phase == 0) {
        f32 *n = ctx->unk0->unk1C[ctx->unk4->unk8];
        ang[0] = func_8011B7E0(__builtin_sqrtf(n[0] * n[0] + n[2] * n[2]), -n[1]);
        ang[1] = func_8011B7E0(-n[0], -n[2]);
        ang[2] = 0.0f;
        buildRotationMatrixFromAngles(ang, mtx);
        spawnKeyedParticle(&obj->unk54, splashVelocity, ang, splashVelocity, splashVelocity, D_80036DFC, 16.0f);
    }
    i = 0;
    spread = 75.0f;
    lifeStep = 0.15f;
    sizeBase = 2.0f;
    spawnEffect(0x29, &obj->unk54, splashVelocity, 8.0f, randomFloatUpTo(lifeStep) + lifeStep, 1);
    lifeBase = lifeStep;
    do {
        pos = obj->unk54;
        pos.x += randomFloatRange(spread);
        pos.y += randomFloatRange(spread);
        pos.z += randomFloatRange(spread);
        lifeStep = randomFloatUpTo(4.0f) + sizeBase;
        spawnEffect(0x29, &pos, splashVelocity, lifeStep, randomFloatUpTo(0.45f) + lifeBase, 1);
        i++;
    } while (i < 6);
}
