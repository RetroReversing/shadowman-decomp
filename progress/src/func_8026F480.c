typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { u8 pad0[0x3C]; s8 unk3C; u8 pad3D[3]; u8 unk40; u8 pad41[3]; s32 unk44; s32 unk48; u8 pad4C[8]; s8 unk54; u8 pad55[0x17]; f32 unk6C; Vec unk70; u8 pad7C[4]; f32 unk80; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x14]; f32 unk14; f32 unk18; u8 pad1C[0x14]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern f32 func_80272260(void);
extern void func_802776D8(s32);
extern void func_8026FCC4(Vec, Vec, f32);
extern Weapon D_212078[];
extern Camera *gPlayerMotion;
extern Vec effectTarget[];
extern Vec D_8007AFC0;
extern Vec D_8007AFD0;
extern Actor *gPlayerActor;
extern f32 D_8007B008[];
extern f32 D_8007B010;
extern f32 D_8007B0A4;

s32 func_8026F480(u8 arg0, f32 arg1) {
    f32 d, b;
    if (gPlayerActor->unk48 & 0x1000) return 0;
    D_8007B0A4 = gPlayerActor->unk6C;
    gPlayerActor->unk44 |= 0x80000000;
    if (D_8007B0A4 == 0.0f) {
        gPlayerActor->unk44 &= ~0x400;
        gPlayerActor->unk6C = *(f32 *)0x213EE8;
        return 0;
    }
    b = gPlayerActor->unk80;
    d = func_80272260();
    if (arg1 * arg1 < b) D_8007B0A4 = *(f32 *)0x213EEC;
    if (D_8007B0A4 > 0.0f || d < D_8007B008[1] || D_8007B010 < d) {
        { func_802776D8(arg0); }
        gPlayerActor->unk6C = *(f32 *)0x213EF0;
        gPlayerActor->unk44 &= ~0x400;
        gPlayerActor->unk3C = 2;
        gPlayerActor->unk44 &= 0x7FFFFFFF;
        gPlayerActor->unk54 = 0xA;
        return 1;
    }
    D_8007AFD0.x = effectTarget[3].x;
    D_8007AFD0.y = effectTarget[3].y + *(f32 *)0x213EF4;
    D_8007AFD0.z = effectTarget[3].z;
    D_8007AFC0.x = gPlayerMotion->pos.x;
    D_8007AFC0.y = gPlayerMotion->pos.y + D_212078[gPlayerActor->unk40].unk30 + *(f32 *)0x213EF8;
    D_8007AFC0.z = gPlayerMotion->pos.z;
    func_8026FCC4(D_8007AFC0, D_8007AFD0, *(f32 *)0x213EFC);
    return 0;
}
