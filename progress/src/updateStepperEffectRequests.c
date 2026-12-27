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
f32 probeTargetGround();

/* Per-frame update for the stepper: decays fragment spin toward the sweep result, then queues the stepper's effect requests based on input and flag state. */ void updateStepperEffectRequests(void)
{
    volatile f32 sp18[3];
    f32 sp28[3];
    volatile f32 *p;
    f32 temp_ft1f;
    f32 temp_fv1f;
    f32 temp_ft0f;
    u8 *temp_v0;
    u8 *temp_s1;
    u8 *stepperPos;
    f32 temp_ft0;
    f32 temp_ft0_1;
    f32 temp_fv0f;
    f32 temp_fv1f_2;
    f32 temp_fs0;
    S_D_8006A510 *sweep;
    s32 i;
    f32 fs1f;
    f32 fs0;
    f32 fs1;
    f32 fs0f;
    f32 tmp;
    f32 cur;
    s32 *flagBank;

    p = sp18;
    temp_ft1f = *(f32 *)0x218664;
    sp18[0] = 0.0f;
    sp18[1] = temp_ft1f;
    sp18[2] = *(f32 *)0x218668;
    temp_fv1f = p[1];
    temp_ft0f = p[2];
    temp_v0 = D_80075598 + 4;
    temp_ft0_1 = temp_fv1f * *(f32 *)(temp_v0 + 4) + temp_ft0f * *(f32 *)(temp_v0 + 8);
    temp_fv0f = temp_fv1f * *(f32 *)(temp_v0 + 0x10) + temp_ft0f * *(f32 *)(temp_v0 + 0x14);
    temp_s1 = temp_v0 - 0x34;
    temp_fv1f_2 = temp_fv1f * *(f32 *)(temp_v0 + 0x1C) + temp_ft0f * *(f32 *)(temp_v0 + 0x20);
    sp28[0] = temp_ft0_1;
    sp28[1] = temp_fv0f;
    sp28[2] = temp_fv1f_2;
    temp_fs0 = sp18[0];
    sp28[0] = temp_ft0_1 + *(f32 *)(temp_s1 + 0x24);
    sp28[1] = temp_fv0f + *(f32 *)(temp_s1 + 0x28);
    sp28[2] = temp_fv1f_2 + *(f32 *)(temp_s1 + 0x2C);
    *(Vec3 *)sp18 = *(Vec3 *)(temp_v0 - 0x10);
    ((f32 *)sp18)[1] += temp_ft1f;
    temp_ft0 = sweepLevelTargetPath((Vec3 *)p, (Vec3 *)sp28, 1.0f);
    sweep = &gSweepState;
    gSweepMesh = sweep->unk8C;
    if ((sweep->unk90 != 0) && (temp_ft0 != temp_fs0)) {
        i = 0;
        if (gFragDecaySteps > 0) {
            fs1f = *(f32 *)0x21866C;
            fs0 = *(f32 *)0x218670;
            fs1 = *(f32 *)0x218674;
            fs0f = *(f32 *)0x218678;
            do {
                tmp = getSweepObjectHeading(gSweepState.unk90);
                cur = *(f32 *)(temp_s1 + 0x1C);
                tmp -= cur;
                if (fs1f < tmp) {
                    tmp -= fs0;
                }
                if (tmp < fs1) {
                    tmp += fs0;
                }
                i++;
                *(f32 *)(temp_s1 + 0x1C) = cur + tmp * fs0f;
            } while (i < gFragDecaySteps);
        }
    }
    stepperPos = stepperSoundOrigin;
    if (probeTargetGround(stepperPos) == 0.0f) {
        queueEffectRequest(stepperPos - 0x24, animSlotIndices, 0x1A, 0xA, 0x28, 2);
    }
    if (!(gInputFlags & 8)) {
        queueEffectRequest(stepperPos - 0x24, animSlotIndices, 0x1A, 0xA, 0x28, 2);
    }
    flagBank = slotObjects;
    if (flagBank[2] != 0 && flagBank[6] != 0) {
        queueEffectRequest(stepperPos - 0x24, animSlotIndices, 0x12, 0xA, 0x28, 2);
    }
    if (flagBank[2] != 0 || D_8002DBE8 != 0) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x1A, 0xA, 0x28, 2);
    }
    if (checkStepperEffectClearance() == 0) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x12, 0xA, 0x28, 2);
    }
}
