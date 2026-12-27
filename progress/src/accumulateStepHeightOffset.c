/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u16 D_800591F0;
extern s16 D_800591F2;
extern s16 D_800591F4;
extern s16 D_80059400;
extern s16 D_80059402;
extern s16 D_80059404;
extern M2C_UNK stepHeightOffset;
extern s16 drawFaceTotal;
extern void *gActiveObject;
extern void *stepHeightState;

/* Resets the draw counters, then rotates the active object's position by the step-height matrix into stepHeightOffset and adds it to the step-height state. */ void accumulateStepHeightOffset(void) {
    f32 offsetX;
    f32 activeZ;
    f32 activeY;
    f32 activeX;
    void *activePos;
    void *stepMatrix;

    D_800591F4 = 0;
    D_800591F2 = 0;
    D_800591F0 = 0;
    D_80059404 = -1;
    D_80059402 = -1;
    D_80059400 = -1;
    drawFaceTotal = 0;
    activeX = M2C_FIELD_PTR(gActiveObject, f32 *, 0x24);
    activePos = gActiveObject + 0x24;
    stepMatrix = stepHeightState + 0x3C;
    activeY = M2C_FIELD(activePos, f32 *, 4);
    activeZ = M2C_FIELD(activePos, f32 *, 8);
    offsetX = (activeX * M2C_FIELD(stepHeightState, f32 *, 0x3C)) + (activeY * M2C_FIELD(stepMatrix, f32 *, 4)) + (activeZ * M2C_FIELD(stepMatrix, f32 *, 8));
    M2C_FIELD(&stepHeightOffset, f32 *, 0) = offsetX;
    M2C_FIELD(&stepHeightOffset, f32 *, 4) = (f32) ((activeX * M2C_FIELD(stepMatrix, f32 *, 0xC)) + (activeY * M2C_FIELD(stepMatrix, f32 *, 0x10)) + (activeZ * M2C_FIELD(stepMatrix, f32 *, 0x14)));
    M2C_FIELD(&stepHeightOffset, f32 *, 8) = (f32) ((activeX * M2C_FIELD(stepMatrix, f32 *, 0x18)) + (activeY * M2C_FIELD(stepMatrix, f32 *, 0x1C)) + (activeZ * M2C_FIELD(stepMatrix, f32 *, 0x20)));
    M2C_FIELD(stepHeightState, f32 *, 0x60) = (f32) (M2C_FIELD(stepHeightState, f32 *, 0x60) + offsetX);
    M2C_FIELD(stepHeightState, f32 *, 0x64) = (f32) (M2C_FIELD(stepHeightState, f32 *, 0x64) + M2C_FIELD(&stepHeightOffset, f32 *, 4));
    M2C_FIELD(stepHeightState, f32 *, 0x68) = (f32) (M2C_FIELD(stepHeightState, f32 *, 0x68) + M2C_FIELD(&stepHeightOffset, f32 *, 8));
}
