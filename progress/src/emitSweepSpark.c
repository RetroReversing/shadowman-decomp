f32 randomFloatUpTo(f32);
void *transformPointByMatrix(void *, s32, f32 *, void *);
s32 isSweepBelowLimit();
void *spawnVectorParticle(void *, f32, f32, f32);
extern s32 D_80072BD0;
extern s32 animSlotIndices;

/* When the sweep is below its limit, transforms the origin into world space and emits a spark there with a randomized speed. */ void emitSweepSpark(void) {
    f32 offset[3];
    f32 worldPos[3];
    f32 speedBase;
    f32 zero;

    if (isSweepBelowLimit() == 1) {
        zero = 0.0f;
        offset[2] = zero;
        offset[1] = zero;
        offset[0] = zero;
        transformPointByMatrix(&animSlotIndices, D_80072BD0, offset, worldPos);
        speedBase = *(f32 *)0x20E19C;
        worldPos[1] += *(f32 *)0x20E198;
        spawnVectorParticle(worldPos, 4.5f, 8.0f, randomFloatUpTo(speedBase) + speedBase);
    }
}
