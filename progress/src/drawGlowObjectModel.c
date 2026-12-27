/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

M2C_UNK drawObjectModel(void *, M2C_UNK);             /* extern */
M2C_UNK pushMatrixStack(s32);                         /* extern */
M2C_UNK popMatrixStack(s32);                         /* extern */
M2C_UNK concatTransforms(s32, s32, s32);               /* extern */
extern s32 gGlowEffectHandle;
extern s32 stepHeightState;
extern s32 gUpdateFlags;

/* When update flag 2 is set, draws the glow object's model under the stepper transform, and passes the model's glow handle (+0x80) to gGlowEffectHandle. */ void drawGlowObjectModel(void *glowObject) {
    s32 matrix;
    void *model;

    if (gUpdateFlags & 2) {
        model = M2C_FIELD(glowObject, void **, 8);
        pushMatrixStack(stepHeightState + 0x3C);
        matrix = stepHeightState + 0x3C;
        concatTransforms(matrix, model + 0x34, matrix);
        gGlowEffectHandle = M2C_FIELD(model, s32 *, 0x80);
        drawObjectModel(model, 1);
        popMatrixStack(stepHeightState + 0x3C);
    }
}
