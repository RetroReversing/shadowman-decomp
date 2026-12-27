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

M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK transformPointByMatrix(M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
s32 spawnEffectNode(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK, s32, s32); /* extern */
M2C_UNK playSpiritSound(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_21792C;
extern s32 anchorMatrixIndexB;
extern M2C_UNK animSlotIndices;

/* Transforms a zero offset by the anchor's matrix to get a world point, then spawns a spirit effect there. If the effect fails to spawn, plays the spirit sound. */
void spawnSpiritEffectAtAnchor(void) {
    char offset[0x10];
    char worldPos[0x10];

    memsetBytes(offset, 0, 0xC);
    transformPointByMatrix(&animSlotIndices, anchorMatrixIndexB, offset, worldPos);
    if (spawnEffectNode(worldPos, offset, &D_21792C, 0, 0, 0) == 0) {
        playSpiritSound(worldPos, 0x48);
    }
}
