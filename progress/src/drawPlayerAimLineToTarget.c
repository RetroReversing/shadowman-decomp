typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[3]; s32 unk44; u8 pad48[0x24]; f32 unk6C; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern void setPlayerAimLine(Vec, Vec, f32);
extern Weapon gWeaponTable[];
extern Camera *gPlayerMotion;
extern Vec levelTarget[];
extern Actor *gPlayerActor;

/* Draws the aim line from the player to the level target. Returns 1 when there is no strength to show, otherwise 0. */ s32 drawPlayerAimLineToTarget(s32 unusedArg, f32 strength) {
    Vec playerPoint;
    Vec targetPoint;

    if (strength == 0.0f) {
        return 1;
    }
    if (gPlayerActor->unk6C != *(f32 *)0x2154E4) {
        gPlayerActor->unk6C = *(f32 *)0x2154E4;
        gPlayerActor->unk44 &= ~0x400;
    }
    targetPoint.x = levelTarget[3].x;
    targetPoint.y = levelTarget[3].y + *(f32 *)0x2154E8;
    targetPoint.z = levelTarget[3].z;
    playerPoint.x = gPlayerMotion->pos.x;
    playerPoint.y = gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->unk40].unk30 + *(f32 *)0x2154EC;
    playerPoint.z = gPlayerMotion->pos.z;
    setPlayerAimLine(targetPoint, playerPoint, *(f32 *)0x2154F0);
    return 0;
}
