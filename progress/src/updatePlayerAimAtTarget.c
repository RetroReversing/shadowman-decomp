typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x20]; s16 unk20; u8 pad22[0x1A]; u8 unk3C; u8 pad3D[3]; u8 unk40; u8 pad41[3]; s32 unk44; u8 pad48[7]; s8 unk4F; u8 pad50[0x1C]; f32 unk6C; Vec unk70; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern void turnPlayerToTarget();
extern void resetPlayerAttackState(void);
extern void setPlayerAimLine(Vec, Vec, f32);
extern Weapon gWeaponTable[];
extern Camera *gPlayerMotion;
extern Vec levelTarget[];
extern Vec playerAimOrigin;
extern Vec playerAimTarget;
extern Actor *gPlayerActor;
extern f32 gPlayerSweepFraction;

/* Aims the player at the level target: at fraction 0 it finishes the aim and returns 1, otherwise it updates the aim line and returns 0. */ s32 updatePlayerAimAtTarget(s32 weaponId, f32 fraction) {
    if (gPlayerActor->unk20 == -1 && gPlayerActor->unk4F < 2) {
        if (fraction == 0.0f) {
            gPlayerActor->unk4F = 0;
            gPlayerActor->unk70.x = levelTarget[3].x;
            gPlayerActor->unk70.y = levelTarget[3].y;
            gPlayerActor->unk70.z = levelTarget[3].z;
            gPlayerActor->unk44 |= 0x40;
            turnPlayerToTarget(weaponId & 0xFF);
            resetPlayerAttackState();
            return 1;
        }
        gPlayerSweepFraction = gPlayerActor->unk6C;
        if (gPlayerActor->unk6C != *(f32 *)0x214230) {
            gPlayerActor->unk6C = *(f32 *)0x214230;
            gPlayerActor->unk44 &= ~0x400;
        }
        playerAimTarget.x = levelTarget[3].x;
        playerAimTarget.y = levelTarget[3].y + *(f32 *)0x214234;
        playerAimTarget.z = levelTarget[3].z;
        playerAimOrigin.x = gPlayerMotion->pos.x;
        playerAimOrigin.y = gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->unk40].unk30 + *(f32 *)0x214238;
        playerAimOrigin.z = gPlayerMotion->pos.z;
        setPlayerAimLine(playerAimOrigin, playerAimTarget, *(f32 *)0x21423C);
    }
    return 0;
}
