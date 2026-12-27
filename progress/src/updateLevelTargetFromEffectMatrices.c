typedef struct { char pad0[0x16]; s16 f16; } T518;
typedef struct { char pad0[0xC]; f32 x, y, z; } T568;
extern T518 animSlotIndices;
extern T568 levelTarget;
extern s32 D_80072BD8;
extern s32 gStreamBufferIndex;
void transformPointByMatrix(T518 *, s32, s32 *, f32 *);

/* When the effect matrices are active (count at least 0x65), moves the level target by the difference between two matrix-transformed origins, scaled by a constant. */ void updateLevelTargetFromEffectMatrices(void) {
    s32 origin[3];
    f32 posA[3];
    f32 posB[3];
    f32 scale;
    if (animSlotIndices.f16 >= 0x65) {
        origin[0] = 0;
        origin[1] = 0;
        origin[2] = 0;
        transformPointByMatrix(&animSlotIndices, gStreamBufferIndex, origin, posB);
        transformPointByMatrix(&animSlotIndices, D_80072BD8, origin, posA);
        scale = *(f32 *)0x218764;
        levelTarget.x += (posB[0] - posA[0]) * scale;
        levelTarget.y += (posB[1] - posA[1]) * scale;
        levelTarget.z += (posB[2] - posA[2]) * scale;
    }
}
