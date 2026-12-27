typedef struct { s32 a, b, c; } Words3;
extern void updateWaterSurfaceEffects();
void applyStepperVelocity(s32);
extern s32 D_20DEA4[];
extern f32 effectFloorY;
extern f32 D_80075598[];
extern s32 triggeredStepper;
extern f32 gTargetOffset[];

/* Updates the water surface effects, then, when the target has no vertical velocity, sets that velocity to hold it at the effect floor height. */
void updateEffectFloorHeight(void) {
    Words3 axis;
    f32 rotated[3];
    f32 *matrix;
    f32 ax, ay, az;
    Words3 *axisPtr;

    *(Words3 *)&axis = *(Words3 *)&D_20DEA4[0];
    updateWaterSurfaceEffects();
    if (gTargetOffset[1] == 0.0f) {
        if (triggeredStepper != 0) {
            applyStepperVelocity(triggeredStepper);
        }
        axisPtr = &axis;
        matrix = &D_80075598[1];
        ax = *(f32 *)&axisPtr->a;
        ay = *(f32 *)&axisPtr->b;
        az = *(f32 *)&axisPtr->c;
        rotated[0] = ax * matrix[0] + ay * matrix[1] + az * matrix[2];
        rotated[1] = ax * matrix[3] + ay * matrix[4] + az * matrix[5];
        rotated[2] = ax * matrix[6] + ay * matrix[7] + az * matrix[8];
        gTargetOffset[1] = effectFloorY - (matrix[-3] + rotated[1]);
    }
}
