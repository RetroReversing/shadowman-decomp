typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x3C]; s8 unk3C; u8 pad3D[3]; u8 unk40; u8 pad41[3]; s32 unk44; s32 unk48; u8 pad4C[8]; s8 unk54; u8 pad55[0x17]; f32 unk6C; Vec unk70; u8 pad7C[4]; f32 unk80; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x14]; f32 unk14; f32 unk18; u8 pad1C[0x14]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern f32 playerTurnDelta(void);
extern void turnPlayerToTarget(s32);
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

/* Updates the player's aim each frame: cancels aiming when the turn delta leaves the allowed range, otherwise aims from the player to the level target. */
s32 updatePlayerAim(u8 stateArg, f32 aimDist) {
    f32 turnDelta, aimRangeSq;
    if (gPlayerActor->unk48 & 0x1000) return 0;
    gPlayerSweepFraction = gPlayerActor->unk6C;
    gPlayerActor->unk44 |= 0x80000000;
    if (gPlayerSweepFraction == 0.0f) {
        gPlayerActor->unk44 &= ~0x400;
        gPlayerActor->unk6C = *(f32 *)0x213EE8;
        return 0;
    }
    aimRangeSq = gPlayerActor->unk80;
    turnDelta = playerTurnDelta();
    if (aimDist * aimDist < aimRangeSq) gPlayerSweepFraction = *(f32 *)0x213EEC;
    if (gPlayerSweepFraction > 0.0f || turnDelta < D_8007B008[1] || D_8007B010 < turnDelta) {
        { turnPlayerToTarget(stateArg); }
        gPlayerActor->unk6C = *(f32 *)0x213EF0;
        gPlayerActor->unk44 &= ~0x400;
        gPlayerActor->unk3C = 2;
        gPlayerActor->unk44 &= 0x7FFFFFFF;
        gPlayerActor->unk54 = 0xA;
        return 1;
    }
    playerAimTarget.x = levelTarget[3].x;
    playerAimTarget.y = levelTarget[3].y + *(f32 *)0x213EF4;
    playerAimTarget.z = levelTarget[3].z;
    playerAimOrigin.x = gPlayerMotion->pos.x;
    playerAimOrigin.y = gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->unk40].unk30 + *(f32 *)0x213EF8;
    playerAimOrigin.z = gPlayerMotion->pos.z;
    setPlayerAimLine(playerAimOrigin, playerAimTarget, *(f32 *)0x213EFC);
    return 0;
}
