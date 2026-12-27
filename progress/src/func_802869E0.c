typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0xC]; void *data; } Anim;
typedef struct {
    u8 pad00[0x3B];
    u8 mode;
    u8 pad3C[0x44 - 0x3C];
    s32 flags;
    u8 pad48[0x5A - 0x48];
    s16 field5A;
    u8 pad5C[0x92 - 0x5C];
    u16 field92;
    u16 field94;
} Player;
typedef struct {
    u8 pad00[0x20];
    f32 field20;
    u8 pad24[4];
    s16 field28;
    u8 pad2A[2];
    u16 field2C;
    u8 pad2E[0x5D - 0x2E];
    u8 field5D;
    u8 pad5E[0x68 - 0x5E];
    u16 *field68;
    u8 pad6C[0x74 - 0x6C];
    u8 anim74[0x48];
    u8 animBC[0x48];
    Anim *anim;
    u8 pad108[0x128 - 0x108];
    u8 field128;
    u8 pad129[3];
    u32 field12C;
    u8 pad130[8];
    u8 field138;
    u8 pad139[3];
    u16 field13C;
    u8 pad13E[0x170 - 0x13E];
    u16 field170;
} Boss;
typedef struct { u8 pad0[0xC]; s16 c, e, g; } Vel;
typedef struct { u8 pad0[0x24]; Vec3 pos; u8 pad30[0x64 - 0x30]; Vel *vel; } Obj;
typedef struct { u8 pad00[8]; s16 field8; u8 pad0A[0x2A]; } Row209890;

Boss *packPointerHalves(s32, s32);
void checkPlayerLanding(void);
u16 findZoneIdForPlayer(u16);
void tryStartPlayerAnim(Boss *, s32);
void updateTargetSweepOffset(Boss *);
void updatePlayerMotionProbePoints(Boss *);
u8 updateWalkerSteering(Boss *);
s16 findNearestPathNode(Vec3 *, f32);
void stepPlayerMotion(Player *, Boss *);
void pushActorMotionNode(Boss *, void *, void *);
void func_8010D1A0(Boss *);
void *pickMotionEntry(Boss *, void **, s32);
void func_8010D9EC(Anim *, Boss *);
void steerPlayerTurnLimited(Boss *, void *);
void applyActorScale(Obj *);
s32 gameFlagIsSet(s32);
u8 tryPlayerSweepShot(void);
void setPlayerState(u8);
void updatePlayerDamage(void);
void requestPlayerTargetChangeDefault(s32, s32);
void playerTurnDelta(void);
void func_802737DC(void);
void enterWeaponState(s32);
void setPlayerStateWithEffect(s32, void *, s32);
void updatePlayerGroundProbe(void);
void attachCameraToPlayerJoint(void);
void updateFragmentVariant(Obj *);
void loadLevelEntry(s32);

extern Row209890 gLevelInfo[];
extern u8 D_80034754[], D_800347C0[], D_80034858[], D_800349C4[], D_80034A14[], D_80034B38[], D_80034B4C[];
extern s32 spawnTriggersDisabled;
extern u8 D_8004EC85;
extern Obj *D_8004EC88[];
extern s32 gFragDecaySteps;
extern u16 D_80052776;
extern Obj *gPlayerMotion;
extern s32 currentLevel;
extern Player *gPlayerActor;
extern Boss *gCamera;
extern u32 D_8007B1E4;

static inline void distSq(Vec3 *a, Vec3 *b, Vec3 *d, f32 *out)
{
    d->x = a->x - b->x;
    d->y = a->y - b->y;
    d->z = a->z - b->z;
    *out = d->x * d->x + d->y * d->y + d->z * d->z;
}

void func_802869E0(void)
{
    void *anims[2];
    Vec3 home = { 20700.0f, 2900.0f, -2300.0f };
    Vec3 d;
    f32 dist;
    u16 snd;
    void *next;

    if (gameFlagIsSet(0x8A) == 0) {
        if (spawnTriggersDisabled == 1) {
            updatePlayerGroundProbe();
            updateFragmentVariant(gPlayerMotion);
        }
        return;
    }
    gCamera = packPointerHalves(gPlayerActor->field94, gPlayerActor->field92);
    if (spawnTriggersDisabled == 1) {
        updatePlayerGroundProbe();
        updateFragmentVariant(gPlayerMotion);
        return;
    }
    if (gCamera->field170 == 0) {
        gCamera->field170 = 1;
    }
    checkPlayerLanding();
    gPlayerMotion->vel->c = 0;
    gPlayerMotion->vel->e = 0;
    gPlayerMotion->vel->g = 0;
    applyActorScale(gPlayerMotion);
    gCamera = packPointerHalves(gPlayerActor->field94, gPlayerActor->field92);
    gCamera->field20 = 0.8f;
    gPlayerActor->flags &= ~0x10;
    if (gCamera->field170 == 1) {
        D_8004EC85 = 1;
        pushActorMotionNode(gCamera, gCamera->anim74, D_800347C0);
        gPlayerActor->flags &= ~0x40000;
        gCamera->field28 = findNearestPathNode(&gPlayerMotion->pos, 2000.0f);
        gCamera->field170++;
    }
    if ((gPlayerActor->mode != 0xD && gPlayerActor->mode != 0xE) || gLevelInfo[currentLevel].field8 == 1) {
        updatePlayerDamage();
    }
    if (tryPlayerSweepShot() == 0) {
        return;
    }
    playerTurnDelta();
    if (gPlayerActor->mode != 1) {
        updatePlayerMotionProbePoints(gCamera);
        updateTargetSweepOffset(gCamera);
    }
    if (gPlayerActor->mode != 0 && gPlayerActor->mode != 0xE && gPlayerActor->mode != 0xD) {
        snd = findZoneIdForPlayer(5);
        if (snd != 0xFFFF) {
            gCamera->field2C = snd;
            setPlayerState(0x14);
        }
        if (gCamera->field138 != 0 && gCamera->anim->data != D_80034B38 && gCamera->anim != (Anim *)gCamera->anim74) {
            func_8010D1A0(gCamera);
            pushActorMotionNode(gCamera, gCamera->animBC, D_80034B38);
        }
        if (gCamera->field128 == 0) {
            if (gCamera->field12C < 0x4B0) {
                gCamera->field12C += gFragDecaySteps;
            } else {
                gCamera->field128 = 1;
            }
        }
        if (D_8004EC88[0] == gPlayerMotion || D_8004EC88[1] == gPlayerMotion) {
            if (gCamera->anim->data != D_800349C4 && gCamera->anim->data != D_80034A14 && gCamera->anim != (Anim *)gCamera->anim74) {
                gCamera->field13C += D_80052776;
                if (gCamera->field13C > 0x28) {
                    func_8010D1A0(gCamera);
                    anims[0] = D_800349C4;
                    anims[1] = D_80034A14;
                    next = pickMotionEntry(gCamera, anims, 2);
                    if (next != NULL) {
                        pushActorMotionNode(gCamera, gCamera->animBC, next);
                    }
                }
            }
        } else {
            gCamera->field13C = 0;
        }
    }
    switch (gPlayerActor->mode) {
    case 0:
        switch (D_8007B1E4) {
        case 0:
            pushActorMotionNode(gCamera, gCamera->anim74, D_80034858);
            distSq(&gPlayerMotion->pos, &home, &d, &dist);
            if (dist > 570025.0f) {
                D_8007B1E4 = 2;
            } else {
                D_8007B1E4++;
            }
            break;
        case 1:
            func_8010D9EC(gCamera->anim, gCamera);
            break;
        case 2:
            func_802737DC();
            loadLevelEntry(0xE);
            return;
        }
        /* fall through */
    case 14:
        if (gLevelInfo[currentLevel].field8 == 1) {
            gPlayerActor->field5A = 1;
            gPlayerActor->flags &= ~0x2000;
        }
        setPlayerState(0);
        break;
    case 13:
        requestPlayerTargetChangeDefault(6, 0x4B);
        enterWeaponState(2);
        break;
    case 1:
        requestPlayerTargetChangeDefault(5, 0x64);
        return;
    case 2:
        gPlayerActor->flags &= ~0x8000;
        func_8010D9EC(gCamera->anim, gCamera);
        break;
    case 12:
        setPlayerStateWithEffect(2, D_80034754, 1);
        gCamera->field5D = 1;
        break;
    case 20:
        tryStartPlayerAnim(gCamera, gCamera->field68[1]);
        if (updateWalkerSteering(gCamera) == 0) {
            break;
        }
        /* fall through */
    default:
        setPlayerState(2);
        break;
    }
    steerPlayerTurnLimited(gCamera, D_80034B4C);
    stepPlayerMotion(gPlayerActor, gCamera);
    D_8004EC88[0] = NULL;
    D_8004EC88[1] = NULL;
    attachCameraToPlayerJoint();
}
