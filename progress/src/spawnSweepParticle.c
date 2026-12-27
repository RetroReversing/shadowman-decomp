f32 randomFloatUpTo(f32);
int transformPointByMatrix(void *, s32, f32 *, f32 *);
s32 isSweepBelowLimit();
void spawnVectorParticle(f32 *, f32, f32, f32);
extern s32 sweepMatrixIndex;
extern char animSlotIndices;

/* Spawns a particle at the sweep's matrix-transformed origin, raised slightly, when the sweep is below its limit. */ void spawnSweepParticle(void) {
    f32 localPos[3];
    f32 worldPos[3];
    f32 baseScale;
    f32 zero;

    if (isSweepBelowLimit() == 1) {
        zero = 0.0f;
        localPos[2] = zero;
        localPos[1] = zero;
        localPos[0] = zero;
        transformPointByMatrix(&animSlotIndices, sweepMatrixIndex, localPos, worldPos);
        baseScale = *(f32 *)0x20E1A4;
        worldPos[1] += *(f32 *)0x20E1A0;
        spawnVectorParticle(worldPos, 4.5f, 8.0f, randomFloatUpTo(baseScale) + baseScale);
    }
}
