typedef struct Obj {
    u8 pad0[0x20];
    s16 f20;
    u8 pad22[0xA];
    s16 f2C;
    u8 pad2E[0xD];
    u8 f3B;
    u8 f3C;
    u8 pad3D[3];
    u8 f40;
    u8 pad41[3];
    u32 f44;
    u32 f48;
    u8 pad4C[3];
    s8 f4F;
    u8 pad50[4];
    s8 f54;
    u8 pad55[5];
    s16 f5A;
    u8 pad5C[0x10];
    f32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    u8 pad7C[4];
    f32 f80;
    f32 f84;
    u8 pad88[0xA];
    u16 f92;
    u16 f94;
    u8 pad96[0x2E];
    f32 fC4;
    f32 fC8;
    f32 fCC;
    u8 padD0[0x3C];
    s16 *f10C;
} Obj;
typedef struct Pl {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[8];
    f32 f28;
} Pl;
typedef struct S108 { u8 pad[0x10]; s32 f10; u8 pad14[0x58]; } S108;
typedef struct S52 { u8 pad[8]; s16 f8; u8 pad0A[0x2A]; } S52;

extern Obj *gPlayerActor;
extern Pl *gPlayerMotion;
extern s32 spawnTriggersDisabled;
extern s8 D_8007AFBC;
extern f32 D_8007B264, D_8007B268, D_8007B26C;
extern s32 gFragTimeSteps[];
extern s32 slotObjects[];
extern s32 D_8004EC88[];
extern s32 gInputFlags;
extern S108 gWeaponTable[];
extern S52 gLevelInfo[];
extern s32 currentLevel;
extern f32 D_80075590;
extern s32 stepperSoundOrigin;
extern char D_80036650[];
extern char D_80036640[];
extern struct { u8 pad[0x24]; f32 f24, f28, f2C; } levelTarget;

s32 getOverlayStateWord(s32);
s32 gameFlagIsSet(s32);
u8 tryPlayerSweepShot(void);
void setPlayerState(u8);
void updatePlayerDamage(void);
void playerTurnDelta(void);
void updatePlayerFloorFlag(void);
void integratePlayerMotion(void);
s32 findZoneIdAtPlayer(s32);
void updateAimWeaponState(s32, s32);
void updatePlayerGroundProbe(void);
void updateFragmentVariant(void *);
void loadLevelEntry(s32);
void selectPlayerState(s32, s32, s32, s32);
void decayPlayerAimEntries(void);
void updatePlayerAimEntries(void);
void selectBestPathNode(void);
void func_80291AC8(s32);
u8 tryPlayerTargetState(s32, s32);
u8 tryMoveToLevelTarget(s32);
void requestPlayerTargetChangeDefault(s32, s32);
void updatePlayerPathStep(s32);
void turnPlayerToTarget(s32);
void startPlayerStrike(void *, s32);
u8 updatePlayerTurn(s32);
u8 requestPlayerState(s32);
void func_802705B8(s32);
void snapPlayerToPathNode(s32);
void setPlayerStateWithEffect(s32, void *, s32);
void requestPlayerTargetUnlessCurrent(s32, s32, s32, s32);
void tryCompletePlayerTurn(s32);
void func_80271370(void);
void requestPlayerStateOrFallback(s32, s32, s32);
s32 randomInt(void);
void queueSoundWithPan(s32, s32, s32);
void enterWeaponState(s32);
void stopPlayerEffect(s32, s32);
u8 tryPlayerAimOrFire(s32, f32);
void applyActorScale(void *);
void updateEntryAim(s32, s32, void *, void *, void *, void *, f32);

void func_80290BE0(void) {
    Obj *p8007AFF8;
    u8 x;
    s32 s;
    f32 sv;
    u32 r;
    f32 f;
    u32 t;

    D_8007AFBC = 0;
    if (spawnTriggersDisabled == 1) {
        updatePlayerGroundProbe();
        updateFragmentVariant(gPlayerMotion);
        return;
    }
    if (!(gPlayerActor->f44 & 0x10000000) && gameFlagIsSet(0x8B) == 0) {
        Obj *p8007AFF8_a1;
        loadLevelEntry(9);
        do {
            p8007AFF8_a1 = gPlayerActor;
            p8007AFF8_a1->f44 &= ~0x10;
        } while (0);
        return;
    }
    updatePlayerFloorFlag();
    if (!tryPlayerSweepShot()) return;
    updatePlayerDamage();
    playerTurnDelta();
    f = -90.0f;
    D_8007B264 = f;
    D_8007B268 = f;
    D_8007B26C = f;
    {
        Obj *p = gPlayerActor;
        f32 cc = p->fCC;
        sv = p->f6C;
        p->f48 |= 0x4000;
        if (cc <= 0.0f) {
            switch (p->f3B) {
            case 0:
            case 13:
            case 14:
                break;
            default: {
                s = findZoneIdAtPlayer(1);
                if ((s & 0xFFFF) != 0xFFFF) {
                    Obj *q = gPlayerActor;
                    q->f94 = 1;
                    q->f92 = s;
                    q->f20 = s;
                    q->fCC = 300.0f;
                    setPlayerState(0xB);
                }
            }
            }
        } else {
            p->fCC = cc - (f32)gFragTimeSteps[1];
        }
    }
    x = 0;
    if (getOverlayStateWord(5)) {
        if (slotObjects[1] == 10) x = slotObjects[3] != 0;
        if (slotObjects[5] == 10) {
            if (slotObjects[7] != 0) x = 1;
        }
    }
    updateAimWeaponState(0x30, 0x3D);
    switch (gPlayerActor->f3B) {
    case 0:
        selectPlayerState(10, 10, 10, 0x4B);
        D_8007AFBC = 1;
        return;
    case 1:
        setPlayerState(0xB);
        gPlayerActor->f4F = 5;
        return;
    case 2:
        decayPlayerAimEntries();
        p8007AFF8 = gPlayerActor;
        p8007AFF8->f44 &= 0xFFFF7FFF;
        if (!(u8)x) {
            if (tryPlayerTargetState(7, gWeaponTable[gPlayerActor->f40].f10) == 1) break;
        }
        if (gPlayerActor->f3C != 2 && !(u8)x && gPlayerActor->f4F == 0) {
            s = (u16)gPlayerActor->f20;
            gPlayerActor->f20 = -1;
            if (tryMoveToLevelTarget(6) == 1) {
                if (gPlayerActor->f3C != 3) break;
                func_80291AC8(-1);
                break;
            }
            gPlayerActor->f20 = s;
        }
        requestPlayerTargetChangeDefault(0x18, 0x7D);
        updatePlayerPathStep(4);
        {
            Obj *p = gPlayerActor;
            if (p->f94 == 0) break;
            if (p->f20 != -1) break;
            p->f70 = levelTarget.f24;
            p->f74 = levelTarget.f28;
            p->f78 = levelTarget.f2C;
            p->f44 |= 0x40;
            turnPlayerToTarget(0x18);
        }
        break;
    case 7:
        decayPlayerAimEntries();
        startPlayerStrike(D_80036650, 4);
        break;
    case 9:
        if (updatePlayerTurn(4) == 1) {
            setPlayerState(2);
            return;
        }
        requestPlayerState(7);
        break;
    case 4:
        func_802705B8(5);
        if (gPlayerActor->f3B == 5) {
            if (gPlayerActor->f3C == 4) {
                if (x == 1) goto L27C;
            }
        }
        break;
    case 11:
        decayPlayerAimEntries();
        snapPlayerToPathNode(5);
        return;
    case 12:
        setPlayerStateWithEffect(2, D_80036640, 4);
        break;
    case 5:
        requestPlayerTargetUnlessCurrent(0x18, 0x18, 0x18, 0x4B);
        tryCompletePlayerTurn(2);
        if (gPlayerActor->f3C == 3) return;
        break;
    case 16:
        setPlayerState(2);
        break;
    case 3:
        func_80271370();
        return;
    case 15:
        requestPlayerTargetChangeDefault(0x1F, 0x64);
        tryCompletePlayerTurn(2);
        return;
    case 14:
        if (gPlayerActor->f10C[2] == 0x19) {
            gPlayerActor->f5A = 1;
            gPlayerActor->f44 &= ~0x2000;
        }
        requestPlayerStateOrFallback(0x11, 0x19, 0xA);
        if (requestPlayerState(0xD) == 1) {
            if (gLevelInfo[currentLevel].f8 == 0) {
                queueSoundWithPan((randomInt() & 0x10) ? 0x32 : 0x33, 0x3F, 0x7FFF);
            }
        }
        break;
    case 13:
        requestPlayerTargetChangeDefault(0x14, 0x4B);
        enterWeaponState(2);
        break;
    case 6:
        decayPlayerAimEntries();
        requestPlayerTargetUnlessCurrent(0x18, 0x18, 0x18, 0x4B);
        tryCompletePlayerTurn(0xA);
        if (gPlayerActor->f3B != 0xA) return;
        {
            s32 v = randomInt();
            s32 a;
            if (v % 100 < 50 || !(__builtin_fabs(gPlayerMotion->f28 - D_80075590) < 200.0)) a = 0xD;
            else a = 8;
            stopPlayerEffect(a, 0x64);
        }
        return;
    case 10:
        updatePlayerAimEntries();
        if (x == 1) {
L27C:
            setPlayerState(0x16);
            break;
        }
        if ((D_8004EC88[0] == (s32)gPlayerMotion || D_8004EC88[1] == (s32)gPlayerMotion)
            && gPlayerActor->f80 < 422500.0f
            && (gInputFlags & 0x1800020)) {
            Obj *p = gPlayerActor;
            p->fC8 = p->fC8 + (f32)gFragTimeSteps[1];
            if (60.0f < p->fC8) {
                f32 g = p->f84;
                g += 180.0f;
                if (g < 0.0f) g += 360.0f;
                if (360.0f < g) g -= 360.0f;
                gPlayerMotion->f1C = g;
                gPlayerActor->f2C = (u32)g;
                applyActorScale(gPlayerMotion);
            }
        } else {
            gPlayerActor->fC8 = 0;
        }
        if (gPlayerActor->fC8 < 60.0f) {
            updatePlayerTurn(0x16);
            if (tryPlayerTargetState(7, gWeaponTable[gPlayerActor->f40].f10) == 1) break;
        }
        updateEntryAim(7, 1, gPlayerActor->f10C, &stepperSoundOrigin, (char *)gPlayerMotion + 0x18, (char *)gPlayerMotion + 0x24, D_8007B26C);
        updateEntryAim(8, 1, gPlayerActor->f10C, &stepperSoundOrigin, (char *)gPlayerMotion + 0x18, (char *)gPlayerMotion + 0x24, D_8007B264);
        updateEntryAim(9, 1, gPlayerActor->f10C, &stepperSoundOrigin, (char *)gPlayerMotion + 0x18, (char *)gPlayerMotion + 0x24, D_8007B268);
        gPlayerActor->f54 = 0xA;
        requestPlayerState(6);
        return;
    case 22:
        decayPlayerAimEntries();
        selectBestPathNode();
        {
            Obj *p = gPlayerActor;
            u16 a = p->f92;
            p->f94 = 1;
            p->f20 = a;
            setPlayerState(0xB);
        }
        break;
    case 24:
        requestPlayerTargetUnlessCurrent(0x18, 0x18, 0x18, 0x4B);
        tryCompletePlayerTurn(0x17);
        if (gPlayerActor->f3B != 0x17) return;
        stopPlayerEffect(0x20, 0x64);
        gPlayerActor->fC4 = (f32)((randomInt() & 0x1FF) + 0x1FF);
        return;
    case 23:
        updatePlayerAimEntries();
        gPlayerActor->f94 = 0;
        if (tryPlayerAimOrFire(6, sv) == 1) func_80291AC8(-1);
        {
            Obj *p = gPlayerActor;
            p->fC4 = p->fC4 - (f32)gFragTimeSteps[1];
            if (p->fC4 < 0.0f) {
                p->f20 = -1;
                setPlayerState(0xB);
                break;
            }
            if (requestPlayerState(p->f3B) == 1) {
                func_80291AC8(-1);
                r = randomInt() % 100;
                if (r < 0x64) stopPlayerEffect(0xF, 0x64);
                if (r < 0x46) stopPlayerEffect(0x20, 0x64);
                if (r < 0x32) stopPlayerEffect(9, 0x64);
                if (r < 0x19) stopPlayerEffect(7, 0x64);
            }
        }
        break;
    }
    integratePlayerMotion();
}
