typedef struct { f32 x, y, z; } CameraVec;
typedef struct { CameraVec in, out; } CameraVectors;
typedef struct { CameraVec offset, focus; f32 range; } CameraMode;
typedef struct { char pad[0x1C]; f32 angle; f32 unused; CameraVec pos; } CameraPlayer;
typedef struct { CameraVec pos, target, rot, rot2; } Camera;
typedef struct { char pad[4]; CameraVec pos; CameraVec dir; CameraVec dir2; char pad28[0x20]; CameraVec out; } CameraView;
typedef struct { char pad[0x10]; f32 unk10; } CameraFov;
typedef struct { char pad[0xE8]; f32 height; } CameraObject;
typedef struct { char pad[0x16]; s16 unk16; } CameraState;
typedef struct {
    u8 pad0[4];
    s16 id;
    u8 pad6[0x16];
    u16 flags;
    u8 pad1e[4];
    s16 mode;
    u8 pad24[0x1C];
    CameraObject *object;
} CameraSubject;

f32 fabsf(f32);
void resetSweepContacts(void);
s32 querySweepContacts(f32 *, f32);
void runSweepMove(CameraView *, f32);
s32 runSweepProbe(f32 *, f32);
void getLookAngles(f32 *, f32 *, f32 *);
void setYRotationMatrix(f32);
extern s32 D_8002D320;
extern f32 gRotationMatrix[9];
extern s32 gInputFlags;
extern s32 gInputPressed;
extern s32 D_8002D488;
extern s32 D_8002DC40;
extern f32 D_80030C6C;
extern f32 cameraLerpDivisor;
extern s32 slotPhase;
extern s32 D_80030C78;
extern CameraView D_80030CD4;
extern CameraFov *D_80030D00;
extern CameraMode layerVectors[];
extern s32 savedSlotValue;
extern s32 D_80030E38;
extern s32 D_80044FB8;
extern f32 gRegionCollapseRadius;
extern s32 spawnTriggersDisabled;
extern Camera D_80075078;
extern f32 D_800751A4;
extern s32 D_800752D0;
extern s32 activeCameraMode;
extern CameraState *gSlotState;
extern CameraSubject animSlotIndices;
extern CameraObject *cameraTargets;
extern CameraPlayer levelTarget;
extern f32 D_80075580;
extern f32 lockOnAimYaw;
extern s32 gLevelTargetReady;

static inline void func_802630C8_xform(CameraVec *in, f32 *out) {
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;

    out[0] = x * gRotationMatrix[0] + y * gRotationMatrix[1] + z * gRotationMatrix[2];
    out[1] = x * gRotationMatrix[3] + y * gRotationMatrix[4] + z * gRotationMatrix[5];
    out[2] = x * gRotationMatrix[6] + y * gRotationMatrix[7] + z * gRotationMatrix[8];
}

void func_802630C8(Camera *arg0) {
    f32 sp10[3];
    CameraVec sp20;
    f32 sp30[3];
    CameraVec sp40;
    f32 range;
    f32 posRate;
    f32 rotRate;
    f32 d;
    f32 ad;
    f32 r;

    if (animSlotIndices.flags & 8) {
        return;
    }
    if ((gInputPressed & 0x8000) && !(gInputFlags & 0x01800020) && !(animSlotIndices.flags & 0x400) && (spawnTriggersDisabled == 0) &&
        (gRegionCollapseRadius == -1.0f) && (D_8002D488 == 0) && (animSlotIndices.id != 0x76) && (animSlotIndices.id != 0x77) &&
        (animSlotIndices.id != 0x78) && (gSlotState->unk16 != 1)) {
        CameraVectors sp50 = { { 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f } };

        activeCameraMode = 6;
        D_800752D0 = 1;
        D_800751A4 = levelTarget.angle;
        setYRotationMatrix(D_800751A4);
        func_802630C8_xform(&sp50.in, &sp50.out.x);
        D_80075078.pos.y = levelTarget.pos.y + 50.0f;
        D_80075078.pos.x = levelTarget.pos.x + sp50.out.x * 30.0f;
        D_80075078.pos.z = levelTarget.pos.z + sp50.out.z * 30.0f;
        D_80075078.rot.x = D_80075078.rot.z = 0.0f;
        D_80075078.rot.y = -levelTarget.angle;
        D_80075078.target.z = D_80075078.target.y = D_80075078.target.x = 0.0f;
        D_80075078.rot2.x = 0.0f;
        D_80075078.rot2.y = -levelTarget.angle;
        D_80075078.rot2.z = 0.0f;
    }
    if (D_800752D0 == 0) {
        if (savedSlotValue == 3) {
            savedSlotValue = D_80030E38;
        }
        D_80030E38 = savedSlotValue;
        if (gInputPressed & 0x40000) {
            D_80030C78++;
            if (D_80030C78 >= 6) {
                D_80030C78 = 0;
            }
        }
        if (gInputPressed & 0x80000) {
            D_80030C78--;
            if (D_80030C78 < 0) {
                D_80030C78 = 5;
            }
        }
        if ((gInputPressed & 0x10000) && (savedSlotValue > 0)) {
            savedSlotValue--;
        }
        if ((gInputPressed & 0x20000) && (savedSlotValue < 2)) {
            savedSlotValue++;
        }
        if (gInputPressed & 0x100000) {
            D_80030C78 = 0;
            savedSlotValue = 1;
        }
        if (savedSlotValue < 3) {
            setYRotationMatrix(lockOnAimYaw + D_80030C78 * 60);
        } else {
            setYRotationMatrix(lockOnAimYaw);
        }
    }
    if ((D_80044FB8 != 0) || (animSlotIndices.flags & 0x200) || (animSlotIndices.mode == 0x40)) {
        sp20 = levelTarget.pos;
        sp20.y = cameraTargets->height;
        D_80030D00->unk10 = 10.0f;
    } else {
        sp20 = levelTarget.pos;
        sp20.y = animSlotIndices.object->height;
        D_80030D00->unk10 = 24.0f;
    }
    sp40 = layerVectors[savedSlotValue].offset;
    if (D_8002DC40 != 0) {
        D_8002DC40 = 0;
        sp40.z *= 0.5f;
    }
    if ((gLevelTargetReady != 0) && (savedSlotValue == 0)) {
        r = D_80075580;
        if (90.0f < r) {
            r = 90.0f;
        }
        sp40.z -= r;
    }
    if ((animSlotIndices.flags & 0x400) && (savedSlotValue == 2)) {
        sp40.z -= 50.0f;
        sp40.x -= 50.0f;
    }
    if ((savedSlotValue == 0) && ((animSlotIndices.id == 0x14) || (animSlotIndices.id == 0x64))) {
        sp40.z -= 100.0f;
    }
    func_802630C8_xform(&sp40, sp10);
    if (animSlotIndices.flags & 0x400) {
        sp10[1] = 0.0f;
    }
    resetSweepContacts();
    D_8002D320 = 1;
    range = layerVectors[savedSlotValue].range;
    sp30[0] = sp20.x + sp10[0] * 0.5f;
    sp30[1] = sp20.y + sp10[1] * 0.5f;
    sp30[2] = sp20.z + sp10[2] * 0.5f;
    querySweepContacts(sp30, range);
    runSweepProbe(sp30, range);
    D_8002D320 = 0;
    D_80030CD4.pos.x = sp20.x;
    D_80030CD4.pos.y = sp20.y;
    D_80030CD4.pos.z = sp20.z;
    D_80030CD4.dir.x = D_80030CD4.dir2.x = sp10[0];
    D_80030CD4.dir.y = D_80030CD4.dir2.y = sp10[1];
    D_80030CD4.dir.z = D_80030CD4.dir2.z = sp10[2];
    runSweepMove(&D_80030CD4, 0.0f);
    arg0->target.x = D_80030CD4.out.x;
    arg0->target.y = D_80030CD4.out.y;
    arg0->target.z = D_80030CD4.out.z;
    if (slotPhase != 0) {
        posRate = rotRate = 1.0f;
    } else if (gMotionStep != 0.0f) {
        posRate = cameraLerpDivisor / gMotionStep;
        rotRate = D_80030C6C / gMotionStep;
    } else {
        posRate = cameraLerpDivisor;
        rotRate = D_80030C6C;
    }
    arg0->pos.x += (arg0->target.x - arg0->pos.x) / posRate;
    arg0->pos.y += (arg0->target.y - arg0->pos.y) / posRate;
    arg0->pos.z += (arg0->target.z - arg0->pos.z) / posRate;
    func_802630C8_xform(&layerVectors[savedSlotValue].focus, sp10);
    sp10[0] += sp20.x;
    sp10[1] += sp20.y;
    sp10[2] += sp20.z;
    getLookAngles(&arg0->pos.x, sp10, &arg0->rot2.x);
    arg0->rot2.x = 360.0f - arg0->rot2.x;
    arg0->rot2.y = 360.0f - arg0->rot2.y;
    d = arg0->rot2.x - arg0->rot.x;
    ad = fabsf(d);
    if (d >= 0.0f) {
        if (180.0f < ad) {
            arg0->rot.x -= (360.0f - ad) / rotRate;
            if (arg0->rot.x < 0.0f) {
                arg0->rot.x += 360.0f;
            }
        } else {
            arg0->rot.x = arg0->rot.x + ad / rotRate;
        }
    } else {
        if (180.0f < ad) {
            arg0->rot.x += (360.0f - ad) / rotRate;
            if (359.0f < arg0->rot.x) {
                arg0->rot.x -= 360.0f;
            }
        } else {
            arg0->rot.x = arg0->rot.x - ad / rotRate;
        }
    }
    d = arg0->rot2.y - arg0->rot.y;
    ad = fabsf(d);
    if (d >= 0.0f) {
        if (180.0f < ad) {
            arg0->rot.y -= (360.0f - ad) / rotRate;
            if (arg0->rot.y < 0.0f) {
                arg0->rot.y += 360.0f;
            }
        } else {
            arg0->rot.y = arg0->rot.y + ad / rotRate;
        }
    } else {
        if (180.0f < ad) {
            arg0->rot.y += (360.0f - ad) / rotRate;
            if (359.0f < arg0->rot.y) {
                arg0->rot.y -= 360.0f;
            }
        } else {
            arg0->rot.y = arg0->rot.y - ad / rotRate;
        }
    }
    if ((savedSlotValue == 3) && (D_800752D0 == 0) &&
        (fabsf(arg0->pos.x - arg0->target.x) + fabsf(arg0->pos.y - arg0->target.y) + fabsf(arg0->pos.z - arg0->target.z) < 75.0f)) {
        D_800752D0 = 1;
    }
}
