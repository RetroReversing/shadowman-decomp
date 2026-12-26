typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[3]; s32 unk44; u8 pad48[0x24]; f32 unk6C; Vec unk70; u8 pad7C[4]; f32 unk80; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x14]; f32 unk14; f32 unk18; u8 pad1C[0x14]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern void setPlayerState();
extern f32 playerTurnDelta(Actor *);
extern void setPlayerAimLine(Vec, Vec, f32);
extern Weapon gWeaponTable[];
extern Camera *gPlayerMotion;
extern Vec levelTarget[];
extern Vec playerAimOrigin;
extern Vec playerAimTarget;
extern Actor *gPlayerActor;
extern f32 gPlayerSweepFraction;

/* Aims the player at the target while the turn and range checks pass; otherwise switches to newState and returns 1. */ s32 updatePlayerAiming(s8 newState, f32 verticalSpeed) {
    f32 turnDelta;

    gPlayerActor->unk44 |= 0x80000000;
    turnDelta = playerTurnDelta(gPlayerActor);
    if (turnDelta < *(f32 *)0x213ED0 || *(f32 *)0x213ED4 < turnDelta
        || gPlayerActor->unk80 < gWeaponTable[gPlayerActor->unk40].unk14 * gWeaponTable[gPlayerActor->unk40].unk14
        || gWeaponTable[gPlayerActor->unk40].unk18 * gWeaponTable[gPlayerActor->unk40].unk18 < gPlayerActor->unk80
        || verticalSpeed > 0.0f) {
        do { setPlayerState(newState & 0xFF); } while (0);
        return 1;
    }
    gPlayerSweepFraction = gPlayerActor->unk6C;
    if (gPlayerActor->unk6C != *(f32 *)0x213ED8) {
        gPlayerActor->unk6C = *(f32 *)0x213ED8;
        gPlayerActor->unk44 &= ~0x400;
    }
    playerAimTarget.x = levelTarget[3].x;
    playerAimTarget.y = levelTarget[3].y + *(f32 *)0x213EDC;
    playerAimTarget.z = levelTarget[3].z;
    playerAimOrigin.x = gPlayerMotion->pos.x;
    playerAimOrigin.y = gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->unk40].unk30 + *(f32 *)0x213EE0;
    playerAimOrigin.z = gPlayerMotion->pos.z;
    setPlayerAimLine(playerAimOrigin, playerAimTarget, *(f32 *)0x213EE4);
    return 0;
}
