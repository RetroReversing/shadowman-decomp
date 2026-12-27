/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK transformPointByMatrix(s32, M2C_UNK, s32 *, s32);    /* extern */
M2C_UNK updateFootMarkerPosition();                            /* extern */
extern void *gPlayerActor;
extern s32 gFootMarker;

/* Transforms the player's foot point into the foot marker's point, then updates the marker position. */
void refreshFootMarkerPoint(void) {
    s32 matrixIndex[3];

    matrixIndex[0] = 0;
    matrixIndex[1] = 0;
    matrixIndex[2] = 0;
    transformPointByMatrix(M2C_FIELD(gPlayerActor, const s32 *, 0x10C), 0x17, matrixIndex, gFootMarker + 0x15C);
    updateFootMarkerPosition();
}
