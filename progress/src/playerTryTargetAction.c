typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0xC]; s32 unkC; u8 pad10[0x30]; u8 unk40; u8 pad41[3]; s32 unk44; u8 pad48[0xC]; s8 unk54; u8 pad55[0x17]; f32 unk6C; Vec unk70; u8 pad7C[4]; f32 unk80; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern f32 playerTurnDelta(Actor *);
extern void setPlayerState(s32);
extern void turnPlayerToTarget();
extern void setPlayerAimLine(Vec, Vec, f32);
extern Weapon gWeaponTable[];
extern Camera *gPlayerMotion;
extern Vec levelTarget[];
extern Vec playerAimOrigin;
extern Vec playerAimTarget;
extern Actor *gPlayerActor;
extern f32 D_8007B008[];
extern f32 D_8007B010;
extern f32 gPlayerSweepFraction;

/* Starts a targeted player action when the player is in range and facing the target, and runs its aim timer; returns 1 once the action has been triggered. */ s32 playerTryTargetAction(f32 distance, s32 actionId) {
    f32 turnDelta;
    f32 restValue;
    if (!(gPlayerActor->unk44 & 0x10000000)) {
        if (gPlayerActor->unkC != 0) {
            setPlayerState(4);
            return 1;
        }
        turnDelta = playerTurnDelta(gPlayerActor);
        gPlayerSweepFraction = gPlayerActor->unk6C;
        restValue = *(f32 *)0x213F30;
        if (gPlayerActor->unk6C != restValue) {
            gPlayerActor->unk6C = restValue;
            gPlayerActor->unk44 &= ~0x400;
        }
        if (gPlayerActor->unk54 == 0) {
            if (distance * distance < gPlayerActor->unk80) {
                if (turnDelta < D_8007B008[1] || D_8007B010 < turnDelta) {
                    return 0;
                }
            }
            playerAimTarget.x = levelTarget[3].x;
            playerAimTarget.y = levelTarget[3].y + *(f32 *)0x213F34;
            playerAimTarget.z = levelTarget[3].z;
            playerAimOrigin.x = gPlayerMotion->pos.x;
            playerAimOrigin.y = gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->unk40].unk30 + *(f32 *)0x213F38;
            playerAimOrigin.z = gPlayerMotion->pos.z;
            setPlayerAimLine(playerAimOrigin, playerAimTarget, *(f32 *)0x213F3C);
            if (gPlayerSweepFraction == 0.0f) {
                gPlayerActor->unk54 = 1;
            }
        } else {
            if ((gPlayerActor->unk54 -= 1) <= 0) {
                gPlayerActor->unk70.x = levelTarget[3].x;
                gPlayerActor->unk70.y = levelTarget[3].y;
                gPlayerActor->unk70.z = levelTarget[3].z;
                turnPlayerToTarget(actionId & 0xFF);
                gPlayerActor->unk6C = restValue;
                gPlayerActor->unk44 &= ~0x400;
                return 1;
            }
        }
    }
    return 0;
}
