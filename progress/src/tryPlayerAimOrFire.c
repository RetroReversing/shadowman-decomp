typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec802757B4;

typedef struct {
    u8 pad0[0x14];
    s8 unk14;
    u8 pad15[0xB];
    s16 unk20;
    u8 pad22[0x1E];
    u8 unk40;
    u8 pad41[3];
    s32 unk44;
    u8 pad48[7];
    s8 unk4F;
    u8 pad50[0x1C];
    f32 unk6C;
    Vec802757B4 unk70;
    u8 pad7C[4];
    f32 unk80;
} Actor802757B4;

typedef struct {
    u8 pad0[0x24];
    Vec802757B4 pos;
} Camera802757B4;

typedef struct {
    u8 pad0[0x14];
    f32 unk14;
    f32 unk18;
    u8 pad1C[0x14];
    f32 unk30;
    u8 pad34[0x38];
} Weapon802757B4;

extern void turnPlayerToTarget();
extern void resetPlayerAttackState(void);
extern void setPlayerAimLine(Vec802757B4, Vec802757B4, f32);
extern Weapon802757B4 gWeaponTable[];
extern Camera802757B4 *gPlayerMotion;
extern Vec802757B4 levelTarget[];
extern Vec802757B4 playerAimOrigin;
extern Vec802757B4 playerAimTarget;
extern Actor802757B4 *gPlayerActor;
extern f32 gPlayerSweepFraction;

/* When the player's target is in the weapon's range band: with fireFlag 0 it fires slot and returns 1; otherwise it aims the player's shot at the level target. Returns 0 if nothing was done. */ s32 tryPlayerAimOrFire(s32 slot, f32 fireFlag) {
    if (gPlayerActor->unk20 == -1 && gPlayerActor->unk14 <= 0 && gPlayerActor->unk4F < 2) {
        if (gWeaponTable[gPlayerActor->unk40].unk14 * gWeaponTable[gPlayerActor->unk40].unk14 < gPlayerActor->unk80
            && gPlayerActor->unk80 < gWeaponTable[gPlayerActor->unk40].unk18 * gWeaponTable[gPlayerActor->unk40].unk18) {
            if (fireFlag == 0.0f) {
                gPlayerActor->unk4F = 0;
                gPlayerActor->unk70.x = levelTarget[3].x;
                gPlayerActor->unk70.y = levelTarget[3].y;
                gPlayerActor->unk70.z = levelTarget[3].z;
                gPlayerActor->unk44 |= 0x40;
                turnPlayerToTarget(slot & 0xFF);
                resetPlayerAttackState();
                return 1;
            }
            gPlayerSweepFraction = gPlayerActor->unk6C;
            if (gPlayerActor->unk6C != *(f32 *)0x214278) {
                gPlayerActor->unk6C = *(f32 *)0x214278;
                gPlayerActor->unk44 &= ~0x400;
            }
            playerAimTarget.x = levelTarget[3].x;
            playerAimTarget.y = levelTarget[3].y + *(f32 *)0x21427C;
            playerAimTarget.z = levelTarget[3].z;
            playerAimOrigin.x = gPlayerMotion->pos.x;
            playerAimOrigin.y = gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->unk40].unk30 + *(f32 *)0x214280;
            playerAimOrigin.z = gPlayerMotion->pos.z;
            setPlayerAimLine(playerAimOrigin, playerAimTarget, *(f32 *)0x214284);
        }
    }
    return 0;
}
