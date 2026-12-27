typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[3]; s32 unk44; u8 pad48[0x24]; f32 unk6C; Vec unk70; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern u16 getWeaponLevel(void);
extern void turnPlayerToTarget();
extern void setPlayerAimLine(Vec, Vec, f32);
extern Weapon gWeaponTable[];
extern Camera *gPlayerMotion;
extern Vec levelTarget[];
extern Vec playerAimOrigin;
extern Vec playerAimTarget;
extern Actor *gPlayerActor;
extern f32 gPlayerSweepFraction;

/* Steps the player's aim: while the sweep fraction is nonzero it aims the aim line at the level target, otherwise it turns the player toward the target and returns 1 when done. */ s32 updatePlayerAimStep(s32 state) {
    s32 result;
    if (getWeaponLevel() == 0) {
        return 0;
    }
    gPlayerSweepFraction = gPlayerActor->unk6C;
    if (gPlayerActor->unk6C != *(f32 *)0x213F0C) {
        gPlayerActor->unk6C = *(f32 *)0x213F0C;
        gPlayerActor->unk44 &= ~0x400;
    }
    if (gPlayerSweepFraction != 0.0f) {
        playerAimTarget.x = levelTarget[3].x;
        playerAimTarget.y = levelTarget[3].y + *(f32 *)0x213F10;
        playerAimTarget.z = levelTarget[3].z;
        playerAimOrigin.x = gPlayerMotion->pos.x;
        playerAimOrigin.y = gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->unk40].unk30 + *(f32 *)0x213F14;
        playerAimOrigin.z = gPlayerMotion->pos.z;
        setPlayerAimLine(playerAimOrigin, playerAimTarget, *(f32 *)0x213F18);
        result = 0;
    } else {
        gPlayerActor->unk70.x = levelTarget[3].x;
        gPlayerActor->unk70.y = levelTarget[3].y;
        gPlayerActor->unk70.z = levelTarget[3].z;
        turnPlayerToTarget(state & 0xFF);
        result = 1;
    }
    return result;
}
