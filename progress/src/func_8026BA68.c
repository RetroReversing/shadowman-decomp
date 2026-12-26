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

extern S2DBD0 gSlotObjects[];
extern S7DB78 pendingLevel;
extern u8 spiritEmitterActive[];
extern s32 D_80075500[];
extern u8 stepperSoundPos[];
extern u8 effectMatrices[];
extern s32 D_80072BC8;
extern s32 D_80072BCC;
extern s32 D_8005276C;
extern u32 D_80030F74;
extern Vec3 D_80030F78;
extern Vec3 D_80030F84;
extern Mark D_80075B48[2][30];
extern u8 D_80030F90[];
extern u8 D_80030F9C[];
extern u8 *stepHeightState;
extern s32 glowTexture;
extern s32 D_80075580;
extern s32 D_800755F8;
extern u8 D_80031211;
extern s32 D_8005E9CC;
extern s32 D_80030C74;
extern u8 levelTarget[];
extern s16 D_216C56;

void *func_8029BF00();
s32 randomInt();
void memsetBytes();
void transformPointByMatrix();
f32 randomFloatUpTo(f32);
void spawnEffect(s32, void *, void *, f32, f32, s32);
void func_8029FB2C(void *, f32, f32, s32, s32, s32);
s32 func_80268AF8();
void effectDrawRibbon();
s32 func_80268E6C();
s32 queuePointEffect();
void emitEntryEffectPair();
void releaseSoundEntry();
void func_8026413C();
void loadSlotEffectParams();
void playSpiritSound();
void animateWaterVertices(void *, f32, u8);
void func_8026CB44();
void func_802397D0();
void applyActorScale();
void func_802398C8();
void func_802383C0();
void func_802244AC();
void func_8023981C();
s32 effectGetHandle();
void *effectSampleTexture();
void setEffectMode();
void func_8029FD28();
s32 func_8022DEA0();
void func_802601CC();
void queueEffectRequest();
void func_80246F50();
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

    switch (gSlotObjects[arg0].unk4) {
    case 11:
        if (pendingLevel.unk48[arg0] == 0 && pendingLevel.unk38[arg0] == NULL) {
            pendingLevel.unk38[arg0] = func_8029BF00(arg0);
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
                transformPointByMatrix(effectMatrices, D_80072BC8, &v28, &v38);
                break;
            case 1:
                transformPointByMatrix(effectMatrices, D_80072BCC, &v28, &v38);
                break;
            }
            v18.x = v18.z = 0.0f;
            v18.y = randomFloatUpTo(0.5f) + 0.05f;
            a = randomFloatUpTo(3.5f) + 5.0f;
            spawnEffect(0xD, &v38, &v18, a, randomFloatUpTo(0.3f) + 0.05f, 3);
        }
        if (D_8005276C & 3) {
            break;
        }
        memsetBytes(&v48, 0, 0xC);
        switch (arg0) {
        case 0:
            transformPointByMatrix(effectMatrices, D_80072BC8, &v48, &v58);
            break;
        case 1:
            transformPointByMatrix(effectMatrices, D_80072BCC, &v48, &v58);
            break;
        }
        func_8029FB2C(&v58, 2.0f, 300.0f, 0xFF, 0xFF, 0xFF);
        break;
    case 18:
        if (func_80268AF8(5) == 0) {
            break;
        }
        if (pendingLevel.unk48[arg0] == 1) {
            memsetBytes(&v68, 0, 0xC);
            if (D_80030F74 < 29) {
                switch (arg0) {
                case 0:
                    v28 = D_80030F78;
                    transformPointByMatrix(effectMatrices, 9, &v28, &v38);
                    v28 = D_80030F78;
                    v28.z -= 30.0f;
                    transformPointByMatrix(effectMatrices, 9, &v28, &v48);
                    break;
                case 1:
                    v28 = D_80030F84;
                    transformPointByMatrix(effectMatrices, 0xD, &v28, &v38);
                    v28 = D_80030F84;
                    v28.z -= 30.0f;
                    transformPointByMatrix(effectMatrices, 0xD, &v28, &v48);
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
            r = func_80268E6C(5, -6);
        }
        if (r == -6 || pendingLevel.unk9 == 1) {
            if (D_80075500[arg0] == 0) {
                D_80075500[arg0] = queuePointEffect(stepperSoundPos, 0x7F, D_216C56);
            }
            emitEntryEffectPair(arg0);
            if (pendingLevel.unk48[arg0] == 1) {
                func_8029FB2C(stepperSoundPos, 2.0f, pendingLevel.e[arg0].f6C * 300.0f, (u32)(pendingLevel.e[arg0].f6C * 250.0f) & 0xFF,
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
            if (D_80075500[arg0] != 0) {
                releaseSoundEntry(D_80075500[arg0]);
                D_80075500[arg0] = 0;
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
                transformPointByMatrix(effectMatrices, D_80072BC8, D_80030F90, &v28);
                break;
            case 1:
                transformPointByMatrix(effectMatrices, D_80072BCC, D_80030F9C, &v28);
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
            func_8026413C(2);
            pendingLevel.e[arg0].f74 = 0.0f;
            pendingLevel.e[arg0].f78 = 0.0f;
            loadSlotEffectParams(arg0, 2);
            D_80075580 = 0;
            D_800755F8 = 0;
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
            animateWaterVertices(&model, (f32)D_8005276C, ((u8 *)&color)[3]);
            func_8026CB44(&model, 0);
            func_802397D0(stepHeightState + 0x3C);
            applyActorScale(&model);
            func_802398C8(model.mtx, mtx, model.mtx);
            func_802398C8(stepHeightState + 0x3C, model.mtx, stepHeightState + 0x3C);
            func_802383C0(&model);
            glowTexture = model.unk80;
            func_802244AC(&model, 1);
            func_8023981C(stepHeightState + 0x3C);
            mtx[0] = 1.4f;
            mtx[4] = 1.4f;
            mtx[8] = 1.4f;
            animateWaterVertices(&model, (f32)D_8005276C + 100.0f, ((u8 *)&color)[3]);
            func_8026CB44(&model, 0);
            func_802397D0(stepHeightState + 0x3C);
            applyActorScale(&model);
            func_802398C8(model.mtx, mtx, model.mtx);
            func_802398C8(stepHeightState + 0x3C, model.mtx, stepHeightState + 0x3C);
            func_802383C0(&model);
            glowTexture = model.unk80;
            func_802244AC(&model, 1);
            func_8023981C(stepHeightState + 0x3C);
            mtx[0] = 1.2f;
            mtx[4] = 1.2f;
            mtx[8] = 1.2f;
            animateWaterVertices(&model, (f32)D_8005276C + 100.0f, ((u8 *)&color)[3]);
            model.unk80 = effectGetHandle(7);
            func_8026CB44(&model, 2);
            func_802397D0(stepHeightState + 0x3C);
            applyActorScale(&model);
            func_802398C8(model.mtx, mtx, model.mtx);
            func_802398C8(stepHeightState + 0x3C, model.mtx, stepHeightState + 0x3C);
            func_802383C0(&model);
            glowTexture = model.unk80;
            func_802244AC(&model, 1);
            func_8023981C(stepHeightState + 0x3C);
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
            func_8029FD28();
        }
        if (pendingLevel.e[arg0].f78 == 1.0f) {
            if (!(func_8022DEA0() & 0xFF)) {
                func_802601CC();
                if (D_8005E9CC == -1) {
                    setEffectMode(5, 0x32, 0, 0, 0);
                    pendingLevel.unk23 = 0;
                    pendingLevel.unk20 = 0;
                    queueEffectRequest(levelTarget, effectMatrices, 1, 0xA, 0, 2);
                    func_80246F50(-1, 1);
                    requestKindEffect(-1, 1, 0);
                    D_80031211 = 0;
                    D_80030C74 = 5;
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
