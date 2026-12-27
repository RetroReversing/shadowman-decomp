/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playPositionalSound(s16, s32, s32);    /* extern */
void drawGlowSprite(f32, f32, f32, f32, u8, s32, void *); /* extern */
M2C_UNK runSweepMove(M2C_UNK *, f32);          /* extern */
M2C_UNK pushMatrixStack(f32 *);                       /* extern */
M2C_UNK popMatrixStack(void *);                      /* extern */
M2C_UNK concatTransforms(void *, M2C_UNK *, void *);   /* extern */
M2C_UNK setYRotationMatrix(f32);                         /* extern */
M2C_UNK updateObjectMotion(M2C_UNK *);                   /* extern */
M2C_UNK applyActorScale(M2C_UNK *);                   /* extern */
M2C_UNK updateSkeletonPose(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK updateActorAnimSlots(M2C_UNK *, s32);              /* extern */
M2C_UNK queueEffectRequest(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK drawObjectIfVisible(f32 *, M2C_UNK *);            /* extern */
M2C_UNK updateModelBoundsCenter(M2C_UNK *, f32 *);            /* extern */
M2C_UNK runAnimEventSlots(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK updateTargetSpin();                   /* extern */
s32 isSweepBelowLimit();                                /* extern */
M2C_UNK visitTeamPointNodes(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK updateObjectVelocity(M2C_UNK *);                   /* extern */
M2C_UNK updateFragmentVelocity(M2C_UNK *);                   /* extern */
M2C_UNK updateWaterSurfaceEffects();                            /* extern */
M2C_UNK queueTargetingEffects();                            /* extern */
s32 effectGetHandle(M2C_UNK);                         /* extern */
void drawGroundShadow(void *, f32, f32, f32, s32); /* extern */
M2C_UNK updateStepHeightProbe();                            /* extern */
M2C_UNK syncLevelTargetTransform();                            /* extern */
M2C_UNK updateAnchorCollision();                            /* extern */
M2C_UNK updateSweepFromTarget();                            /* extern */
M2C_UNK func_802BBAE4();                            /* extern */
M2C_UNK updateTargetSweepAim();                            /* extern */
M2C_UNK updateFlaggedSlotActors();                            /* extern */
M2C_UNK updateFragmentFade();                            /* extern */
M2C_UNK updateLockOnAim(M2C_UNK);                     /* extern */
M2C_UNK decayFragmentSlot();                            /* extern */
M2C_UNK updateEffectTargetAim();                            /* extern */
M2C_UNK drawSweepContactItems();                            /* extern */
M2C_UNK updateTargetLightLevel();                            /* extern */
M2C_UNK func_802BD70C();                            /* extern */
M2C_UNK checkPendingSpawnTriggers();                   /* extern */
M2C_UNK checkZoneModelTriggers(f32, f32, f32);               /* extern */
M2C_UNK updateLevelTargetZones(f32, f32, f32);               /* extern */
M2C_UNK playSweepSurfaceEffect();                            /* extern */
M2C_UNK markReadyEffectSlots();                            /* extern */
M2C_UNK updateLockOnTargets();                            /* extern */
M2C_UNK refreshLockOnSelection();                            /* extern */
M2C_UNK updateLevelTargetFollow();                            /* extern */
M2C_UNK updateStepperAmbience();                            /* extern */
M2C_UNK modelSlotRequest(s32, s8, M2C_UNK);            /* extern */
M2C_UNK updateFragmentVariant(M2C_UNK *);                   /* extern */
extern M2C_UNK D_2BAB1C;
extern s32 gGlowEffectHandle;
extern M2C_UNK gRotationMatrix;
extern s32 gInputFlags;
extern u16 D_8002D422;
extern s32 gInputPressed;
extern u16 D_8002D426;
extern M2C_UNK slotObjects;
extern s32 savedSlotValue;
extern M2C_UNK gTargetEffectState;
extern M2C_UNK D_8003A4F4;
extern s32 D_80044E8C;
extern f32 levelTargetRotation;
extern u16 D_80044E98;
extern u16 D_80044E9A;
extern M2C_UNK sweepContacts;
extern M2C_UNK D_800453D8;
extern M2C_UNK D_80045438;
extern f32 gRegionCollapseRadius;
extern s32 gInputEffectLatched;
extern M2C_UNK gFragTimeSteps;
extern M2C_UNK gTargetLightColor;
extern s32 activeModelBank;
extern void *stepHeightState;
extern M2C_UNK D_8006A4F0;
extern s32 gEffectCount;
extern M2C_UNK gSweepState;
extern s32 D_8006A5B8;
extern s32 gStreamBufferIndex;
extern s32 gUpdateFlags;
extern M2C_UNK D_80075078;
extern s32 D_800752D0;
extern s32 activeCameraMode;
typedef struct {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[0x28];
    f32 f48;
    u8 pad4C[0x2C];
    f32 f78;
    u8 pad7C[0x2C];
    f32 fA8;
    u8 padAC[0x5C];
    f32 f108;
} FrameDamping;
typedef struct {
    u8 pad0[4];
    s16 type;
    u8 pad6[0x28];
    s16 active;
    u8 pad30[0x14];
    FrameDamping *damping;
} FrameObject;
extern FrameObject animSlotIndices;
extern f32 fabsf(f32);
extern u16 gEffectFlags;
extern s32 cameraTargets;
typedef struct { f32 x, y, z; } FrameVec;
typedef struct {
    u8 pad0[0xC];
    FrameVec previous;
    FrameVec rotation;
    FrameVec position;
    u8 pad30[0x3C];
    s32 state;
    u8 pad70;
    s8 slot;
} FrameActor;
extern FrameActor levelTarget;
extern M2C_UNK D_80075598;
extern s32 gLevelTargetReady;
extern s32 gLastQuantizedValue;
extern FrameVec D_8007BDA8;
extern FrameVec effectAnchorPos;
extern FrameVec D_8007BDC8;
extern s32 triggeredStepper;
extern void *gPendingLockOnTargets;
extern void *D_8007BDEC;
extern s32 shotStepOwner;
extern s32 D_8007BDFC;
extern M2C_UNK effectTargetTravel;
extern s32 D_8007BE18;
extern s32 D_8007BE44;
extern M2C_UNK D_8007BE50;
extern s32 sweepDrawGroup;
extern M2C_UNK gTargetBaseColor;
extern void *followActor;
extern s32 D_8007BE80;
extern M2C_UNK gLastHitPosition;
extern u8 objectUpdatesPaused;
extern u8 D_8007DB9B;

typedef struct {
    char pad0[0x88];
    void *m88;
} Rec_func_802BE3D8_D_8007BE7C;
typedef struct {
    char pad0[0xC];
    void *mC;
} Rec_func_802BE3D8_temp_v0_2;
typedef struct {
    s32 m0;
    char pad4[0x12];
    s16 m16;
    char pad18[0x40];
} Rec_func_802BE3D8_var_s0_2;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    char padC[0x7C];
    void *m88;
} Rec_func_802BE3D8_D_8007BDE8;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
} Rec_func_802BE3D8_var_v1_2;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_802BE3D8_temp_v0_3;
typedef struct {
    char pad0[0x3C];
    f32 m3C;
    char pad40[0x8C];
    f32 mCC;
    char padD0[0x4];
    f32 mD4;
    char padD8[0x8];
    f32 mE0;
    f32 mE4;
} Rec_func_802BE3D8_D_8005EA2C;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    char padC[0x7C];
    void *m88;
} Rec_func_802BE3D8_D_8007BDEC;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
} Rec_func_802BE3D8_var_v1_3;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_802BE3D8_temp_v0_4;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
    char padC[0x58];
    void *m64;
} Rec_func_802BE3D8_temp_s2;
typedef struct {
    char pad0[0xC];
    s16 mC;
} Rec_func_802BE3D8_temp_v0_5;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
} Rec_func_802BE3D8_temp_v0_6;
typedef struct {
    char pad0[0x24];
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_802BE3D8_temp_v0_7;
typedef struct {
    char pad0[0x24];
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_802BE3D8_temp_s0;

void func_802BE3D8(void) {
    FrameVec sp20;
    union {
        FrameVec step;
        u8 colors[16];
        Rec_func_802BE3D8_var_v1_2 rgba[4];
    } sp30;
    FrameVec sp40;
    f32 sp50[3];
    M2C_UNK (*temp_a1)(void *, M2C_UNK);
    M2C_UNK *var_s0_2;
    s32 *temp_a1_p;
    s32 *temp_a1_q;
    f32 *temp_s2;
    f32 *zp;
    f32 *mtx1;
    f32 *mtx2;
    u8 *var_s0_3;
    u8 *var_s1_2;
    u8 *var_v1_2;
    u8 *var_v1_3;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f12;
    f32 temp_f14;
    f32 temp_f17;
    f32 temp_f17_10;
    f32 temp_f17_2;
    f32 temp_f17_3;
    f32 temp_f17_4;
    f32 temp_f17_5;
    f32 temp_f17_6;
    f32 temp_f17_7;
    f32 temp_f17_8;
    f32 temp_f17_9;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f8_2;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;
    s32 var_v1;
    s32 dampingCount;
    s32 ix;
    s32 iy;
    u16 *var_v0;
    u32 var_a0;
    u32 var_a0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_s0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *var_s0_4;

    if (levelTarget.slot != -1) {
        if (gUpdateFlags & 1) {
            {
                s32 *p = (s32 *)&D_8003A4F4;
                p[0x2C1] = 0;
                p[0x2CF] = 0;
            }
            if (D_80044E8C != 0) {
                visitTeamPointNodes(2, &D_2BAB1C);
                temp_f0_6 = M2C_FIELD(&D_80045438, f32 *, 4);
                temp_f20 = *(f32 *)0x218178;
                if (temp_f0_6 == temp_f20) {
                    temp_f17 = M2C_FIELD(&gLastHitPosition, f32 *, 0) - levelTarget.position.x;
                    temp_f0 = M2C_FIELD(&gLastHitPosition, f32 *, 8) - levelTarget.position.z;
                    gRegionCollapseRadius = (temp_f17 * temp_f17) + (temp_f0 * temp_f0) + *(f32 *)0x21817C;
                    playPositionalSound(-1, (s32)((u8 *)&levelTarget + 0x24), 0);
                }
                M2C_FIELD(&D_80045438, f32 *, 4) = temp_f20;
                D_80044E8C = 0;
            }
            updateFragmentVariant((M2C_UNK *)&levelTarget);
            modelSlotRequest(activeModelBank, levelTarget.slot, 0);
            D_8006A5B8 = 0;
            {
                s32 *p = (s32 *)&slotObjects;
                p[3] = 0;
                p[7] = 0;
            }
            temp_a1_q = (s32 *)&D_8006A4F0;
            temp_a1_q[0] = temp_a1_q[1] = temp_a1_q[2] = gEffectCount + 5;
            temp_s6 = ((struct { s32 a; } *)&gInputFlags)->a;
            temp_s7 = ((struct { s32 a; } *)&gInputPressed)->a;
            checkPendingSpawnTriggers();
            if (gRegionCollapseRadius != *(f32 *)0x218180) {
                D_80044E98 = 0;
                D_80044E9A = 0;
                gInputFlags = 0;
                gInputPressed = 0;
            }
            if (D_800752D0 != 0) {
                gInputFlags &= 0xFE7FFF50;
                gInputPressed &= 0xFE7FFF50;
            }
            if ((gInputFlags & 0x1000) && (D_800752D0 == 0)) {
                gInputFlags &= 0xFE7FFFF0;
                gInputPressed &= 0xFE7FFFF0;
            }
            if (((activeCameraMode == 0) || (activeCameraMode == 6) || (activeCameraMode == 2)) && (D_8007DB9B == 0)) {
                if (savedSlotValue >= 3) {
                    goto block_19;
                }
            } else {
block_19:
                gInputFlags &= ~0x300;
                gInputPressed &= ~0x300;
            }
            updateActorAnimSlots((M2C_UNK *)&levelTarget, levelTarget.state);
            D_8007BDA8 = levelTarget.previous;
            sp20 = effectAnchorPos;
            effectAnchorPos = levelTarget.position;
            D_8007BDC8 = levelTarget.rotation;
            if (M2C_FIELD(&gFragTimeSteps, s32 *, 4) != 0) {
                temp_v1 = shotStepOwner;
                shotStepOwner = 0;
                D_8007BE44 = 0;
                D_8007BE80 = temp_v1;
            }
            applyActorScale((M2C_UNK *)&levelTarget);
            if ((gLevelTargetReady != 0) && (levelTargetRotation != 0.0f)) {
                setYRotationMatrix(levelTargetRotation);
                temp_a0 = (u8 *)&levelTarget + 0x34;
                concatTransforms(temp_a0, &gRotationMatrix, temp_a0);

            } else {
                levelTargetRotation = 0.0f;

            }
            if (!(gEffectFlags & 0x100)) {
                updateObjectVelocity((M2C_UNK *)&levelTarget);

            } else {
                updateFragmentVelocity((M2C_UNK *)&levelTarget);

            }
            modelSlotRequest(activeModelBank, levelTarget.slot, 0);
            if (M2C_FIELD(&gFragTimeSteps, s32 *, 4) > 0) {
                temp_f3 = (f32) M2C_FIELD(&gFragTimeSteps, s32 *, 4);
                sp30.step.x = (levelTarget.position.x - sp20.x) / temp_f3;
                sp30.step.y = (levelTarget.position.y - sp20.y) / temp_f3;
                sp30.step.z = (levelTarget.position.z - sp20.z) / temp_f3;
                sp40 = sp20;
                for (var_s0 = 0; var_s0 < M2C_FIELD(&gFragTimeSteps, s32 *, 4); var_s0++) {
                    sp40.x += sp30.step.x;
                    sp40.y += sp30.step.y;
                    sp40.z += sp30.step.z;
                    checkZoneModelTriggers(sp40.x, sp40.y, sp40.z);
                }
            } else {
                checkZoneModelTriggers(levelTarget.position.x, levelTarget.position.y, levelTarget.position.z);
            }
            updateSweepFromTarget();
            temp_f20 = 0.0f;
            runSweepMove(&D_800453D8, temp_f20);
            syncLevelTargetTransform();
            updateLevelTargetZones(levelTarget.position.x, levelTarget.position.y, levelTarget.position.z);
            if (D_8007DB9B == 0) {
                updateWaterSurfaceEffects();
                updateStepperAmbience();
            }
            drawSweepContactItems();
            updateTargetSweepAim();
            updateFlaggedSlotActors();
            playSweepSurfaceEffect();
            zp = (f32 *)&gTargetEffectState;
            zp[1] = temp_f20;
            zp[2] = temp_f20;
            zp[3] = temp_f20;
            M2C_FIELD(&effectTargetTravel, f32 *, 0) = (f32) (M2C_FIELD(&effectTargetTravel, f32 *, 0) - (M2C_FIELD(&effectTargetTravel, f32 *, 0) * *(f32 *)0x218184));
            M2C_FIELD(&effectTargetTravel, f32 *, 4) = (f32) (M2C_FIELD(&effectTargetTravel, f32 *, 4) - (M2C_FIELD(&effectTargetTravel, f32 *, 4) * *(f32 *)0x218184));
            M2C_FIELD(&effectTargetTravel, f32 *, 8) = (f32) (M2C_FIELD(&effectTargetTravel, f32 *, 8) - (M2C_FIELD(&effectTargetTravel, f32 *, 8) * *(f32 *)0x218184));
            updateTargetSpin();
            updateAnchorCollision();
            func_802BD70C();
            if (gEffectFlags & 0x400) {
                if (followActor != NULL) {
                    temp_v0_2 = (((Rec_func_802BE3D8_D_8007BE7C *) followActor)->m88);
                    if (temp_v0_2 != NULL) {
                        temp_a1 = M2C_FIELD((((Rec_func_802BE3D8_temp_v0_2 *) temp_v0_2)->mC), M2C_UNK (**)(void *, M2C_UNK), 0x24);
                        sweepDrawGroup = 3;
                        if (temp_a1 != NULL) {
                            ((void (*)(void *))temp_a1)((((Rec_func_802BE3D8_D_8007BE7C *) followActor)->m88));
                        }
                    }
                }
                updateLevelTargetFollow();
                if (animSlotIndices.active != 0) {
                    for (var_s1 = 0; var_s1 < 0xF; var_s1++) {
                        if ((((Rec_func_802BE3D8_var_s0_2 *)&sweepContacts)[var_s1].m0 != 0) && (((Rec_func_802BE3D8_var_s0_2 *)&sweepContacts)[var_s1].m16 != 0)) {
                            queueEffectRequest((M2C_UNK *)&levelTarget, (M2C_UNK *)&animSlotIndices, 0x58, 0xA, 0x28, 2);
                        }
                    }
                }
            }
            markReadyEffectSlots();
            func_802BBAE4();
            D_8007BE18 = 0;
            D_8007BDFC = 0;
            updateLockOnTargets();
            refreshLockOnSelection();
            updateEffectTargetAim();
            decayFragmentSlot();
            updateFragmentFade();
            updateLockOnAim(0);
            updateLockOnAim(1);
            if (gInputFlags & 0x80) {
                M2C_FIELD(&effectTargetTravel, f32 *, 0) = 0.0f;
                M2C_FIELD(&effectTargetTravel, f32 *, 4) = 0.0f;
                M2C_FIELD(&effectTargetTravel, f32 *, 8) = 0.0f;
            } else {
                gInputEffectLatched = 0;
            }
            while (levelTarget.rotation.y > *(f32 *)0x218188) {
                levelTarget.rotation.y -= *(f32 *)0x21818C;
            }
            while (levelTarget.rotation.y < *(f32 *)0x218190) {
                levelTarget.rotation.y += *(f32 *)0x218194;
            }
            gInputFlags = temp_s6;
            gInputPressed = temp_s7;
            runAnimEventSlots((M2C_UNK *)&animSlotIndices, (M2C_UNK *)&levelTarget);
            var_v1 = 0;
            if (M2C_FIELD(&gFragTimeSteps, s32 *, 4) > 0) {
                temp_f3_2 = *(f32 *)0x218198;
                temp_f2 = *(f32 *)0x21819C;
                do {
                    if (animSlotIndices.type != 4) {
                        temp_f17_5 = animSlotIndices.damping->f108;
                        animSlotIndices.damping->f108 = (f32) (temp_f17_5 + (-temp_f17_5 * temp_f3_2));
                        if (fabsf(animSlotIndices.damping->f108) < temp_f2) {
                            animSlotIndices.damping->f108 = 0.0f;
                        }
                        temp_f17_6 = animSlotIndices.damping->f1C;
                        animSlotIndices.damping->f1C = (f32) (temp_f17_6 + (-temp_f17_6 * temp_f3_2));
                        if (fabsf(animSlotIndices.damping->f1C) < temp_f2) {
                            animSlotIndices.damping->f1C = 0.0f;
                        }
                        temp_f17_7 = animSlotIndices.damping->fA8;
                        animSlotIndices.damping->fA8 = (f32) (temp_f17_7 + (-temp_f17_7 * temp_f3_2));
                        if (fabsf(animSlotIndices.damping->fA8) < temp_f2) {
                            animSlotIndices.damping->fA8 = 0.0f;
                        }
                        temp_f17_8 = animSlotIndices.damping->f78;
                        animSlotIndices.damping->f78 = (f32) (temp_f17_8 + (-temp_f17_8 * temp_f3_2));
                        if (fabsf(animSlotIndices.damping->f78) < temp_f2) {
                            animSlotIndices.damping->f78 = 0.0f;
                        }
                        temp_f17_9 = animSlotIndices.damping->f48;
                        animSlotIndices.damping->f48 = (f32) (temp_f17_9 + (-temp_f17_9 * temp_f3_2));
                        if (fabsf(animSlotIndices.damping->f48) < temp_f2) {
                            animSlotIndices.damping->f48 = 0.0f;
                        }
                    }
                    var_v1 += 1;
                } while (var_v1 < M2C_FIELD(&gFragTimeSteps, s32 *, 4));
            }
            queueTargetingEffects();
            triggeredStepper = 0;
            D_80044E98 = D_8002D422;
            D_80044E9A = D_8002D426;
        }
        if (gUpdateFlags & 2) {
            modelSlotRequest(activeModelBank, levelTarget.slot, 0);
            levelTarget.position.x = (f32) (levelTarget.position.x - M2C_FIELD(&effectTargetTravel, f32 *, 0));
            levelTarget.position.y = (f32) (levelTarget.position.y - M2C_FIELD(&effectTargetTravel, f32 *, 4));
            levelTarget.position.z = (f32) (levelTarget.position.z - M2C_FIELD(&effectTargetTravel, f32 *, 8));
            updateObjectMotion((M2C_UNK *)&levelTarget);
            applyActorScale((M2C_UNK *)&levelTarget);
            if ((gLevelTargetReady != 0) && (levelTargetRotation != 0.0f)) {
                setYRotationMatrix(levelTargetRotation);
                temp_a0_2 = (u8 *)&levelTarget + 0x34;
                concatTransforms(temp_a0_2, &gRotationMatrix, temp_a0_2);
            } else {
                levelTargetRotation = 0.0f;
            }
            if (gInputFlags & 0x01800020) {
                if (!(gInputFlags & 0x8000)) {
                    gGlowEffectHandle = effectGetHandle(0x35);
                    if (gPendingLockOnTargets != NULL) {
                        if (M2C_FIELD((((Rec_func_802BE3D8_D_8007BDE8 *) gPendingLockOnTargets)->m88), s32 *, 0x18) == 1) {
                            for (var_a0 = 0; var_a0 < 4; var_a0++) {
                                sp30.rgba[var_a0].m0 = 0xFF;
                                sp30.rgba[var_a0].m1 = 0x32;
                                sp30.rgba[var_a0].m2 = 0x37;
                                sp30.rgba[var_a0].m3 = 0x80;
                            }
                            temp_f3_3 = ((Rec_func_802BE3D8_D_8007BDE8 *) gPendingLockOnTargets)->m0;
                            mtx1 = (f32 *)((u8 *)stepHeightState + 0x3C);
                            temp_f6 = ((Rec_func_802BE3D8_D_8007BDE8 *) gPendingLockOnTargets)->m4;
                            temp_f5 = ((Rec_func_802BE3D8_D_8007BDE8 *) gPendingLockOnTargets)->m8;
                            temp_f4 = temp_f3_3 * ((Rec_func_802BE3D8_D_8005EA2C *) stepHeightState)->m3C + temp_f6 * mtx1[1] + temp_f5 * mtx1[2] + mtx1[9];
                            temp_f8 = temp_f3_3 * mtx1[3] + temp_f6 * mtx1[4] + temp_f5 * mtx1[5] + mtx1[10];
                            sp50[1] = temp_f8;
                            temp_f3_4 = temp_f3_3 * mtx1[6] + temp_f6 * mtx1[7] + temp_f5 * mtx1[8] + mtx1[11];
                            sp50[0] = temp_f4;
                            sp50[2] = temp_f3_4;
                            if (temp_f3_4 > 0.0f) {
                                temp_f2_2 = *(f32 *)0x2181A0 / temp_f3_4;
                                temp_f2_3 = *(f32 *)0x2181A4;
                                ix = (s32) (temp_f4 * ((Rec_func_802BE3D8_D_8005EA2C *) stepHeightState)->mCC * temp_f2_2 + ((Rec_func_802BE3D8_D_8005EA2C *) stepHeightState)->mE0); iy = (s32) (temp_f8 * ((Rec_func_802BE3D8_D_8005EA2C *) stepHeightState)->mD4 * temp_f2_2 + ((Rec_func_802BE3D8_D_8005EA2C *) stepHeightState)->mE4); drawGlowSprite((f32) ix, (f32) iy, temp_f2_3, temp_f2_3, 2, 0x46, sp30.colors);
                            }
                        }
                    }
                    if (D_8007BDEC != NULL) {
                        if (M2C_FIELD((((Rec_func_802BE3D8_D_8007BDEC *) D_8007BDEC)->m88), s32 *, 0x18) == 1) {
                            for (var_a0_2 = 0; var_a0_2 < 4; var_a0_2++) {
                                sp30.rgba[var_a0_2].m0 = 0x37;
                                sp30.rgba[var_a0_2].m1 = 0x32;
                                sp30.rgba[var_a0_2].m2 = 0xFF;
                                sp30.rgba[var_a0_2].m3 = 0x80;
                            }
                            temp_f3_5 = ((Rec_func_802BE3D8_D_8007BDEC *) D_8007BDEC)->m0;
                            mtx2 = (f32 *)((u8 *)stepHeightState + 0x3C);
                            temp_f6_2 = ((Rec_func_802BE3D8_D_8007BDEC *) D_8007BDEC)->m4;
                            temp_f5_2 = ((Rec_func_802BE3D8_D_8007BDEC *) D_8007BDEC)->m8;
                            temp_f4_2 = temp_f3_5 * ((Rec_func_802BE3D8_D_8005EA2C *) stepHeightState)->m3C + temp_f6_2 * mtx2[1] + temp_f5_2 * mtx2[2] + mtx2[9];
                            temp_f8_2 = temp_f3_5 * mtx2[3] + temp_f6_2 * mtx2[4] + temp_f5_2 * mtx2[5] + mtx2[10];
                            sp50[1] = temp_f8_2;
                            temp_f3_6 = temp_f3_5 * mtx2[6] + temp_f6_2 * mtx2[7] + temp_f5_2 * mtx2[8] + mtx2[11];
                            sp50[0] = temp_f4_2;
                            sp50[2] = temp_f3_6;
                            if (temp_f3_6 > 0.0f) {
                                temp_f2_2 = *(f32 *)0x2181A8 / temp_f3_6;
                                temp_f2_5 = *(f32 *)0x2181AC;
                                ix = (s32) (temp_f4_2 * ((Rec_func_802BE3D8_D_8005EA2C *) stepHeightState)->mCC * temp_f2_2 + ((Rec_func_802BE3D8_D_8005EA2C *) stepHeightState)->mE0); iy = (s32) (temp_f8_2 * ((Rec_func_802BE3D8_D_8005EA2C *) stepHeightState)->mD4 * temp_f2_2 + ((Rec_func_802BE3D8_D_8005EA2C *) stepHeightState)->mE4); drawGlowSprite((f32) ix, (f32) iy, temp_f2_5, temp_f2_5, 2, 0x46, sp30.colors);
                            }
                        }
                    }
                }
            }
            updateSkeletonPose((M2C_UNK *)&levelTarget, (M2C_UNK *)&animSlotIndices);
            if (D_800752D0 != 0) {
                updateStepHeightProbe();
            }
            applyActorScale((M2C_UNK *)&levelTarget);
            if ((gLevelTargetReady != 0) && (levelTargetRotation != 0.0f)) {
                setYRotationMatrix(levelTargetRotation);
                temp_a0_3 = (u8 *)&levelTarget + 0x34;
                concatTransforms(temp_a0_3, &gRotationMatrix, temp_a0_3);
            } else {
                levelTargetRotation = 0.0f;
            }
            var_s1_2 = (u8 *)&D_80075598 + 4;
            var_s0_3 = var_s1_2;
            pushMatrixStack((f32 *)var_s0_3);
            temp_s2 = (f32 *)(var_s0_3 - 0x34);
            updateModelBoundsCenter((M2C_UNK *)&animSlotIndices, temp_s2);
            temp_v0_5 = (((Rec_func_802BE3D8_temp_s2 *) temp_s2)->m64);
            temp_f2_6 = (f32) (((Rec_func_802BE3D8_temp_v0_5 *) temp_v0_5)->mC);
            temp_v0_6 = temp_v0_5 + 0xC;
            temp_f7 = (f32) (((Rec_func_802BE3D8_temp_v0_6 *) temp_v0_6)->m2);
            temp_f6_3 = (f32) (((Rec_func_802BE3D8_temp_v0_6 *) temp_v0_6)->m4);
            M2C_FIELD(var_s0_3, f32 *, -0x34) = (f32) ((temp_f2_6 * *(f32 *)var_s1_2) + (temp_f7 * M2C_FIELD(var_s0_3, f32 *, 4)) + (temp_f6_3 * M2C_FIELD(var_s0_3, f32 *, 8)) + M2C_FIELD(var_s0_3, f32 *, 0x24));
            (((Rec_func_802BE3D8_temp_s2 *) temp_s2)->m4) = (f32) ((temp_f2_6 * M2C_FIELD(var_s0_3, f32 *, 0xC)) + (temp_f7 * M2C_FIELD(var_s0_3, f32 *, 0x10)) + (temp_f6_3 * M2C_FIELD(var_s0_3, f32 *, 0x14)) + M2C_FIELD(var_s0_3, f32 *, 0x28));
            (((Rec_func_802BE3D8_temp_s2 *) temp_s2)->m8) = (f32) ((temp_f2_6 * M2C_FIELD(var_s0_3, f32 *, 0x18)) + (temp_f7 * M2C_FIELD(var_s0_3, f32 *, 0x1C)) + (temp_f6_3 * M2C_FIELD(var_s0_3, f32 *, 0x20)) + M2C_FIELD(var_s0_3, f32 *, 0x2C));
            updateTargetLightLevel();
            if ((D_800752D0 == 0) && (stepHeightState != &D_80075078)) {
                if (animSlotIndices.type != 0xB0) {
                    if (!(gLastQuantizedValue & 8)) {
                        drawObjectIfVisible(temp_s2, (M2C_UNK *)&animSlotIndices);
                    }
                }
                if (gRegionCollapseRadius > 0.0f) {
                    { s32 b = cameraTargets; temp_v0_7 = (gStreamBufferIndex << 6) + b; }
                    temp_f17_10 = (((Rec_func_802BE3D8_temp_v0_7 *) temp_v0_7)->m24) - M2C_FIELD(&gLastHitPosition, f32 *, 0);
                    temp_f3_7 = (((Rec_func_802BE3D8_temp_v0_7 *) temp_v0_7)->m28) - M2C_FIELD(&gLastHitPosition, f32 *, 4);
                    temp_f0_5 = (((Rec_func_802BE3D8_temp_v0_7 *) temp_v0_7)->m2C) - M2C_FIELD(&gLastHitPosition, f32 *, 8);
                    if (gRegionCollapseRadius < ((temp_f17_10 * temp_f17_10) + (temp_f3_7 * temp_f3_7) + (temp_f0_5 * temp_f0_5))) {
                        if (objectUpdatesPaused == 0) {
                            temp_f0_6 = *(f32 *)0x2181B0;
                            drawGroundShadow((M2C_UNK *)&levelTarget, 400.0f, temp_f0_6, temp_f0_6, 3);
                        }
                    }
                } else if (isSweepBelowLimit() == 0) {
                    if (objectUpdatesPaused == 0) {
                        temp_f0_7 = *(f32 *)0x2181B4;
                        drawGroundShadow((M2C_UNK *)&levelTarget, 400.0f, temp_f0_7, temp_f0_7, 3);
                    }
                    {
                        u8 *q = (u8 *)&gSweepState;
                        if (M2C_FIELD(q, s32 *, 0x78) != 0) {
                            M2C_FIELD(&D_8007BE50, f32 *, 0) = M2C_FIELD(q, f32 *, 0x80);
                            M2C_FIELD(&D_8007BE50, f32 *, 4) = M2C_FIELD(q, f32 *, 0x84);
                            M2C_FIELD(&D_8007BE50, f32 *, 8) = M2C_FIELD(q, f32 *, 0x88);
                        }
                    }
                }
            }
            var_s0_4 = (u8 *)&D_80075598 + 4;
            popMatrixStack(var_s0_4);
            ((struct { u8 r; u8 g; u8 b; } *)&gTargetLightColor)->r = ((struct { u8 r; u8 g; u8 b; } *)&gTargetBaseColor)->r;
            ((struct { u8 r; u8 g; u8 b; } *)&gTargetLightColor)->g = ((struct { u8 r; u8 g; u8 b; } *)&gTargetBaseColor)->g;
            ((struct { u8 r; u8 g; u8 b; } *)&gTargetLightColor)->b = ((struct { u8 r; u8 g; u8 b; } *)&gTargetBaseColor)->b;
            temp_s0 = var_s0_4 - 0x34;
            (((Rec_func_802BE3D8_temp_s0 *) temp_s0)->m24) = (f32) ((((Rec_func_802BE3D8_temp_s0 *) temp_s0)->m24) + M2C_FIELD(&effectTargetTravel, f32 *, 0));
            (((Rec_func_802BE3D8_temp_s0 *) temp_s0)->m28) = (f32) ((((Rec_func_802BE3D8_temp_s0 *) temp_s0)->m28) + M2C_FIELD(&effectTargetTravel, f32 *, 4));
            (((Rec_func_802BE3D8_temp_s0 *) temp_s0)->m2C) = (f32) ((((Rec_func_802BE3D8_temp_s0 *) temp_s0)->m2C) + M2C_FIELD(&effectTargetTravel, f32 *, 8));
        }
    }
}
