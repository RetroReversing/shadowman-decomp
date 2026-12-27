typedef struct { f32 x, y, z; } Vec3;

typedef struct {
    u8 pad00[0x8C];
    s32 unk8C;
    s32 unk90;
} S_D_8006A510;

extern S_D_8006A510 gSweepState;
extern s32 slotObjects[];
extern s32 D_8002DBE8;
extern s32 gFragDecaySteps;
extern s32 gSweepMesh;
extern s32 gInputFlags;
extern u8 D_80075598[];
extern u8 stepperSoundOrigin[];
extern u8 levelTarget[];
extern u8 animSlotIndices[];

void queueEffectRequest();
s32 checkStepperEffectClearance();
f32 sweepLevelTargetPath(Vec3 *, Vec3 *, f32);
f32 getSweepObjectHeading();
f32 probeLevelTargetSweep();

/* Updates the stepper's sweep and decay, then queues the footstep and contact effects for this frame. */
void updateStepperEffects(void)
{
    volatile f32 velocity[3];
    f32 targetPos[3];
    volatile f32 *velocityPtr;
    f32 velYInit;
    f32 velY;
    f32 velZ;
    f32 temp_ft0f;
    u8 *matrixRow;
    u8 *stepper;
    u8 *soundPos;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 sweepFraction;
    f32 temp_ft0_1;
    f32 temp_fv0f;
    f32 temp_fv1f_2;
    f32 startX;
    S_D_8006A510 *sweep;
    s32 decayIter;
    f32 decayUpper;
    f32 decayWrap;
    f32 decayLower;
    f32 decayRate;
    f32 diff;
    f32 angle;
    s32 *flagsTable;

    velocityPtr = velocity;
    velYInit = *(f32 *)0x21864C;
    velocity[0] = 0.0f;
    velocity[1] = velYInit;
    velocity[2] = *(f32 *)0x218650;
    velY = velocityPtr[1];
    velZ = velocityPtr[2];
    matrixRow = D_80075598 + 4;
    temp_ft0_1 = velY * *(f32 *)(matrixRow + 4) + velZ * *(f32 *)(matrixRow + 8);
    temp_fv0f = velY * *(f32 *)(matrixRow + 0x10) + velZ * *(f32 *)(matrixRow + 0x14);
    stepper = matrixRow - 0x34;
    temp_fv1f_2 = velY * *(f32 *)(matrixRow + 0x1C) + velZ * *(f32 *)(matrixRow + 0x20);
    targetPos[0] = temp_ft0_1;
    targetPos[1] = temp_fv0f;
    targetPos[2] = temp_fv1f_2;
    startX = velocity[0];
    targetPos[0] = temp_ft0_1 + *(f32 *)(stepper + 0x24);
    targetPos[1] = temp_fv0f + *(f32 *)(stepper + 0x28);
    targetPos[2] = temp_fv1f_2 + *(f32 *)(stepper + 0x2C);
    *(Vec3 *)velocity = *(Vec3 *)(matrixRow - 0x10);
    ((f32 *)velocity)[1] += velYInit;
    sweepFraction = sweepLevelTargetPath((Vec3 *)velocityPtr, (Vec3 *)targetPos, 1.0f);
    sweep = &gSweepState;
    gSweepMesh = sweep->unk8C;
    if ((sweep->unk90 != 0) && (sweepFraction != startX)) {
        decayIter = 0;
        if (gFragDecaySteps > 0) {
            decayUpper = *(f32 *)0x218654;
            decayWrap = *(f32 *)0x218658;
            decayLower = *(f32 *)0x21865C;
            decayRate = *(f32 *)0x218660;
            do {
                diff = getSweepObjectHeading(gSweepState.unk90);
                angle = *(f32 *)(stepper + 0x1C);
                diff -= angle;
                if (decayUpper < diff) {
                    diff -= decayWrap;
                }
                if (diff < decayLower) {
                    diff += decayWrap;
                }
                decayIter++;
                *(f32 *)(stepper + 0x1C) = angle + diff * decayRate;
            } while (decayIter < gFragDecaySteps);
        }
    }
    soundPos = stepperSoundOrigin;
    if (probeLevelTargetSweep(soundPos) == 0.0f) {
        queueEffectRequest(soundPos - 0x24, animSlotIndices, 0x1A, 0xA, 0x28, 2);
    }
    if (!(gInputFlags & 4)) {
        queueEffectRequest(soundPos - 0x24, animSlotIndices, 0x1A, 0xA, 0x28, 2);
    }
    flagsTable = slotObjects;
    if (flagsTable[2] != 0 && flagsTable[6] != 0) {
        queueEffectRequest(soundPos - 0x24, animSlotIndices, 0x12, 0xA, 0x28, 2);
    }
    if (flagsTable[2] != 0 || D_8002DBE8 != 0) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x1A, 0xA, 0x28, 2);
    }
    if (checkStepperEffectClearance() == 0) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x12, 0xA, 0x28, 2);
    }
}
