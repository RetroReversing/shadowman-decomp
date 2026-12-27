typedef struct { f32 x, y, z; } Vec;
typedef struct { f32 m[3][3]; Vec t; } Mtx43;
typedef struct { u8 r, g, b, a; } Color;
typedef struct {
    s32 phase[256];
    s32 speed[256];
    Vec velocity[256];
    Vec rotation[256];
    Vec origin;
    s32 field200C;
    s32 age;
    s32 count;
} EffectState;
typedef struct { u8 pad00[0x24]; Vec pos; } Instance;
extern void *gGlowEffectHandle;
extern Color gEffectColors;
extern Instance levelTarget;
void *effectGetHandle(s32);
void vecNormalize(Vec *);
void mtxFromAngles(Vec *, Mtx43 *);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, void *);

/* Draws the swirl effect: while young, sprites trail from four points toward the
   anchor; once old, shrinking dots trace the same paths; then the particles orbit
   the anchor and are drawn as sprites. */
void effectDrawSwirl(EffectState *effect, Vec *trailPoints, s32 ageLimit, s32 sampleCount)
{
    Vec trailOffset;
    Vec trailStep;
    Vec drawPos;
    Vec scaledVel;
    Mtx43 rot;
    s32 sampleIdx, trailIdx;

    gGlowEffectHandle = effectGetHandle(0x17);
    if (gGlowEffectHandle == 0) return;
    if (effect->age < ageLimit) {
        for (trailIdx = 0; trailIdx < 4; trailIdx++) {
            trailStep.x = (effect->origin.x - trailPoints[trailIdx].x) * 0.001953125f;
            trailStep.y = (effect->origin.y - trailPoints[trailIdx].y) * 0.001953125f;
            trailStep.z = (effect->origin.z - trailPoints[trailIdx].z) * 0.001953125f;
            trailOffset = trailStep;
            vecNormalize(&trailOffset);
            trailOffset.x *= effect->age;
            trailOffset.y *= effect->age;
            trailOffset.z *= effect->age;
            for (sampleIdx = sampleCount - 1; sampleIdx >= 0; sampleIdx--) {
                drawPos = trailPoints[trailIdx];
                drawPos.x += trailStep.x * effect->phase[sampleIdx] - trailOffset.x;
                drawPos.y += trailStep.y * effect->phase[sampleIdx] - trailOffset.y;
                drawPos.z += trailStep.z * effect->phase[sampleIdx] - trailOffset.z;
                effect->phase[sampleIdx] = (effect->phase[sampleIdx] + effect->speed[sampleIdx]) & 0x1FF;
                if (gGlowEffectHandle != 0)
                    spriteAddBillboard(drawPos.x, drawPos.y, drawPos.z, 32.0f, 32.0f, 1.0f, gEffectColors.r, gEffectColors.g, gEffectColors.b, gEffectColors.a, gGlowEffectHandle);
            }
        }
    } else if (effect->count > 192) {
        s32 trailSize = (effect->count - 192) / 2;
        for (trailIdx = 0; trailIdx < 4; trailIdx++) {
            trailStep.x = (effect->origin.x - trailPoints[trailIdx].x) * 0.001953125f;
            trailStep.y = (effect->origin.y - trailPoints[trailIdx].y) * 0.001953125f;
            trailStep.z = (effect->origin.z - trailPoints[trailIdx].z) * 0.001953125f;
            trailOffset = trailStep;
            vecNormalize(&trailOffset);
            trailOffset.x *= effect->age;
            trailOffset.y *= effect->age;
            trailOffset.z *= effect->age;
            for (sampleIdx = sampleCount - 1; sampleIdx >= 0; sampleIdx--) {
                drawPos.x = trailPoints[trailIdx].x + trailStep.x * effect->phase[sampleIdx] - trailOffset.x;
                drawPos.y = trailPoints[trailIdx].y + trailStep.y * effect->phase[sampleIdx] - trailOffset.y;
                drawPos.z = trailPoints[trailIdx].z + trailStep.z * effect->phase[sampleIdx] - trailOffset.z;
                effect->phase[sampleIdx] = (effect->phase[sampleIdx] + effect->speed[sampleIdx]) & 0x1FF;
                if (gGlowEffectHandle != 0)
                    spriteAddBillboard(drawPos.x, drawPos.y, drawPos.z, trailSize, trailSize, 1.0f, gEffectColors.r, gEffectColors.g, gEffectColors.b, gEffectColors.a, gGlowEffectHandle);
            }
        }
    }
    for (sampleIdx = 0; sampleIdx < effect->count; sampleIdx++) {
        mtxFromAngles(&effect->rotation[sampleIdx], &rot);
        effect->rotation[sampleIdx].x += 2.0f;
        effect->rotation[sampleIdx].y += 8.0f;
        effect->rotation[sampleIdx].z += 4.0f;
        scaledVel = effect->velocity[sampleIdx];
        scaledVel.x *= effect->age;
        scaledVel.y *= effect->age;
        scaledVel.z *= effect->age;
        drawPos.x = scaledVel.x * rot.m[0][0] + scaledVel.y * rot.m[0][1] + scaledVel.z * rot.m[0][2];
        drawPos.y = scaledVel.x * rot.m[1][0] + scaledVel.y * rot.m[1][1] + scaledVel.z * rot.m[1][2];
        drawPos.z = scaledVel.x * rot.m[2][0] + scaledVel.y * rot.m[2][1] + scaledVel.z * rot.m[2][2];
        drawPos.x += levelTarget.pos.x;
        drawPos.y += levelTarget.pos.y + 48.0f;
        drawPos.z += levelTarget.pos.z;
        if (gGlowEffectHandle != 0)
            spriteAddBillboard(drawPos.x, drawPos.y, drawPos.z, 32.0f, 32.0f, 1.0f, gEffectColors.r, gEffectColors.g, gEffectColors.b, gEffectColors.a, gGlowEffectHandle);
    }
}
