typedef struct { f32 x, y, z; } Vec3;

typedef struct {
    char pad0[4];
    s16 m4;
    char pad6[0x16];
    s16 m1C;
} Ctl;

typedef struct {
    char pad0[0x1C];
    s16 pad:14;
    s16 b:1;
    s16 c:1;
} Ctl2;
typedef struct {
    char pad0[0x1C];
    u16 pad:14;
    u16 ub:1;
    u16 c:1;
} Ctl3;
#define ub b
typedef struct {
    char pad0[0x3B];
    u8 m3B;
    char pad3C[0x8];
    u32 m44;
    s32 m48;
    char pad4C[0xE];
    s16 m5A;
    char pad5C[0x24];
    f32 m80;
    char pad84[0xE];
    u16 m92;
    u16 m94;
    char pad96[0xA];
    s16 mA0;
    char padA2[0x6A];
    Ctl *m10C;
} Player;

typedef struct {
    char pad0[2];
    u16 m2;
} Anim;

typedef struct {
    char pad0[0xC];
    void *mC;
} Link;

typedef struct {
    char pad0[0x20];
    f32 m20;
    char pad24[4];
    s16 m28;
    char pad2A[2];
    s16 m2C;
    char pad2E[0x12];
    u16 m40;
    char pad42[2];
    s32 m44;
    s16 m48;
    char pad4A[4];
    s16 m4E;
    char pad50[2];
    s16 m52;
    u16 m54;
    char pad56[7];
    u8 m5D;
    char pad5E[0xA];
    Anim *m68;
    char pad6C[0x98];
    Link *m104;
    char pad108[0x20];
    u8 m128;
    char pad129[3];
    u32 m12C;
    char pad130[8];
    u8 m138;
    char pad139[3];
    u8 m13C;
    u8 m13D;
    u16 m13E;
    u16 m140;
    u8 m142;
} Ent;

typedef struct {
    char pad0[0xC];
    s16 mC;
    s16 mE;
    s16 m10;
} Cam;

typedef struct {
    char pad0[0x1C];
    f32 m1C;
    char pad20[4];
    Vec3 m24;
    char pad30[0x34];
    Cam *m64;
} Obj;

typedef struct {
    char pad0[0x3E];
    u8 m3E;
} Mode;

typedef struct {
    char pad0[0x14];
    Mode *m14;
} Game;

typedef struct {
    char pad0[8];
    s16 m8;
    char padA[0x2A];
} Room;

typedef struct {
    u8 m0, m1, m2, m3;
} Flags;

typedef struct {
    Obj *m0;
    Obj *m4;
} Pair;

extern Game *activeSkin;
extern s32 spawnTriggersDisabled;
extern Obj *gPlayerMotion;
extern Player *gPlayerActor;
extern Ent *gPlayerWeaponState;
extern s16 D_8004EC26;
extern u16 packedWordCountKind3;
extern u16 D_800273F4;
extern Flags gPointDoneFlags;
extern Pair D_8004EC88;
extern s32 D_800331B8;
extern s32 D_80033620;
extern s32 D_800337F4;
extern s32 D_80033148;
extern s32 stepperSoundOrigin;
extern u32 gFragDecaySteps;
extern u16 D_80052776;
extern f32 D_80075590;
extern s32 currentLevel;
extern Room D_00209890[];
extern u8 D_8007B008;
extern char D_00214C30[];
extern char D_00214C4C[];

void memsetBytes(void *, s32, s32);
void checkPlayerLanding(void);
void updatePlayerGroundProbe(void);
void updateFragmentVariant(Obj *);
s32 gameFlagIsSet(s32);
void updatePlayerDamage(void);
void loadLevelEntry(s32);
void applyActorScale(Obj *);
s32 packPointerHalves(s32, s32);
f32 headingBetween(Vec3 *, void *);
void pushActorMotionNode(Ent *, void *, void *);
s16 findNearestPathNode(Vec3 *, f32);
void setPlayerState(s32);
void advanceWeaponSlots(void);
u8 tryPlayerSweepShot(void);
void playerTurnDelta(void);
void updatePlayerMotionProbePoints(Ent *);
void updateTargetSweepOffset(Ent *);
void updateWeaponSequence(Ent *);
s16 findZoneIdForPlayer(u16);
u32 randomInt(void);
void func_8010D1A0(Ent *);
void selectPlayerState(s32, s32, s32, s32);
void requestPlayerTargetChangeDefault(s32, s32);
u8 requestPlayerState(s32);
void loadTrackByName(s32, char *, s32, s32);
void enterWeaponState(s32);
void func_8010D9EC(Link *, Ent *);
void setPlayerStateWithEffect(s32, void *, s32);
void tryStartPlayerAnim(Ent *, u16);
u8 updateWalkerSteering(Ent *);
s16 findClosestSweepableNode(Vec3 *, s32, s16);
void updatePathNodeProgress(Ent *);
void startPlayerAnimIfAllowed(Ent *, s32);
u8 checkPlayerLinkReady(void);
void steerPlayerTurnLimited(Ent *, void *);
void stepPlayerMotion(Player *, Ent *);

void func_80282AB0(void) {
    Vec3 buf;
    Ent *t;
    s16 s;
    u8 v;
    Ctl *q;

    memsetBytes(&buf, 0, 0xC);
    if (activeSkin->m14->m3E != 2) {
        return;
    }
    checkPlayerLanding();
    if (spawnTriggersDisabled == 1) {
        updatePlayerGroundProbe();
        updateFragmentVariant(gPlayerMotion);
        return;
    }
    if (gameFlagIsSet(0x71) == 0) {
        updatePlayerDamage();
        if (gPlayerActor->m48 & 0x10000) {
            loadLevelEntry(8);
            D_8004EC26 = 1;
        }
    }
    gPlayerMotion->m64->mC = 0;
    gPlayerMotion->m64->mE = 0;
    gPlayerMotion->m64->m10 = 0;
    applyActorScale(gPlayerMotion);
    t = (Ent *) packPointerHalves(gPlayerActor->m94, gPlayerActor->m92);
    t->m40 = packedWordCountKind3;
    t->m48 = D_800273F4;
    t->m20 = *(f32 *) 0x214C68;
    gPlayerWeaponState = t;
    if (gPointDoneFlags.m3 == 0) {
        if (D_8004EC26 == -1) {
            gPlayerMotion->m1C = headingBetween(&gPlayerMotion->m24, &stepperSoundOrigin);
            return;
        }
        t->m128 = 1;
        gPlayerWeaponState->m12C = 1200;
        gPointDoneFlags.m3 = 1;
        pushActorMotionNode(gPlayerWeaponState, (char *) gPlayerWeaponState + 0x74, &D_800331B8);
        gPlayerWeaponState->m28 = findNearestPathNode(&gPlayerMotion->m24, 2000.0f);
        gPlayerActor->m44 &= ~0x40000;
        setPlayerState(2);
        advanceWeaponSlots();
    }
    if (tryPlayerSweepShot() == 0) {
        return;
    }
    playerTurnDelta();
    if (gPlayerActor->m3B != 1) {
        updatePlayerMotionProbePoints(gPlayerWeaponState);
        updateTargetSweepOffset(gPlayerWeaponState);
    }
    updateWeaponSequence(gPlayerWeaponState);
    v = gPlayerActor->m3B;
    if (v != 0 && v != 0xE && v != 0xD) {
        s = findZoneIdForPlayer(3);
        if ((u16) s != 0xFFFF && gPlayerActor->m3B != 0x14) {
            gPlayerWeaponState->m2C = s;
            gPlayerWeaponState->m13D = 0;
            setPlayerState(0x14);
        }
        if ((D_8004EC88.m0 == gPlayerMotion || D_8004EC88.m4 == gPlayerMotion)
            && gPlayerActor->m3B != 0x15 && gPlayerActor->m3B != 0x16) {
            gPlayerWeaponState->m13E += D_80052776;
            if (gPlayerWeaponState->m13E >= 0x3D) {
                setPlayerState(0x15);
                if ((randomInt() & 1) && gPlayerActor->m80 > *(f32 *) 0x214C6C) {
                    setPlayerState(0x16);
                }
                gPlayerWeaponState->m13C = 0;
            }
        } else {
            gPlayerWeaponState->m13E = 0;
        }
        if (gPlayerWeaponState->m138 >= 8) {
            Link *l = gPlayerWeaponState->m104;
            if (l->mC != &D_80033620 && l != (Link *) ((char *) gPlayerWeaponState + 0x74)) {
                func_8010D1A0(gPlayerWeaponState);
                pushActorMotionNode(gPlayerWeaponState, (char *) gPlayerWeaponState + 0xBC, &D_80033620);
            }
        }
        if (gPlayerWeaponState->m128 == 0) {
            if (gPlayerWeaponState->m12C < 1200) {
                gPlayerWeaponState->m12C += gFragDecaySteps;
            } else {
                gPlayerWeaponState->m128 = 1;
            }
        }
        if (*(f64 *) 0x214C70 < __builtin_fabs(gPlayerMotion->m24.y - D_80075590)) {
            gPlayerWeaponState->m140 += D_80052776;
            if (gPlayerWeaponState->m140 >= 0x29) {
                gPlayerWeaponState->m142 = 1;
            } else {
                gPlayerWeaponState->m142 = 0;
            }
        } else {
            gPlayerWeaponState->m140 = 0;
            gPlayerWeaponState->m142 = 0;
        }
    }
    if (!(gPlayerActor->m3B == 0xD || gPlayerActor->m3B == 0xE) || D_00209890[currentLevel].m8 == 1) {
        updatePlayerDamage();
    }
    switch (gPlayerActor->m3B) {
    case 0:
        selectPlayerState(6, 6, 6, 0x4B);
        D_8007B008 = 1;
        return;
    case 14:
        q = gPlayerActor->m10C;
        if (q->m4 == 0x11) {
            s32 f = q->m1C;
            if (f & 2) {
                gPlayerActor->m5A = 1;
                gPlayerActor->mA0 += D_80052776;
                gPlayerActor->m44 &= ~0x2000;
                if (gPlayerActor->mA0 >= 0x79) {
                    requestPlayerTargetChangeDefault(0x12, 0xA);
                }
            }
        } else if (q->m4 == 0x12) {
            if (requestPlayerState(0xD) != 0) {
                s32 x = D_00209890[currentLevel].m8;
                gPlayerActor->mA0 = 0;
                if (x == 0) {
                    if (randomInt() & 0x10) {
                        loadTrackByName(0x14, D_00214C30, 1, 0x7F);
                    } else {
                        loadTrackByName(0x14, D_00214C4C, 1, 0x7F);
                    }
                }
            }
        } else {
            requestPlayerTargetChangeDefault(0x11, 0xA);
        }
        break;
    case 13:
        requestPlayerTargetChangeDefault(0x10, 0x4B);
        enterWeaponState(2);
        break;
    case 1:
        requestPlayerTargetChangeDefault(0xC, 0x64);
        return;
    case 2:
        gPlayerActor->m44 &= ~0x8000;
        func_8010D9EC(gPlayerWeaponState->m104, gPlayerWeaponState);
        break;
    case 12:
        if (gPlayerWeaponState->m54 == 0) {
            gPlayerWeaponState->m54 = 1;
            gPlayerWeaponState->m4E = 0;
            gPlayerWeaponState->m52 = 0;
        }
        setPlayerStateWithEffect(2, &D_80033148, 4);
        gPlayerWeaponState->m5D = 1;
        break;
    case 20:
        switch (gPlayerWeaponState->m13D) {
        case 0:
            gPlayerWeaponState->m28 = -3;
            gPlayerWeaponState->m13D++;
        case 1:
            tryStartPlayerAnim(gPlayerWeaponState, gPlayerWeaponState->m68->m2);
            if (updateWalkerSteering(gPlayerWeaponState) != 0) {
                setPlayerState(2);
            }
            break;
        }
        break;
    case 21:
        tryStartPlayerAnim(gPlayerWeaponState, gPlayerWeaponState->m68->m2);
        switch (gPlayerWeaponState->m13C) {
        case 0:
            gPlayerWeaponState->m28 = -3;
            if ((gPlayerWeaponState->m2C = findClosestSweepableNode(&gPlayerMotion->m24, gPlayerWeaponState->m44, gPlayerWeaponState->m48)) == -1) {
                setPlayerState(2);
            }
            gPlayerWeaponState->m13C++;
            break;
        case 1:
            if (updateWalkerSteering(gPlayerWeaponState) != 0) {
                setPlayerState(2);
            }
            break;
        }
        break;
    case 22:
        updatePathNodeProgress(gPlayerWeaponState);
        switch (gPlayerWeaponState->m13C) {
        case 0:
            startPlayerAnimIfAllowed(gPlayerWeaponState, 9);
            gPlayerWeaponState->m13C++;
            break;
        case 1:
            if (checkPlayerLinkReady() != 0) {
                tryStartPlayerAnim(gPlayerWeaponState, 8);
                gPlayerWeaponState->m13C++;
            }
            break;
        case 2:
            if (checkPlayerLinkReady() != 0) {
                setPlayerState(2);
            }
            break;
        }
        break;
    default:
        setPlayerState(2);
        break;
    }
    steerPlayerTurnLimited(gPlayerWeaponState, &D_800337F4);
    stepPlayerMotion(gPlayerActor, gPlayerWeaponState);
    D_8004EC88.m0 = 0;
    D_8004EC88.m4 = 0;
}
