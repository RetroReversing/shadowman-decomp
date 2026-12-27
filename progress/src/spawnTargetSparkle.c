#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 randomInt();
M2C_UNK mtxMulPoint(f32, f32, f32, s32 *, void *);
M2C_UNK transformPointByMatrix(s32, s32, s32 *, M2C_UNK *);
f32 clampToRange400(f32);
M2C_UNK spawnEffectNode(M2C_UNK *, f32 *, M2C_UNK *, M2C_UNK, s32, s32);
extern M2C_UNK D_2178AC;
extern void *gPlayerMotion;
extern M2C_UNK levelTarget;
extern s32 matrixBank;
extern void *gPlayerActor;

/* Spawns a sparkle effect a random distance short of the target, offset from the player's motion position and clamped in height. */
void spawnTargetSparkle(s32 matrixIndex) {
    char effectMatrix[0x10];
    s32 direction[3];
    f32 effectPos[3];
    f32 temp_fa0, temp_fa0_2, temp_fs0, temp_fs0_2, temp_fv1;
    s32 temp_v1;
    s16 randRange;
    f32 *target;
    f32 temp;
    direction[0] = 0;
    direction[1] = 0;
    direction[2] = 0;
    transformPointByMatrix(matrixBank, matrixIndex, direction, effectMatrix);
    temp_fa0 = *(f32 *)0x2143E0;
    mtxMulPoint(temp_fa0, temp_fa0, 6.0f, direction, gPlayerMotion + 0x34);
    randRange = 60;
    temp_fs0 = (f32)((s32)(randomInt() % randRange) + 1);
    matrixIndex = (s32)(randomInt() % randRange);
    temp_fv1 = *(f32 *)0x2143E4;
    temp_fs0_2 = temp_fs0 - temp_fv1;
    target = (f32 *)&levelTarget;
    effectPos[0] = (target[9] - M2C_FIELD(gPlayerMotion, f32 *, 0x24)) + temp_fs0_2;
    temp = (f32)(matrixIndex + 1) - temp_fv1;
    temp_fa0_2 = ((target[10] - M2C_FIELD(gPlayerMotion, f32 *, 0x28)) - *(f32 *)0x2143E8) + temp;
    effectPos[1] = temp_fa0_2;
    effectPos[2] = (target[11] - M2C_FIELD(gPlayerMotion, f32 *, 0x2C)) - temp_fs0_2;
    effectPos[1] = clampToRange400(temp_fa0_2);
    spawnEffectNode(effectMatrix, effectPos, &D_2178AC, 0, 1, (s32)M2C_FIELD(gPlayerActor, u8 *, 0x40));
}
