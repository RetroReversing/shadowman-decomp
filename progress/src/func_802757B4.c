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

extern void func_802776D8();
extern void func_802753F0(void);
extern void func_8026FCC4(Vec802757B4, Vec802757B4, f32);
extern Weapon802757B4 D_212078[];
extern Camera802757B4 *gPlayerMotion;
extern Vec802757B4 levelTarget[];
extern Vec802757B4 playerAimOrigin;
extern Vec802757B4 playerAimTarget;
extern Actor802757B4 *gPlayerActor;
extern f32 D_8007B0A4;

s32 func_802757B4(s32 arg0, f32 arg1) {
    if (gPlayerActor->unk20 == -1 && gPlayerActor->unk14 <= 0 && gPlayerActor->unk4F < 2) {
        if (D_212078[gPlayerActor->unk40].unk14 * D_212078[gPlayerActor->unk40].unk14 < gPlayerActor->unk80
            && gPlayerActor->unk80 < D_212078[gPlayerActor->unk40].unk18 * D_212078[gPlayerActor->unk40].unk18) {
            if (arg1 == 0.0f) {
                gPlayerActor->unk4F = 0;
                gPlayerActor->unk70.x = levelTarget[3].x;
                gPlayerActor->unk70.y = levelTarget[3].y;
                gPlayerActor->unk70.z = levelTarget[3].z;
                gPlayerActor->unk44 |= 0x40;
                func_802776D8(arg0 & 0xFF);
                func_802753F0();
                return 1;
            }
            D_8007B0A4 = gPlayerActor->unk6C;
            if (gPlayerActor->unk6C != *(f32 *)0x214278) {
                gPlayerActor->unk6C = *(f32 *)0x214278;
                gPlayerActor->unk44 &= ~0x400;
            }
            playerAimTarget.x = levelTarget[3].x;
            playerAimTarget.y = levelTarget[3].y + *(f32 *)0x21427C;
            playerAimTarget.z = levelTarget[3].z;
            playerAimOrigin.x = gPlayerMotion->pos.x;
            playerAimOrigin.y = gPlayerMotion->pos.y + D_212078[gPlayerActor->unk40].unk30 + *(f32 *)0x214280;
            playerAimOrigin.z = gPlayerMotion->pos.z;
            func_8026FCC4(playerAimOrigin, playerAimTarget, *(f32 *)0x214284);
        }
    }
    return 0;
}
