typedef struct {
    u8 pad00[4];
    s16 unk04;
    u8 pad06[0x16];
    u16 unk1C;
} ActionState;

typedef struct {
    u8 pad00[0xC];
    void *unk0C;
    void *unk10;
    u8 pad14[0x24];
    u8 unk38;
    u8 pad39[2];
    u8 unk3B;
    u8 unk3C;
    u8 pad3D[3];
    u8 unk40;
    u8 pad41[3];
    u32 unk44;
    u32 unk48;
    u8 pad4C[8];
    u8 unk54;
    u8 pad55[5];
    s16 unk5A;
    u8 pad5C[0x10];
    f32 unk6C;
    u8 pad70[0x9C];
    ActionState *unk10C;
} ActorState;

typedef struct {
    u8 pad00[0x10];
    f32 unk10;
    u8 pad14[8];
    f32 unk1C;
    f32 unk20;
    u8 pad24[8];
    f32 unk2C;
    u8 pad30[0x3C];
} ActorTuning;

extern ActorState *gPlayerActor;
extern ActorTuning D_00212078[];
extern u8 D_80035400[], D_80035408[];

void updatePlayerFloorFlag(void);
void updatePlayerDamage(void);
s32 tryPlayerTurnAction(s32);
s32 tryPlayerSweepShot(void);
f32 playerTurnDelta(void);
void playPlayerSlotSoundOnce(s32, f32);
void selectPlayerState(s32, s32, s32, s32);
void setPlayerState(u8);
s32 requestPlayerTargetChangeDefault(s32, s32);
s32 stopPlayerEffect(s32, s32);
s32 playerTryTargetAction(f32, s32);
s32 tryPlayerTargetState(s32, s32);
s32 tryMoveToLevelTarget(s32);
s32 tryPlayerTargetChangeOnFlag(s32, s32);
void updatePlayerPathStep(s32);
void updatePlayerAimLine(s32, f32);
void tryTurnPlayerToTarget(f32, f32, s32);
void func_802705B8(s32);
void snapPlayerToPathNode(s32);
void setPlayerStateWithEffect(s32, void *, s32);
void requestPlayerTargetUnlessCurrent(s32, s32, s32, s32);
void tryCompletePlayerTurn(s32);
void startPlayerStrike(void *, s32);
s32 updatePlayerAim(u8, f32);
s32 requestPlayerState(s32);
void tryPlayerAction(s32, s32, s32);
s32 tryPlayerAimOrFire(s32, f32);
void func_80271370(void);
void requestPlayerStateOrFallback(s32, s32, s32);
void enterWeaponState(s32);
s32 updatePlayerAiming(s8, f32);
void turnPlayerTowardLevelTarget(void);
void integratePlayerMotion(void);

void func_80288F70(void) {
    ActorTuning *tab1;
    ActorTuning *tab2;
    ActorTuning *tuning;
    ActionState *action;
    f32 speed;
    s32 actionId, actionFrames;

    updatePlayerFloorFlag();
    updatePlayerDamage();
    if (gPlayerActor->unk3B != 0x17) {
        tryPlayerTurnAction(0x17);
    }
    if (!(u8)tryPlayerSweepShot()) {
        return;
    }
    playerTurnDelta();
    speed = gPlayerActor->unk6C;
    playPlayerSlotSoundOnce(0x12, speed);

    switch (gPlayerActor->unk3B) {
    case 0:
        selectPlayerState(0x18, 0x1A, 0x19, 0x4B);
        return;
    case 1:
        if (gPlayerActor->unk0C) {
            setPlayerState(4);
            break;
        }
        if (gPlayerActor->unk38 == 4) {
            requestPlayerTargetChangeDefault(0x1F, 0x4B);
        } else {
            requestPlayerTargetChangeDefault(3, 0x4B);
            action = gPlayerActor->unk10C;
            action->unk1C &= 2;
            if (action->unk1C) {
                stopPlayerEffect(6, 0x4B);
            }
        }
        if ((u8)playerTryTargetAction(D_00212078[gPlayerActor->unk40].unk2C, 0x12) == 1 &&
            gPlayerActor->unk38) {
            stopPlayerEffect(0x12, 0x64);
            gPlayerActor->unk3C = 2;
            setPlayerState(0x10);
        }
        return;
    case 2: {
        ActorState *actor = gPlayerActor;
        s32 arg1 = 7;
        s32 arg2;
        u32 flags;
        ActorTuning *first;

        tab1 = D_00212078;
        first = tab1 + actor->unk40;
        flags = actor->unk44;
        arg2 = *(s32 *)&first->unk10;
        actor->unk44 = flags & ~0x8000;
        if ((u8)tryPlayerTargetState(arg1, arg2) == 1 ||
            (u8)tryMoveToLevelTarget(6) == 1) {
            break;
        }
        if ((u8)tryPlayerTargetChangeOnFlag(9, 0x4B) == 1) {
            return;
        }
        updatePlayerPathStep(4);
        if (gPlayerActor->unk3C == 3) {
            if (gPlayerActor->unk10) {
                requestPlayerTargetChangeDefault(4, 0x7D);
                updatePlayerAimLine(0x12, speed);
                break;
            }
            requestPlayerTargetChangeDefault(0x13, 0x7D);
            updatePlayerAimLine(4, speed);
            break;
        }
        requestPlayerTargetChangeDefault(4, 0x7D);
        tab2 = D_00212078;
        tuning = tab2 + (gPlayerActor->unk40);
        tryTurnPlayerToTarget(tuning->unk1C, tuning->unk20, 0x15);
        break;
    }
    case 4:
        func_802705B8(5);
        break;
    case 11:
        snapPlayerToPathNode(5);
        return;
    case 12:
        setPlayerStateWithEffect(2, D_80035400, 2);
        break;
    case 5:
        requestPlayerTargetUnlessCurrent(4, 0x13, 0x13, 0x4B);
        tryCompletePlayerTurn(2);
        if (gPlayerActor->unk3C == 3) {
            return;
        }
        break;
    case 7:
        startPlayerStrike(D_80035408, 4);
        break;
    case 9:
        if ((u8)updatePlayerAim(2, D_00212078[gPlayerActor->unk40].unk10) == 1) {
            return;
        }
        requestPlayerState(7);
        break;
    case 18:
        tryPlayerAction(0x12, 0x4B, 2);
        break;
    case 16:
        gPlayerActor->unk54 = 0x1E;
        requestPlayerTargetChangeDefault(9, 0x64);
        if ((u8)tryPlayerAimOrFire(6, speed) == 1) {
            stopPlayerEffect(0x13, 0x7D);
            return;
        }
        if (gPlayerActor->unk3C == 3) {
            if ((u8)requestPlayerState(4) == 1) {
                stopPlayerEffect(0x13, 0x7D);
            }
        } else if ((u8)requestPlayerState(2) == 1) {
            stopPlayerEffect(0x13, 0x7D);
        }
        break;
    case 3:
        func_80271370();
        return;
    case 15:
        requestPlayerTargetChangeDefault(5, 0x64);
        tryCompletePlayerTurn(2);
        return;
    case 14:
        if (gPlayerActor->unk10C->unk04 == 0x1C) {
            gPlayerActor->unk5A = 1;
            gPlayerActor->unk44 &= ~0x2000;
        }
        requestPlayerStateOrFallback(0x1E, 0x1C, 0xA);
        requestPlayerState(0xD);
        break;
    case 13:
        requestPlayerTargetChangeDefault(0x1B, 0x4B);
        enterWeaponState(2);
        break;
    case 21:
        tryCompletePlayerTurn(0x13);
        break;
    case 6:
        requestPlayerTargetUnlessCurrent(4, 0x13, 0x13, 0x4B);
        tryCompletePlayerTurn(0xA);
        break;
    case 10:
        gPlayerActor->unk54 = 0xA;
        updatePlayerAiming(2, speed);
        requestPlayerTargetChangeDefault(0xD, 0x64);
        requestPlayerState(2);
        if (gPlayerActor->unk3B == 2) {
            stopPlayerEffect(4, 0x4B);
        }
        return;
    case 19:
        gPlayerActor->unk3C = 4;
        if ((u8)updatePlayerAiming(2, speed) == 1 ||
            (u8)tryMoveToLevelTarget(6) == 1) {
            break;
        }
        ((s32 (*)(s32, f32))tryPlayerTargetState)(7, D_00212078[gPlayerActor->unk40].unk10);
        requestPlayerTargetChangeDefault(0x13, 0x7D);
        turnPlayerTowardLevelTarget();
        break;
    case 23:
        gPlayerActor->unk48 |= 0x4000;
        if ((u8)updatePlayerAiming(2, speed) == 1) {
            break;
        }
        requestPlayerTargetChangeDefault(0xA, 0x19);
        gPlayerActor->unk54 = 0xA;
        requestPlayerState(2);
        if (gPlayerActor->unk3B == 2) {
            actionId = 4;
            actionFrames = 0x4B;
            gPlayerActor->unk48 &= ~0x4000;
change_action:
            stopPlayerEffect(actionId, actionFrames);
        }
        break;
    }
    integratePlayerMotion();
}



