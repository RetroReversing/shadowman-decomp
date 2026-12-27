extern f32 D_8002D2C8;
extern f32 D_8002D2CC;
extern f32 D_8002D2D0;
extern u8 gTargetLightColor[];
extern u8 levelTarget[];
extern f32 D_8007BDE0;
extern u8 gTargetBaseColor[];
extern u8 D_8007BE80[];
extern u8 levelStreamVariant[];
extern f32 gTargetLightLevel;
extern f32 gMotionStep;

s32 sweepActiveObject(void *, f32 *, f32, s32);

/* Fades the level target's light in and out depending on whether a sweep from the target along its aim direction is blocked, then writes the scaled light color. */
void updateTargetLightLevel(void) {
    u8 __repair_narrow_0;
    u8 __repair_narrow_1;
    u8 __repair_narrow_2;
    f32 __repair_fzero = 0.0f;

    f32 probeEnd[3];
    f32 fadeStep;
    f32 probeLength;
    f32 red;
    f32 blue;
    f32 clampLimit;
    u8 *base;

    base = levelTarget;
    probeLength = 2000.0f;
    gTargetBaseColor[0] = gTargetLightColor[0];
    gTargetBaseColor[1] = gTargetLightColor[1];
    gTargetBaseColor[2] = gTargetLightColor[2];
    probeEnd[0] = (D_8002D2C8 * probeLength) + *(f32 *)(base + 0x24);
    fadeStep = gMotionStep * 0.09f;
    probeEnd[1] = (D_8002D2CC * probeLength) + *(f32 *)(base + 0x28);
    probeEnd[2] = (D_8002D2D0 * probeLength) + *(f32 *)(base + 0x2C);
    if (sweepActiveObject(base + 0x24, probeEnd, 8.0f, 1) != 0) {
        clampLimit = __repair_fzero;
        if (gTargetLightLevel > 0.0f) {
            gTargetLightLevel -= fadeStep;
        }
        if (gTargetLightLevel < 0.0f) {
            gTargetLightLevel = clampLimit;
        }
    } else {
        if (gTargetLightLevel < 1.0f) {
            gTargetLightLevel += fadeStep;
        }
        clampLimit = 1.0f;
        if (clampLimit < gTargetLightLevel) {
            gTargetLightLevel = clampLimit;
        }
    }

    red = (f32)gTargetBaseColor[0] * gTargetLightLevel;
    *(f32 *)(D_8007BE80 + 4) = red;
    D_8007BDE0 = (f32)gTargetBaseColor[1] * gTargetLightLevel;
    blue = (f32)gTargetBaseColor[2] * gTargetLightLevel;
    *(f32 *)(levelStreamVariant + 4) = blue;
    __repair_narrow_1 = (u8)(s32)D_8007BDE0;
    __repair_narrow_0 = (u8)(s32)red;
    gTargetLightColor[0] = __repair_narrow_0;
    gTargetLightColor[1] = __repair_narrow_1;
    __repair_narrow_2 = (u8)(s32)blue;
    gTargetLightColor[2] = __repair_narrow_2;
}
