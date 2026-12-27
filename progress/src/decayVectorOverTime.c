typedef struct { u8 pad[0x18]; f32 x, y, z; } ScaleVector;
extern s32 D_8007DB88;

/* Decays a vector by decayFactor once per ten elapsed ticks, then pulls each component toward zero by an amount that grows with the elapsed ticks. */
void decayVectorOverTime(ScaleVector *vec, f32 decayFactor) {
    s32 elapsedTicks = (s32)(*(f32 *)((s8 *)&D_8007DB88 + 4) * *(f32 *)0x2158F8);
    s32 stepCount = elapsedTicks / 10;
    f32 blendRate = (f32)elapsedTicks * *(f32 *)0x2158FC;
    f32 totalScale = decayFactor;
    f32 x, y, z, shrink;
    s32 i;

    for (i = 1; i < stepCount; i++) {
        totalScale *= decayFactor;
    }
    x = vec->x * totalScale;
    y = vec->y * totalScale;
    z = vec->z * totalScale;
    shrink = (*(f32 *)0x215900 - decayFactor) * blendRate;
    vec->x = x;
    vec->z = z;
    vec->y = y;
    vec->x -= vec->x * shrink;
    vec->y -= vec->y * shrink;
    vec->z -= vec->z * shrink;
}
