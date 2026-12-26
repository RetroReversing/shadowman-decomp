typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[3]; s32 unk44; u8 pad48[0x24]; f32 unk6C; Vec unk70; u8 pad7C[4]; f32 unk80; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x14]; f32 unk14; f32 unk18; u8 pad1C[0x14]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern void setPlayerState();
extern f32 playerTurnDelta(Actor *);
extern void func_8026FCC4(Vec, Vec, f32);
extern Weapon D_212078[];
extern Camera *gPlayerMotion;
extern Vec levelTarget[];
extern Vec playerAimOrigin;
extern Vec playerAimTarget;
extern Actor *gPlayerActor;
extern f32 D_8007B0A4;

s32 func_8026F288(s8 arg0, f32 arg1) {
    f32 d;

    gPlayerActor->unk44 |= 0x80000000;
    d = playerTurnDelta(gPlayerActor);
    if (d < *(f32 *)0x213ED0 || *(f32 *)0x213ED4 < d
        || gPlayerActor->unk80 < D_212078[gPlayerActor->unk40].unk14 * D_212078[gPlayerActor->unk40].unk14
        || D_212078[gPlayerActor->unk40].unk18 * D_212078[gPlayerActor->unk40].unk18 < gPlayerActor->unk80
        || arg1 > 0.0f) {
        do { setPlayerState(arg0 & 0xFF); } while (0);
        return 1;
    }
    D_8007B0A4 = gPlayerActor->unk6C;
    if (gPlayerActor->unk6C != *(f32 *)0x213ED8) {
        gPlayerActor->unk6C = *(f32 *)0x213ED8;
        gPlayerActor->unk44 &= ~0x400;
    }
    playerAimTarget.x = levelTarget[3].x;
    playerAimTarget.y = levelTarget[3].y + *(f32 *)0x213EDC;
    playerAimTarget.z = levelTarget[3].z;
    playerAimOrigin.x = gPlayerMotion->pos.x;
    playerAimOrigin.y = gPlayerMotion->pos.y + D_212078[gPlayerActor->unk40].unk30 + *(f32 *)0x213EE0;
    playerAimOrigin.z = gPlayerMotion->pos.z;
    func_8026FCC4(playerAimOrigin, playerAimTarget, *(f32 *)0x213EE4);
    return 0;
}
