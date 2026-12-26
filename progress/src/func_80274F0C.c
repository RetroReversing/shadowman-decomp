typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec80274F0C;

typedef struct {
    u8 pad0[0x20];
    s16 unk20;
    u8 pad22[0x1A];
    u8 unk3C;
    u8 pad3D[3];
    u8 unk40;
    u8 pad41[3];
    s32 unk44;
    u8 pad48[7];
    s8 unk4F;
    u8 pad50[0x1C];
    f32 unk6C;
    Vec80274F0C unk70;
} Actor80274F0C;

typedef struct {
    u8 pad0[0x24];
    Vec80274F0C pos;
} Camera80274F0C;

typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad34[0x38];
} Weapon80274F0C;

extern void func_802776D8();
extern void func_802753F0(void);
extern void setPlayerAimLine(Vec80274F0C, Vec80274F0C, f32);
extern Weapon80274F0C gWeaponTable[];
extern Camera80274F0C *gPlayerMotion;
extern Vec80274F0C levelTarget[];
extern Vec80274F0C playerAimOrigin;
extern Vec80274F0C playerAimTarget;
extern Actor80274F0C *gPlayerActor;
extern f32 gPlayerSweepFraction;

s32 func_80274F0C(s32 arg0, f32 arg1) {
    f32 y;

    if (gPlayerActor->unk20 == -1 && gPlayerActor->unk4F < 2) {
        if (arg1 == 0.0f) {
            gPlayerActor->unk4F = 0;
            gPlayerActor->unk70.x = levelTarget[3].x;
            gPlayerActor->unk70.y = levelTarget[3].y;
            gPlayerActor->unk70.z = levelTarget[3].z;
            gPlayerActor->unk44 |= 0x40;
            gPlayerActor->unk3C = 2;
            func_802776D8(arg0 & 0xFF);
            func_802753F0();
            return 1;
        }
        gPlayerSweepFraction = gPlayerActor->unk6C;
        if (gPlayerActor->unk6C != *(f32 *)0x214240) {
            gPlayerActor->unk6C = *(f32 *)0x214240;
            gPlayerActor->unk44 &= ~0x400;
        }
        playerAimTarget.x = levelTarget[3].x;
        playerAimTarget.y = levelTarget[3].y + *(f32 *)0x214244;
        playerAimTarget.z = levelTarget[3].z;
        playerAimOrigin.x = gPlayerMotion->pos.x;
        playerAimOrigin.y = gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->unk40].unk30 + *(f32 *)0x214248;
        playerAimOrigin.z = gPlayerMotion->pos.z;
        setPlayerAimLine(playerAimOrigin, playerAimTarget, *(f32 *)0x21424C);
    }
    return 0;
}
