typedef struct { f32 x, y, z; } Vec3;
typedef struct { Vec3 p; f32 w; } Mark;
typedef struct { f32 f6C; f32 f70; f32 f74; f32 f78; } Ent;
typedef struct {
    u8 pad0[9];
    u8 unk9;
    u8 padA[0xA];
    f32 unk14;
    u8 pad18[8];
    u8 unk20;
    u8 pad21[2];
    u8 unk23;
    u8 pad24[8];
    u8 unk2C[4];
    s32 unk30[2];
    void *unk38[2];
    f32 unk40[2];
    u8 unk48[4];
    u8 pad4C[0x20];
    Ent e[2];
} S7DB78;
typedef struct { u8 pad0[4]; s32 unk4; u8 pad8[8]; } S2DBD0;
typedef struct { u8 pad0[0x54]; f32 unk54; u8 pad58[0x1B]; s8 unk73; } Obj38;
typedef struct { u8 pad0[0x18]; f32 r[3]; u8 pad24[0x18]; f32 m[0x30 / 4]; } Cam;
typedef struct {
    u8 pad0[0x18];
    f32 rx, ry, rz;
    Vec3 pos;
    f32 scale;
    f32 mtx[12];
    void *unk64;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[0xF];
    s32 unk80;
    u8 pad84[0xC];
} Model;

extern S2DBD0 slotObjects[];
extern S7DB78 pendingLevel;
extern u8 spiritEmitterActive[];
extern s32 stepperPointEffect[];
extern u8 stepperSoundOrigin[];
extern u8 animSlotIndices[];
extern s32 anchorMatrixIndexA;
extern s32 anchorMatrixIndexB;
extern s32 gFrameCounter;
extern u32 D_80030F74;
extern Vec3 D_80030F78;
extern Vec3 D_80030F84;
extern Mark D_80075B48[2][30];
extern u8 D_80030F90[];
extern u8 D_80030F9C[];
extern u8 *stepHeightState;
extern s32 gGlowEffectHandle;
extern s32 D_80075580;
extern s32 gLevelTargetReady;
extern u8 D_80031211;
extern s32 pendingLevelId;
extern s32 slotPhase;
extern u8 levelTarget[];
extern s16 D_216C56;

void *spawnEffectPoint();
s32 randomInt();
void memsetBytes();
void transformPointByMatrix();
f32 randomFloatUpTo(f32);
void spawnEffect(s32, void *, void *, f32, f32, s32);
void spawnSizedParticle(void *, f32, f32, s32, s32, s32);
s32 getOverlayStateWord();
void effectDrawRibbon();
s32 dispatchSlotHandler();
s32 queuePointEffect();
void emitEntryEffectPair();
void releaseSoundEntry();
void resetSpiritCamera();
void loadSlotEffectParams();
void playSpiritSound();
void animateWaterVertices(void *, f32, u8);
void setRippleEntryValues();
void pushMatrixStack();
void applyActorScale();
void concatTransforms();
void setupObjectLighting();
void drawObjectModel();
void popMatrixStack();
s32 effectGetHandle();
void *effectSampleTexture();
void setEffectMode();
void spawnScreenSplash();
s32 func_8022DEA0();
void func_802601CC();
void queueEffectRequest();
void setSlotPlacement();
void requestKindEffect();

#define F32(a) (*(f32 *)(a))
#define TOU32(expr, addr) ({ f32 t_ = (expr); u32 w_; if (!(F32(addr) <= t_)) { w_ = (s32)t_; } else { w_ = (s32)(t_ - F32(addr)); w_ |= 0x80000000; } w_; })

void func_8026BA68(s32 arg0) {
    Vec3 v18;
    Vec3 v28;
    Vec3 v38;
    Vec3 v48;
    Vec3 v58;
    Vec3 v68;
    Model model;
    f32 mtx[12];
    u32 color;

    switch (slotObjects[arg0].unk4) {
    case 11:
        if (pendingLevel.unk48[arg0] == 0 && pendingLevel.unk38[arg0] == NULL) {
            pendingLevel.unk38[arg0] = spawnEffectPoint(arg0);
        } else if (pendingLevel.unk48[arg0] == 1 && pendingLevel.unk40[arg0] == 0.0f) {
            Obj38 *p = pendingLevel.unk38[arg0];
            if (p != NULL && p->unk73 == 0) {
                if (spiritEmitterActive[arg0] == 0) {
                    p->unk54 = 1.0f;
                } else {
                    p->unk54 = 200.0f;
                }
                p->unk73 = 1;
                spiritEmitterActive[arg0] = 0;
            }
        }
        break;
    case 30:
        if (pendingLevel.unk48[arg0] != 1) {
            break;
        }
        if (randomInt() % 10 >= 8) {
            f32 a;
            memsetBytes(&v28, 0, 0xC);
            switch (arg0) {
            case 0:
                transformPointByMatrix(animSlotIndices, anchorMatrixIndexA, &v28, &v38);
                break;
            case 1:
                transformPointByMatrix(animSlotIndices, anchorMatrixIndexB, &v28, &v38);
                break;
            }
            v18.x = v18.z = 0.0f;
            v18.y = randomFloatUpTo(0.5f) + 0.05f;
            a = randomFloatUpTo(3.5f) + 5.0f;
            spawnEffect(0xD, &v38, &v18, a, randomFloatUpTo(0.3f) + 0.05f, 3);
        }
        if (gFrameCounter & 3) {
            break;
        }
        memsetBytes(&v48, 0, 0xC);
        switch (arg0) {
        case 0:
            transformPointByMatrix(animSlotIndices, anchorMatrixIndexA, &v48, &v58);
            break;
        case 1:
            transformPointByMatrix(animSlotIndices, anchorMatrixIndexB, &v48, &v58);
            break;
        }
        spawnSizedParticle(&v58, 2.0f, 300.0f, 0xFF, 0xFF, 0xFF);
        break;
    case 18:
        if (getOverlayStateWord(5) == 0) {
            break;
        }
        if (pendingLevel.unk48[arg0] == 1) {
            memsetBytes(&v68, 0, 0xC);
            if (D_80030F74 < 29) {
                switch (arg0) {
                case 0:
                    v28 = D_80030F78;
                    transformPointByMatrix(animSlotIndices, 9, &v28, &v38);
                    v28 = D_80030F78;
                    v28.z -= 30.0f;
                    transformPointByMatrix(animSlotIndices, 9, &v28, &v48);
                    break;
                case 1:
                    v28 = D_80030F84;
                    transformPointByMatrix(animSlotIndices, 0xD, &v28, &v38);
                    v28 = D_80030F84;
                    v28.z -= 30.0f;
                    transformPointByMatrix(animSlotIndices, 0xD, &v28, &v48);
                    break;
                }
                D_80075B48[0][D_80030F74].p = v38;
                D_80075B48[0][D_80030F74].w = 25.0f;
                D_80075B48[1][D_80030F74].p = v48;
                D_80075B48[1][D_80030F74].w = 25.0f;
                D_80030F74++;
            }
        }
        effectDrawRibbon();
        break;
    case 10: {
        s32 r = 0;
        if (pendingLevel.unk48[arg0] == 1) {
            r = dispatchSlotHandler(5, -6);
        }
        if (r == -6 || pendingLevel.unk9 == 1) {
            if (stepperPointEffect[arg0] == 0) {
                stepperPointEffect[arg0] = queuePointEffect(stepperSoundOrigin, 0x7F, D_216C56);
            }
            emitEntryEffectPair(arg0);
            if (pendingLevel.unk48[arg0] == 1) {
                spawnSizedParticle(stepperSoundOrigin, 2.0f, pendingLevel.e[arg0].f6C * 300.0f, (u32)(pendingLevel.e[arg0].f6C * 250.0f) & 0xFF,
                              (u32)(pendingLevel.e[arg0].f6C * 143.0f) & 0xFF, 0);
                {
                f32 f;
                if (pendingLevel.e[arg0].f6C < 1.0f) {
                    pendingLevel.e[arg0].f6C += pendingLevel.unk14 * 0.0065f;
                    if (1.0f < pendingLevel.e[arg0].f6C) {
                        pendingLevel.e[arg0].f6C = 1.0f;
                    }
                } else {
                    pendingLevel.e[arg0].f6C = 1.0f;
                }
                }
            } else {
                pendingLevel.e[arg0].f6C -= pendingLevel.e[arg0].f6C * 0.15f;
            }
            if (0.0f < pendingLevel.e[arg0].f78) {
                pendingLevel.e[arg0].f78 -= pendingLevel.e[arg0].f78 * 0.05f;
            } else {
                pendingLevel.e[arg0].f78 = 0.0f;
            }
            pendingLevel.e[arg0].f70 += pendingLevel.e[arg0].f6C * (pendingLevel.unk14 * 0.5f);
        } else {
            if (stepperPointEffect[arg0] != 0) {
                releaseSoundEntry(stepperPointEffect[arg0]);
                stepperPointEffect[arg0] = 0;
            }
            pendingLevel.e[arg0].f6C -= pendingLevel.e[arg0].f6C * 0.25f;
            emitEntryEffectPair(arg0);
        }
        break;
    }
    case 2:
        if (pendingLevel.unk48[arg0] == 1) {
            u32 i;
            switch (arg0) {
            case 0:
                transformPointByMatrix(animSlotIndices, anchorMatrixIndexA, D_80030F90, &v28);
                break;
            case 1:
                transformPointByMatrix(animSlotIndices, anchorMatrixIndexB, D_80030F9C, &v28);
                break;
            }
            for (i = 0; (f32)i < pendingLevel.e[arg0].f6C * 0.125f; i++) {
                f32 a;
                v18.x = v18.z = 0.0f;
                v18.y = randomFloatUpTo(0.5f) + 0.05f;
                a = pendingLevel.e[arg0].f6C * 0.041666668f + randomFloatUpTo(0.2f);
                spawnEffect(0x2C, &v28, &v18, a, randomFloatUpTo(0.5f) + 0.08f, 1);
            }
            if (pendingLevel.e[arg0].f6C < 48.0f) {
                pendingLevel.e[arg0].f6C += pendingLevel.unk14 * 0.15f;
            } else {
                pendingLevel.e[arg0].f6C = 48.0f;
            }
        } else {
            pendingLevel.e[arg0].f6C -= pendingLevel.unk14 * 0.5f;
            if (pendingLevel.e[arg0].f6C < 0.0f) {
                pendingLevel.e[arg0].f6C = 0.0f;
            }
        }
        break;
    case 29:
        if (pendingLevel.unk48[arg0] == 1) {
            pendingLevel.unk20 = 1;
            pendingLevel.unk23 = 1;
            resetSpiritCamera(2);
            pendingLevel.e[arg0].f74 = 0.0f;
            pendingLevel.e[arg0].f78 = 0.0f;
            loadSlotEffectParams(arg0, 2);
            D_80075580 = 0;
            gLevelTargetReady = 0;
            playSpiritSound(stepHeightState + 0x60, 8);
            D_80031211 = 1;
            break;
        }
        if (pendingLevel.unk48[arg0] != 2) {
            break;
        }
        memsetBytes(mtx, 0, 0x30);
        {
            u32 c = pendingLevel.e[arg0].f6C;
            color = c;
        }
        if (pendingLevel.e[arg0].f78 < 2.0f) {
            model.pos = *(Vec3 *)stepHeightState;
            model.rx = 90.0f - ((Cam *)stepHeightState)->r[0];
            model.ry = -((Cam *)stepHeightState)->r[1];
            model.rz = -((Cam *)stepHeightState)->r[2];
            model.scale = 1.0f;
            model.unk68 = 0;
            model.unk6C = 0;
            model.unk70 = 0xFF;
            mtx[0] = 1.0f;
            mtx[4] = 1.0f;
            mtx[8] = 1.0f;
            model.unk80 = effectGetHandle(0x13);
            model.unk64 = effectSampleTexture(0xA, 0);
            animateWaterVertices(&model, (f32)gFrameCounter, ((u8 *)&color)[3]);
            setRippleEntryValues(&model, 0);
            pushMatrixStack(stepHeightState + 0x3C);
            applyActorScale(&model);
            concatTransforms(model.mtx, mtx, model.mtx);
            concatTransforms(stepHeightState + 0x3C, model.mtx, stepHeightState + 0x3C);
            setupObjectLighting(&model);
            gGlowEffectHandle = model.unk80;
            drawObjectModel(&model, 1);
            popMatrixStack(stepHeightState + 0x3C);
            mtx[0] = 1.4f;
            mtx[4] = 1.4f;
            mtx[8] = 1.4f;
            animateWaterVertices(&model, (f32)gFrameCounter + 100.0f, ((u8 *)&color)[3]);
            setRippleEntryValues(&model, 0);
            pushMatrixStack(stepHeightState + 0x3C);
            applyActorScale(&model);
            concatTransforms(model.mtx, mtx, model.mtx);
            concatTransforms(stepHeightState + 0x3C, model.mtx, stepHeightState + 0x3C);
            setupObjectLighting(&model);
            gGlowEffectHandle = model.unk80;
            drawObjectModel(&model, 1);
            popMatrixStack(stepHeightState + 0x3C);
            mtx[0] = 1.2f;
            mtx[4] = 1.2f;
            mtx[8] = 1.2f;
            animateWaterVertices(&model, (f32)gFrameCounter + 100.0f, ((u8 *)&color)[3]);
            model.unk80 = effectGetHandle(7);
            setRippleEntryValues(&model, 2);
            pushMatrixStack(stepHeightState + 0x3C);
            applyActorScale(&model);
            concatTransforms(model.mtx, mtx, model.mtx);
            concatTransforms(stepHeightState + 0x3C, model.mtx, stepHeightState + 0x3C);
            setupObjectLighting(&model);
            gGlowEffectHandle = model.unk80;
            drawObjectModel(&model, 1);
            popMatrixStack(stepHeightState + 0x3C);
            if (pendingLevel.e[arg0].f6C < 255.0f) {
                pendingLevel.e[arg0].f6C += 0.8f;
            } else {
                pendingLevel.e[arg0].f6C = 255.0f;
            }
            if (pendingLevel.e[arg0].f70 < 255.0f) {
                pendingLevel.e[arg0].f70 += 0.15f;
            } else {
                pendingLevel.e[arg0].f70 = 255.0f;
            }
        }
        pendingLevel.e[arg0].f74 += pendingLevel.unk14 * 0.5f;
        if (200.0f < pendingLevel.e[arg0].f74 && pendingLevel.e[arg0].f78 == 0.0f) {
            setEffectMode(4, 0x32, 0, 0, 0);
            pendingLevel.e[arg0].f78 = 1.0f;
            spawnScreenSplash();
        }
        if (pendingLevel.e[arg0].f78 == 1.0f) {
            if (!(func_8022DEA0() & 0xFF)) {
                func_802601CC();
                if (pendingLevelId == -1) {
                    setEffectMode(5, 0x32, 0, 0, 0);
                    pendingLevel.unk23 = 0;
                    pendingLevel.unk20 = 0;
                    queueEffectRequest(levelTarget, animSlotIndices, 1, 0xA, 0, 2);
                    setSlotPlacement(-1, 1);
                    requestKindEffect(-1, 1, 0);
                    D_80031211 = 0;
                    slotPhase = 5;
                } else {
                    D_80031211 = 1;
                    pendingLevel.unk23 = 1;
                }
            }
        }
        loadSlotEffectParams(arg0, 2);
        break;
    }
    if (!(pendingLevel.unk2C[arg0] & 1)) {
        pendingLevel.unk40[arg0] += pendingLevel.unk14;
    }
}
